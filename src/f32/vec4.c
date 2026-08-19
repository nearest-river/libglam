#include "vec4.h"

inline_always
Vec4 vec4(f32 x,f32 y,f32 z,f32 w) {
  return vec4_new(x,y,z,w);
}

inline_always
Vec4 vec4_new(f32 x,f32 y,f32 z,f32 w) {
  return (Vec4){
    .x=x,
    .y=y,
    .z=z,
    .w=w,
  };
}

inline_always
Vec4 vec4_splat(f32 x) {
  return vec4_new(x,x,x,x);
}

inline_always
Vec4 vec4_from_array(f32 xs[4]) {
  return vec4_new(xs[0],xs[1],xs[2],xs[3]);
}

inline_always
Vec4 vec4_add(Vec4 self,Vec4 other) {
  return (Vec4){
    .x=self.x+other.x,
    .y=self.y+other.y,
    .z=self.z+other.z,
    .w=self.w+other.w,
  };
}

inline_always
Vec4 vec4_sub(Vec4 self,Vec4 other) {
  return (Vec4){
    .x=self.x-other.x,
    .y=self.y-other.y,
    .z=self.z-other.z,
    .w=self.w-other.w,
  };
}

inline_always
Vec4 vec4_mul(Vec4 self,Vec4 other) {
  return (Vec4){
    .x=self.x*other.x,
    .y=self.y*other.y,
    .z=self.z*other.z,
    .w=self.w*other.w,
  };
}

inline_always
Vec4 vec4_div(Vec4 self,Vec4 other) {
  return (Vec4){
    .x=self.x/other.x,
    .y=self.y/other.y,
    .z=self.z/other.z,
    .w=self.w/other.w,
  };
}


inline_always
f32 vec4_dot(Vec4 self,Vec4 other) {
  return self.x*other.x + self.y*other.y + self.z*other.z + self.w*other.w;
}


inline_always
Vec4 vec4_mul_f32(Vec4 self,f32 scaler) {
  return (Vec4){
    .x=self.x*scaler,
    .y=self.y*scaler,
    .z=self.z*scaler,
    .w=self.w*scaler,
  };
}

inline_always
Vec4 vec4_div_f32(Vec4 self,f32 scaler) {
  return (Vec4){
    .x=self.x/scaler,
    .y=self.y/scaler,
    .z=self.z/scaler,
    .w=self.w/scaler,
  };
}








