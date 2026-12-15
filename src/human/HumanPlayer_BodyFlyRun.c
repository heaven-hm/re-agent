/*
 * Project I.G.I. (2000) - decompiled function 0040E740
 *
 * Name      : HumanPlayer_BodyFlyRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_BodyFlyRun(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_BodyFlyRun(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint64_t * uPtr8;
  float stackF_48;
  float stackF_44;
  uint64_t stackU_40;
  double stackD_38;
  double stackD_30;
  float stackF_28;
  float stackF_24;
  float stackF_1c;
  float stackF_18;
  float stackF_10;
  float stackF_c;

  HumanView_GetMatrix(&stackF_28,*(uint32_t *)(arg2 + 0x4ec));
  uVal1 = *(uint32_t *)(arg1 + 8);
  stackF_48 = 0.0;
  stackF_44 = 0.0;
  fVal2 = 0.0;
  if ((uVal1 & 0x80) != 0) {
    stackF_48 = stackF_18;
    stackF_44 = stackF_c;
    fVal2 = stackF_24;
  }
  if ((uVal1 & 0x100) != 0) {
    stackU_40 = (double)((uint64_t)(((uint64_t)(-stackF_18) << 32) | ((uint64_t)((uint32_t)stackU_40) & 0xFFFFFFFFULL)));
    stackD_38 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackD_38), 4)) << 32) | ((uint64_t)(-stackF_c) & 0xFFFFFFFFULL)));
    fVal2 = -stackF_24 + fVal2;
    stackF_48 = -stackF_18 + stackF_48;
    stackF_44 = -stackF_c + stackF_44;
  }
  if ((uVal1 & 0x40) != 0) {
    fVal2 = fVal2 + stackF_28;
    stackF_48 = stackF_1c + stackF_48;
    stackF_44 = stackF_10 + stackF_44;
  }
  if ((uVal1 & 0x20) != 0) {
    stackU_40 = (double)((uint64_t)(((uint64_t)(-stackF_1c) << 32) | ((uint64_t)((uint32_t)stackU_40) & 0xFFFFFFFFULL)));
    stackD_38 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackD_38), 4)) << 32) | ((uint64_t)(-stackF_10) & 0xFFFFFFFFULL)));
    fVal2 = -stackF_28 + fVal2;
    stackF_48 = -stackF_1c + stackF_48;
    stackF_44 = -stackF_10 + stackF_44;
  }
  if ((uVal1 & 0x7000) == 0) {
    fVal3 = 1.0;
  }
  else {
    fVal3 = 10.0;
  }
  if (((fVal2 == 0.0) && (stackF_48 == 0.0)) && (stackF_44 == 0.0)) {
    return;
  }
  uPtr7 = (uint32_t *)(arg2 + 0x20);
  uPtr8 = &stackU_40;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)uPtr8 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
  }
  if (((fVal2 != 0.0) || (stackF_48 != 0.0)) || (stackF_44 != 0.0)) {
    fVal4 = 1.0 / SQRT(stackF_44 * stackF_44 + stackF_48 * stackF_48 + fVal2 * fVal2);
    fVal2 = fVal2 * fVal4;
    stackF_48 = stackF_48 * fVal4;
    stackF_44 = stackF_44 * fVal4;
  }
  fVal3 = fVal3 * 1638.4;
  stackU_40 = (double)(fVal3 * fVal2 + (float)stackU_40);
  stackD_38 = (double)(fVal3 * stackF_48 + (float)stackD_38);
  stackD_30 = (double)(fVal3 * stackF_44 + (float)stackD_30);
  uVal5 = Game_GetWorld(arg2,&stackU_40,*(uint32_t *)(arg2 + 0xa0));
  DynCube_Move(uVal5);
  return;
}
