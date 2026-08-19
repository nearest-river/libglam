#ifndef LIBGLAM_F32_VEC3_H
#define LIBGLAM_F32_VEC3_H
#include "../_prelude.h"


typedef struct {
  f32 x;
  f32 y;
  f32 z;
} Vec3;

Vec3 vec3(f32 x,f32 y,f32 z);
Vec3 vec3_new(f32 x,f32 y,f32 z);
Vec3 vec3_splat(f32 x);
Vec3 vec3_from_array(f32 xs[3]);


Vec3 vec3_add(Vec3 self,Vec3 other);
Vec3 vec3_sub(Vec3 self,Vec3 other);
Vec3 vec3_mul(Vec3 self,Vec3 other);
Vec3 vec3_div(Vec3 self,Vec3 other);


f32 vec3_dot(Vec3 self,Vec3 other);
Vec3 vec3_cross(Vec3 self,Vec3 other);

Vec3 vec3_mul_f32(Vec3 self,f32 scaler);
Vec3 vec3_div_f32(Vec3 self,f32 scaler);




#endif // LIBGLAM_F32_VEC3_H
