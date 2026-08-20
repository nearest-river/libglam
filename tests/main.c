#include <stdio.h>
#include "../src/f32/vec3.h"


int main(int argc,const char** argv) {
  Vec3 origin=vec3(0,0,0);
  Vec3 pos=vec3(1,1,1);

  let dist=vec3_sub(pos,origin);
  printf("(%f,%f,%f)\n",dist.x,dist.y,dist.z);


  return 0;
}



