
import * as cli from "jsr:@std/cli";
import * as path from "jsr:@std/path";

async function main() {
  const flags=cli.parseArgs(Deno.args,{
    string: ["cc","tests-dir","out-dir"],
    "--": true,
    default: { cc: "clang", "tests-dir": "tests" },
  });

  const { cc, "tests-dir": tests_dir, _: test_cases, "out-dir": out_dir, "--": cflags }=flags;

  const exces=new Array<string>();
  const compile_tasks=new Array<Promise<void>>();
  if(test_cases.length!=0) {
    for(const test_case of test_cases) {
      compile_tasks.push(
        compile_test(cc,test_case as string,tests_dir,out_dir!,cflags)
        .then(exec=> { exces.push(exec); })
      );
    }
  } else {
    for await(const test_case of extract_test_cases(tests_dir)) {
      compile_tasks.push(
        compile_test(cc,test_case,tests_dir,out_dir!,cflags)
        .then(exec=> { exces.push(exec); })
      );
    }
  }

  await Promise.all(compile_tasks);

  for(const exec of exces) {
    console.log(`%cRunning: ${exec}`,"color: #0f0");
    await run(exec);
  }
}

async function run(exec: string): Promise<Deno.CommandStatus> {
  const process=new Deno.Command(exec).spawn();
  
  return await process.status;
}

async function compile_test(cc: string,test_case: string,tests_dir: string,out_dir: string,cflags: string[]): Promise<string> {
  const file_path=path.join(tests_dir,`${test_case}.c`);
  const out=path.join(out_dir!,test_case as string);

  const process=new Deno.Command(cc,{
    args: [file_path,"-o",out,...cflags],
    stderr: "inherit",
    stdout: "inherit",
    stdin: "inherit",
  }).spawn();

  if(!(await process.status).success) {
    throw `failed to compile ${test_case}`;
  }

  return out;
}


async function* extract_test_cases(tests_dir: string): AsyncIterable<string> {
  for await(const entry of Deno.readDir(tests_dir)) {
    const test_case_path=path.parse(entry.name);

    if(test_case_path.ext!=".c") {
      continue;
    }

    yield test_case_path.name;
  }
}





if(import.meta.main) await main();


