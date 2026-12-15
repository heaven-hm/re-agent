/*
 * Project I.G.I. (2000) - decompiled function 0052F3D0
 *
 * Name      : WaterMesh_CalcEnvUV
 * Module    : fx
 * Signature : void WaterMesh_CalcEnvUV(int32_t parameter1,float *parameter2,double *parameter3,float *parameter4)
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

void WaterMesh_CalcEnvUV(int32_t parameter1,float *parameter2,double *parameter3,float *parameter4)
{
  float floatValue1;
  long double floatValue2;
  float localValue_cc;
  float localValue_c8;
  float localValue_c4;
  float localValue_c0;
  float localValue_bc;
  float localValue_b8;
  float localValue_b4;
  float localValue_b0;
  float localValue_ac;
  float localValue_a8;
  float localValue_a4;
  float localValue_a0;
  float localValue_9c;
  float localValue_98;
  float localValue_94;
  double localValue_90;
  double localValue_88;
  double localValue_80;
  float localValue_78;
  float localValue_74;
  float localValue_70;
  float localValue_6c;
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  uint8_t localValue_50 [40];
  uint8_t localValue_28 [40];

  if (*(int32_t *)(parameter1 + 0x4ac0) != 0) {
    localValue_90 = *parameter3 - *(double *)(parameter1 + 0x4870);
    localValue_88 = parameter3[1] - *(double *)(parameter1 + 0x4878);
    localValue_80 = (parameter3[2] - *(double *)(parameter1 + 0x4880)) + 819200.0;
    Vec3_Normalize(&localValue_90);
    localValue_9c = (float)localValue_90;
    localValue_98 = (float)localValue_88;
    localValue_94 = (float)localValue_80;
    Matrix_SetDirection(localValue_50,parameter4);
    Matrix_SetDirection(localValue_28,&localValue_9c);
    Mat33_ToEulerAngles(localValue_50,&localValue_cc,&localValue_c4,&localValue_c8);
    Mat33_ToEulerAngles(localValue_28,&localValue_ac,&localValue_a8,&localValue_a0);
    localValue_cc = localValue_cc - localValue_ac;
    localValue_c4 = localValue_c4 - localValue_a8;
    localValue_c8 = localValue_c8 - localValue_a0;
    Mat33_FromEulerAngles(&localValue_78,localValue_cc,localValue_c4,localValue_c8);
    localValue_c0 = localValue_6c * parameter4[1] + localValue_60 * parameter4[2] + localValue_78 * *parameter4;
    localValue_bc = localValue_68 * parameter4[1] + localValue_5c * parameter4[2] + localValue_74 * *parameter4;
    localValue_b8 = localValue_64 * parameter4[1] + localValue_58 * parameter4[2] + localValue_70 * *parameter4;
    if (((localValue_c0 == 0.0) && (localValue_bc == 0.0)) && (localValue_b8 == 0.0)) {
      localValue_b0 = localValue_bc;
    }
    else {
      floatValue1 = 1.0 / SQRT(localValue_b8 * localValue_b8 + localValue_bc * localValue_bc + localValue_c0 * localValue_c0);
      localValue_c0 = localValue_c0 * floatValue1;
      localValue_b0 = floatValue1 * localValue_bc;
    }
    localValue_b4 = localValue_c0;
    localValue_a4 = SQRT(localValue_c0 * localValue_c0 + localValue_b0 * localValue_b0);
    Vec2_Normalize(&localValue_b4);
    floatValue2 = (long double)Math_ACosF(localValue_b4);
    *parameter2 = (float)(ABS(floatValue2) * (long double)81.16902);
    parameter2[1] = localValue_a4 * 255.0;
  }
  return;
}
