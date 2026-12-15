/*
 * Project I.G.I. (2000) - decompiled function 0052F3D0
 *
 * Name      : WaterMesh_CalcEnvUV
 * Module    : fx
 * Signature : uint32_t WaterMesh_CalcEnvUV(int32_t arg1, float *arg2, double *arg3, float *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_CalcEnvUV(int32_t arg1, float *arg2, double *arg3, float *arg4)
{
  float fVal1;
  long double fVal2;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  double local_90;
  double local_88;
  double local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint8_t local_50 [40];
  uint8_t local_28 [40];

  if (*(int32_t *)(arg1 + 0x4ac0) != 0) {
    local_90 = *arg3 - *(double *)(arg1 + 0x4870);
    local_88 = arg3[1] - *(double *)(arg1 + 0x4878);
    local_80 = (arg3[2] - *(double *)(arg1 + 0x4880)) + 819200.0;
    Vec3d_Normalize(&local_90);
    local_9c = (float)local_90;
    local_98 = (float)local_88;
    local_94 = (float)local_80;
    Matrix_SetDirection(local_50,arg4);
    Matrix_SetDirection(local_28,&local_9c);
    Mat33_ToEulerAngles(local_50,&local_cc,&local_c4,&local_c8);
    Mat33_ToEulerAngles(local_28,&local_ac,&local_a8,&local_a0);
    local_cc = local_cc - local_ac;
    local_c4 = local_c4 - local_a8;
    local_c8 = local_c8 - local_a0;
    Matrix_SetEuler(&local_78,local_cc,local_c4,local_c8);
    local_c0 = local_6c * arg4[1] + local_60 * arg4[2] + local_78 * *arg4;
    local_bc = local_68 * arg4[1] + local_5c * arg4[2] + local_74 * *arg4;
    local_b8 = local_64 * arg4[1] + local_58 * arg4[2] + local_70 * *arg4;
    if (((local_c0 == 0.0) && (local_bc == 0.0)) && (local_b8 == 0.0)) {
      local_b0 = local_bc;
    }
    else {
      fVal1 = 1.0 / SQRT(local_b8 * local_b8 + local_bc * local_bc + local_c0 * local_c0);
      local_c0 = local_c0 * fVal1;
      local_b0 = fVal1 * local_bc;
    }
    local_b4 = local_c0;
    local_a4 = SQRT(local_c0 * local_c0 + local_b0 * local_b0);
    Vec2_Normalize(&local_b4);
    fVal2 = (long double)Math_ACosF(local_b4);
    *arg2 = (float)(ABS(fVal2) * (long double)81.16902);
    arg2[1] = local_a4 * 255.0;
  }
  return;
}
