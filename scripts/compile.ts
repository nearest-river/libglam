
import * as cli from "jsr:@std/cli";
import * as path from "jsr:@std/path";




async function main() {
  const flags=cli.parseArgs(Deno.args,{
    string: ["out-dir","cc"],
    "--": true,
    default: { cc: "clang" }
  });

  const { cc, "out-dir": out_dir, _: files, "--": cflags}=flags;

  const tasks=files.map(file=> {
    const name=path.parse(file as string).name;
    return compile(cc,file as string,`${out_dir!}/${name}.o`,cflags);
  });
  await Promise.all(tasks);
}

async function compile(cc: string,file: string,out_dir: string,cflags: string[]): Promise<Deno.CommandStatus> {
  const process=new Deno.Command(cc,{
    args: ["-c",file,"-o",out_dir,...cflags],
  }).spawn();

  return await process.status;
}


if(import.meta.main) await main();





