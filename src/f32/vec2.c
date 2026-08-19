#include "vec2.h"




inline_always
Vec2 vec3(f32 x,f32 y) {
  return vec2_new(x,y);
}

inline_always
Vec2 vec3_new(f32 x,f32 y) {
  return (Vec2){
    .x=x,
    .y=y,
  };
}

inline_always
Vec2 vec3_splat(f32 x) {
  return vec2_new(x,x);
}

inline_always
Vec2 vec3_from_array(f32 xs[2]) {
  return vec2_new(xs[0],xs[1]);
}


inline_always
Vec2 vec3_add(Vec2 self,Vec2 other) {
  return (Vec2){
    .x=self.x+other.x,
    .y=self.y+other.y,
  };
}

inline_always
Vec2 vec3_sub(Vec2 self,Vec2 other) {
  return (Vec2){
    .x=self.x-other.x,
    .y=self.y-other.y,
  };
}

inline_always
Vec2 vec3_mul(Vec2 self,Vec2 other) {
  return (Vec2){
    .x=self.x*other.x,
    .y=self.y*other.y,
  };
}

inline_always
Vec2 vec3_div(Vec2 self,Vec2 other) {
  return (Vec2){
    .x=self.x/other.x,
    .y=self.y/other.y,
  };
}

inline_always
f32 vec3_dot(Vec2 self,Vec2 other) {
  return self.x*other.x + self.y*other.y;
}

inline_always
Vec2 vec3_mul_f32(Vec2 self,f32 scaler) {
  return (Vec2){
    .x=self.x*scaler,
    .y=self.y*scaler,
  };
}

inline_always
Vec2 vec3_div_f32(Vec2 self,f32 scaler) {
  return (Vec2){
    .x=self.x/scaler,
    .y=self.y/scaler,
  };
}






















