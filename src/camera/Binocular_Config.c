/*
 * Project I.G.I. (2000) - decompiled function 00470D70
 *
 * Name      : Binocular_Config
 * Module    : camera
 * Signature : uint32_t Binocular_Config(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Binocular_Config(uint32_t arg1, uint32_t *arg2)
{
  float * fPtr1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  long double fVal6;
  long double fVal7;
  long double fVal8;

  if (*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) != 0) {
    Mem_Free(*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = 0;
  }
  iVal2 = TagItem_Find(*arg2,string_Binocular_Default_FOV_degrees_0053ffc4);
  if (iVal2 == 0) {
    iVal2 = TagItem_AddReal32(*arg2,string_Binocular_Default_FOV_degrees_0053ffc4,0x428c0000);
  }
  iVal3 = TagItem_Find(*arg2,string_Binocular_Max_FOV_degrees_0053ffa4);
  if (iVal3 == 0) {
    iVal3 = TagItem_AddReal32(*arg2,string_Binocular_Max_FOV_degrees_0053ffa4,0x42b40000);
  }
  iVal4 = TagItem_Find(*arg2,string_Binocular_Min_FOV_degrees_0053ff84);
  if (iVal4 == 0) {
    iVal4 = TagItem_AddReal32(*arg2,string_Binocular_Min_FOV_degrees_0053ff84,0x40a00000);
  }
  fVal6 = (long double)fptan((long double)*(float *)(iVal2 + 0x124) * (long double)0.5 * (long double)0.017453292);
  fVal7 = (long double)fptan((long double)*(float *)(iVal3 + 0x124) * (long double)0.5 * (long double)0.017453292);
  fVal8 = (long double)fptan((long double)*(float *)(iVal4 + 0x124) * (long double)0.5 * (long double)0.017453292);
  uVal5 = Mem_Alloc(0xc,4);
  *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = uVal5;
  fPtr1 = *(float **)(uintptr_t)(int64_t)((arg2[1] + 0x6e4));
  *fPtr1 = (float)fVal6;
  fPtr1[1] = (float)fVal8;
  fPtr1[2] = (float)fVal7;
  return;
}
