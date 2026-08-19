
#include "vec3.h"



inline_always
Vec3 vec3(f32 x,f32 y,f32 z) {
  return vec3_new(x,y,z);
}

inline_always
Vec3 vec3_new(f32 x, f32 y, f32 z) {
  return (Vec3){
    .x=x,
    .y=y,
    .z=z,
  };
}

inline_always
Vec3 vec3_splat(f32 x) {
  return vec3_new(x,x,x);
}

inline_always
Vec3 vec3_from_array(f32 xs[3]) {
  return vec3_new(xs[0],xs[1],xs[2]);
}

inline_always
Vec3 vec3_add(Vec3 self,Vec3 other) {
  return (Vec3){
    .x=self.x+other.x,
    .y=self.y+other.y,
    .z=self.z+other.z,
  };
}

inline_always
Vec3 vec3_sub(Vec3 self,Vec3 other) {
  return (Vec3){
    .x=self.x-other.x,
    .y=self.y-other.y,
    .z=self.z-other.z,
  };
}

inline_always
Vec3 vec3_mul(Vec3 self,Vec3 other) {
  return (Vec3){
    .x=self.x*other.x,
    .y=self.y*other.y,
    .z=self.z*other.z,
  };
}

inline_always
Vec3 vec3_div(Vec3 self,Vec3 other) {
  return (Vec3){
    .x=self.x/other.x,
    .y=self.y/other.y,
    .z=self.z/other.z,
  };
}

inline_always
f32 vec3_dot(Vec3 self,Vec3 other) {
  return self.x*other.x + self.y*other.y + self.z*other.z;
}

inline_always
Vec3 vec3_cross(Vec3 self,Vec3 other) {
  return (Vec3){
    .x=self.y*other.z - self.z*other.y,
    .y=self.z*other.x - self.x*other.z,
    .z=self.x*other.y - self.y*other.x,
  };
}

inline_always
Vec3 vec3_mul_f32(Vec3 self,f32 scaler) {
  return (Vec3){
    .x=scaler*self.x,
    .y=scaler*self.y,
    .z=scaler*self.z,
  };
}

inline_always
Vec3 vec3_div_f32(Vec3 self,f32 scaler) {
  return (Vec3){
    .x=scaler/self.x,
    .y=scaler/self.y,
    .z=scaler/self.z,
  };
}






