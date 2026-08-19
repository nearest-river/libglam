#ifndef LIBGLAM_F32_VEC4_H
#define LIBGLAM_F32_VEC4_H
#include "../_prelude.h"


typedef struct {
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} Vec4;

Vec4 vec4(f32 x,f32 y,f32 z,f32 w);
Vec4 vec4_new(f32 x,f32 y,f32 z,f32 w);
Vec4 vec4_splat(f32 x);
Vec4 vec4_from_array(f32 xs[4]);


Vec4 vec4_add(Vec4 self,Vec4 other);
Vec4 vec4_sub(Vec4 self,Vec4 other);
Vec4 vec4_mul(Vec4 self,Vec4 other);
Vec4 vec4_div(Vec4 self,Vec4 other);


f32 vec4_dot(Vec4 self,Vec4 other);

Vec4 vec4_mul_f32(Vec4 self,f32 scaler);
Vec4 vec4_div_f32(Vec4 self,f32 scaler);











#endif // LIBGLAM_F32_VEC4_H
