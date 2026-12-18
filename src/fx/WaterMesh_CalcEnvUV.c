/*
 * Project I.G.I. (2000) - decompiled function 0052F3D0
 *
 * Name      : WaterMesh_CalcEnvUV
 * Module    : fx
 * Signature : void WaterMesh_CalcEnvUV(WaterMesh * waterMesh, float * floatPtr, const Vec3d * pos, const float * floatPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_CalcEnvUV(WaterMesh * waterMesh, float * floatPtr, const Vec3d * pos, const float * floatPtr2)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  float * texCoordUV = (float *)igi_ptr((uintptr_t)(floatPtr));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  float * normal = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float floatValue1;
  long double floatValue2;
  float localVar_cc;
  float localVar_c8;
  float localVar_c4;
  float localVar_c0;
  float localVar_bc;
  float localVar_b8;
  float localVar_b4;
  float localVar_b0;
  float localVar_ac;
  float localVar_a8;
  float localVar_a4;
  float localVar_a0;
  float localVar_9c;
  float localVar_98;
  float localVar_94;
  double localVar_90;
  double localVar_88;
  double localVar_80;
  float localVar_78;
  float localVar_74;
  float localVar_70;
  float localVar_6c;
  float localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  uint8_t localVar_50 [40];
  uint8_t localVar_28 [40];

  if (*(int32_t *)(weight + 0x4ac0) != 0) {
    localVar_90 = *position - *(double *)(weight + 0x4870);
    localVar_88 = position[1] - *(double *)(weight + 0x4878);
    localVar_80 = (position[2] - *(double *)(weight + 0x4880)) + 819200.0;
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_90));
    localVar_9c = (float)localVar_90;
    localVar_98 = (float)localVar_88;
    localVar_94 = (float)localVar_80;
    Matrix_SetDirection((Matrix *)(uintptr_t)(localVar_50), (const Vec3f *)(uintptr_t)(normal));
    Matrix_SetDirection((Matrix *)(uintptr_t)(localVar_28), (const Vec3f *)(uintptr_t)(&localVar_9c));
    Matrix_GetEuler((const Matrix *)(uintptr_t)(localVar_50), (float *)(uintptr_t)(&localVar_cc), (float *)(uintptr_t)(&localVar_c4), (float *)(uintptr_t)(&localVar_c8));
    Matrix_GetEuler((const Matrix *)(uintptr_t)(localVar_28), (float *)(uintptr_t)(&localVar_ac), (float *)(uintptr_t)(&localVar_a8), (float *)(uintptr_t)(&localVar_a0));
    localVar_cc = localVar_cc - localVar_ac;
    localVar_c4 = localVar_c4 - localVar_a8;
    localVar_c8 = localVar_c8 - localVar_a0;
    Matrix_SetEuler((Matrix *)(uintptr_t)(&localVar_78), (float)(localVar_cc), (float)(localVar_c4), (float)(localVar_c8));
    localVar_c0 = localVar_6c * normal[1] + localVar_60 * normal[2] + localVar_78 * *normal;
    localVar_bc = localVar_68 * normal[1] + localVar_5c * normal[2] + localVar_74 * *normal;
    localVar_b8 = localVar_64 * normal[1] + localVar_58 * normal[2] + localVar_70 * *normal;
    if (((localVar_c0 == 0.0) && (localVar_bc == 0.0)) && (localVar_b8 == 0.0)) {
      localVar_b0 = localVar_bc;
    }
    else {
      floatValue1 = 1.0 / SQRT(localVar_b8 * localVar_b8 + localVar_bc * localVar_bc + localVar_c0 * localVar_c0);
      localVar_c0 = localVar_c0 * floatValue1;
      localVar_b0 = floatValue1 * localVar_bc;
    }
    localVar_b4 = localVar_c0;
    localVar_a4 = SQRT(localVar_c0 * localVar_c0 + localVar_b0 * localVar_b0);
    Vec2_Normalize((float *)(uintptr_t)(&localVar_b4));
    floatValue2 = (long double)Math_ACosF(localVar_b4);
    *texCoordUV = (float)(ABS(floatValue2) * (long double)81.16902);
    texCoordUV[1] = localVar_a4 * 255.0;
  }
  return;

}
