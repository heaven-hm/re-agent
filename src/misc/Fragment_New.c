/*
 * Project I.G.I. (2000) - decompiled function 0047F0D0
 *
 * Name      : Fragment_New
 * Module    : misc
 * Signature : int32_t Fragment_New(int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, double arg5)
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

int32_t Fragment_New(int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, double arg5)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  long double fVal4;
  uint8_t local_28 [40];

  uVal2 = Game_GetRandom();
  fVal4 = (long double)Random_Float(uVal2);
  uVal2 = Game_GetRandom((float)(fVal4 * (long double)0.03141593));
  fVal4 = (long double)Random_Float(uVal2);
  uVal2 = Game_GetRandom((float)(fVal4 * (long double)0.03141593));
  fVal4 = (long double)Random_Float(uVal2);
  Matrix_SetEuler(local_28,(float)(fVal4 * (long double)0.03141593));
  iVal3 = SimpointObjContainer_Add
                    (*(uint32_t *)(arg1 + 0x80),globalData_005c1156,arg2,local_28,arg3);
  fVal1 = arg5 * 0.00048828125;
  uVal2 = *(uint32_t *)(*(int32_t *)(arg1 + 0x80) + 0x20);
  *(float *)(iVal3 + 0x110) = fVal1;
  *(float *)(iVal3 + 0x98) = fVal1;
  *(float *)(iVal3 + 0x9c) = fVal1;
  *(float *)(iVal3 + 0xa0) = fVal1;
  *(uint32_t *)(iVal3 + 0x100) = uVal2;
  *(uint32_t *)(iVal3 + 0x108) = 0;
  *(uint32_t *)(iVal3 + 0x10c) = 0;
  *(int32_t *)(iVal3 + 0x104) = arg4;
  if (arg4 != 0) {
    Fragment_InitSmoke(iVal3,arg5 + arg5);
  }
  return iVal3;
}
