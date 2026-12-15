/*
 * Project I.G.I. (2000) - decompiled function 0048A620
 *
 * Name      : LoadingScreen_Step
 * Module    : misc
 * Signature : uint32_t LoadingScreen_Step(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t LoadingScreen_Step(int32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  int32_t * ptrVal5;
  int32_t local_28 [4];
  int32_t local_18;
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;
  int32_t local_8;
  uint32_t local_4;

  iVal1 = arg1[1];
  arg1[1] = iVal1 + arg2;
  iVal1 = (arg1[4] * (iVal1 + arg2)) / *arg1;
  iVal3 = 0;
  if (0 < arg1[5]) {
    do {
      if (0 < iVal1) {
        uPtr4 = (uint32_t *)(arg1[6] + arg1[4] * iVal3 * 4);
        for (iVal2 = iVal1; iVal2 != 0; iVal2 = iVal2 + -1) {
          *uPtr4 = 0xff00;
          uPtr4 = uPtr4 + 1;
        }
      }
      iVal3 = iVal3 + 1;
    } while (iVal3 < arg1[5]);
  }
  ptrVal5 = local_28;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *ptrVal5 = 0;
    ptrVal5 = ptrVal5 + 1;
  }
  local_28[1] = Display_GetBlitPrim();
  local_8 = arg1[6];
  local_10 = arg1[4];
  local_18 = arg1[2];
  local_28[3] = local_10 * 4;
  local_c = arg1[5];
  local_14 = arg1[3];
  local_4 = 1;
  Display_DrawPrimitive(local_28);
  return;
}
