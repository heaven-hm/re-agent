/*
 * Project I.G.I. (2000) - decompiled function 00523110
 *
 * Name      : Hemicube_New
 * Module    : misc
 * Signature : int32_t * Hemicube_New(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t * Hemicube_New(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  int32_t local_8;
  int32_t local_4;

  Mem_PushMode(1);
  ptrVal5 = (int32_t *)Mem_Alloc(0xec,4);
  iVal8 = arg1 * arg1 * 4;
  *ptrVal5 = arg1;
  ptrVal5[1] = arg1 >> 1;
  iVal6 = Mem_Alloc(iVal8,4);
  ptrVal5[2] = iVal6;
  iVal6 = Mem_Alloc(iVal8,4);
  ptrVal5[7] = iVal6;
  iVal6 = Mem_Alloc(iVal8,4);
  iVal8 = (arg1 >> 1) * arg1 * 4;
  ptrVal5[0xc] = iVal6;
  iVal6 = Mem_Alloc(iVal8,4);
  ptrVal5[0xd] = iVal6;
  ptrVal9 = ptrVal5 + 8;
  iVal6 = 4;
  do {
    iVal7 = Mem_Alloc(iVal8,4);
    ptrVal9[-5] = iVal7;
    iVal7 = Mem_Alloc(iVal8,4);
    *ptrVal9 = iVal7;
    ptrVal9 = ptrVal9 + 1;
    iVal6 = iVal6 + -1;
  } while (iVal6 != 0);
  arg1 = *ptrVal5;
  local_4 = 0;
  if (0 < arg1) {
    do {
      local_8 = 0;
      if (0 < arg1) {
        do {
          fVal1 = (float)arg1 * 0.5;
          fVal2 = (((float)local_8 - fVal1) + 0.5) / fVal1;
          fVal1 = (((float)local_4 - fVal1) + 0.5) / fVal1;
          fVal3 = 2.0 / (float)arg1;
          fVal1 = fVal2 * fVal2 + fVal1 * fVal1 + 1.0;
          fVal1 = fVal3 * fVal3 * (1.0 / (fVal1 * fVal1 * 3.1415927));
          *(float *)(ptrVal5[0xc] + (arg1 * local_4 + local_8) * 4) = fVal1;
          if (_globalData_00a83b40 <= fVal1) {
            _globalData_00a83b40 = fVal1;
          }
          arg1 = *ptrVal5;
          local_8 = local_8 + 1;
        } while (local_8 < arg1);
      }
      arg1 = *ptrVal5;
      local_4 = local_4 + 1;
    } while (local_4 < arg1);
  }
  arg1 = *ptrVal5;
  local_4 = 0;
  if (0 < arg1 / 2) {
    do {
      local_8 = 0;
      if (0 < arg1) {
        do {
          fVal1 = (float)arg1 * 0.5;
          fVal2 = (((float)local_8 - fVal1) + 0.5) / fVal1;
          fVal1 = (((float)local_4 - fVal1) + 0.5) / fVal1;
          fVal3 = 2.0 / (float)arg1;
          fVal4 = fVal1;
          if (fVal1 < 0.0) {
            fVal4 = -fVal1;
          }
          fVal1 = fVal2 * fVal2 + fVal1 * fVal1 + 1.0;
          fVal1 = (fVal4 / (fVal1 * fVal1 * 3.1415927)) * fVal3 * fVal3;
          *(float *)(ptrVal5[0xd] + (arg1 * local_4 + local_8) * 4) = fVal1;
          if (_globalData_00a83b2c <= fVal1) {
            _globalData_00a83b2c = fVal1;
          }
          arg1 = *ptrVal5;
          local_8 = local_8 + 1;
        } while (local_8 < arg1);
      }
      arg1 = *ptrVal5;
      local_4 = local_4 + 1;
    } while (local_4 < arg1 / 2);
  }
  Mem_PopMode();
  return ptrVal5;
}
