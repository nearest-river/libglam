#ifndef LIBGLAM_F32_VEC2_H
#define LIBGLAM_F32_VEC2_H
#include "../_prelude.h"

typedef struct {
  f32 x;
  f32 y;
} Vec2;


Vec2 vec2(f32 x,f32 y);
Vec2 vec2_new(f32 x,f32 y);
Vec2 vec2_splat(f32 x);
Vec2 vec2_from_array(f32 xs[2]);


Vec2 vec2_add(Vec2 self,Vec2 other);
Vec2 vec2_sub(Vec2 self,Vec2 other);
Vec2 vec2_mul(Vec2 self,Vec2 other);
Vec2 vec2_div(Vec2 self,Vec2 other);


f32 vec2_dot(Vec2 self,Vec2 other);

Vec2 vec2_mul_f32(Vec2 self,f32 scaler);
Vec2 vec2_div_f32(Vec2 self,f32 scaler);












#endif // LIBGLAM_F32_VEC2_H
