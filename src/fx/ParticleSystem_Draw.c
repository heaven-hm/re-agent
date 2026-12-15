/*
 * Project I.G.I. (2000) - decompiled function 00530CD0
 *
 * Name      : ParticleSystem_Draw
 * Module    : fx
 * Signature : uint32_t ParticleSystem_Draw(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ParticleSystem_Draw(int32_t arg1)
{
  CodePointer * cPtr1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  uint32_t uVal9;
  int32_t iVal10;
  uint32_t * uPtr11;
  int32_t stackI_84;
  int32_t stackI_80;
  int32_t stackI_68;
  int32_t stackI_64;
  int32_t stackI_60;
  uint32_t local_50;
  uint64_t stackU_38;
  uint64_t stackU_30;
  uint64_t stackU_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;

  if (*(char *)(arg1 + 0xb4) != '\0') {
    uPtr8 = &globalData_00bcab08;
    uPtr11 = (uint32_t *)(arg1 + 0x88);
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *uPtr11 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr11 = uPtr11 + 1;
    }
    *(uint8_t *)(arg1 + 0xb4) = 0;
  }
  *(float *)(arg1 + 0xa0) =
       (float)((long double)_globalData_00bcab08 - (long double)*(double *)(arg1 + 0x88));
  cPtr1 = *(CodePointer **)(arg1 + 0xac);
  *(float *)(arg1 + 0xa4) =
       (float)((long double)_globalData_00bcab10 - (long double)*(double *)(arg1 + 0x90));
  *(float *)(arg1 + 0xa8) =
       (float)((long double)_globalData_00bcab18 - (long double)*(double *)(arg1 + 0x98));
  uPtr8 = &globalData_00bcab08;
  uPtr11 = (uint32_t *)(arg1 + 0x88);
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr11 = *uPtr8;
    uPtr8 = uPtr8 + 1;
    uPtr11 = uPtr11 + 1;
  }
  if (cPtr1 != (CodePointer *)0x0) {
    (*cPtr1)(arg1);
  }
  local_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab08);
  uVal3 = ~*(uint32_t *)(arg1 + 0x70);
  uVal7 = local_50 & uVal3;
  local_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab10);
  uVal9 = local_50 & uVal3;
  local_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab18);
  iVal2 = *(int32_t *)(arg1 + 0x78);
  iVal5 = *(int32_t *)(arg1 + 0x6c) * 2 + -1;
  if (0 < iVal5) {
    iVal6 = *(int32_t *)(arg1 + 0x6c) * iVal2;
    stackI_80 = uVal7 + iVal6;
    stackI_60 = iVal5;
    do {
      stackI_84 = iVal6 + uVal9;
      stackI_64 = iVal5;
      do {
        iVal10 = iVal2 / 2 + iVal6 + (local_50 & uVal3);
        stackI_68 = iVal5;
        do {
          stackD_10 = (double)iVal10;
          stackD_18 = (double)stackI_84;
          stackD_20 = (double)stackI_80;
          iVal4 = ParticleSystem_IsVisible(&stackD_20,*(uint32_t *)(arg1 + 0x84));
          if (iVal4 != 0) {
            stackU_28 = (double)iVal10;
            stackU_30 = (double)stackI_84;
            stackU_38 = (double)stackI_80;
            (**(CodePointer **)(arg1 + 0xb0))(arg1,&stackU_38);
          }
          iVal10 = iVal10 + -iVal2;
          stackI_68 = stackI_68 + -1;
        } while (stackI_68 != 0);
        stackI_84 = stackI_84 + -iVal2;
        stackI_64 = stackI_64 + -1;
      } while (stackI_64 != 0);
      stackI_80 = stackI_80 - iVal2;
      stackI_60 = stackI_60 + -1;
    } while (stackI_60 != 0);
  }
  return;
}
