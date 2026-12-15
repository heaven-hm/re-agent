/*
 * Project I.G.I. (2000) - decompiled function 0048E430
 *
 * Name      : AIRunPanicking_Check
 * Module    : ai
 * Signature : uint32_t AIRunPanicking_Check(uint32_t arg1, uint32_t *arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIRunPanicking_Check(uint32_t arg1, uint32_t *arg2, int32_t arg3)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint32_t uVal2;
  long double fVal3;
  long double fVal4;
  uint8_t stackArr_18 [24];

  Graph_GetNodePos(stackArr_18,arg2);
  fVal3 = (long double)Vec3d_Distance(arg3,stackArr_18);
  fVal4 = (long double)*(double *)(arg3 + 0x18) * (long double)4096.0;
  uVal2 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(fVal4 < fVal3) << 8 | (uint16_t)(igi_nan_cmp(fVal4) || igi_nan_cmp(fVal3)) << 10 |
                   (uint16_t)(fVal4 == fVal3) << 0xe) & 0xFFFFULL)));
  if (fVal4 < fVal3) {
    uVal2 = AICombat_TryNode(arg1,arg2,0,0);
    if ((char)uVal2 != '\0') {
      uVal1 = *arg2;
      *(uint32_t *)(arg3 + 0x20) = uVal1;
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)uVal1 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
  }
  return uVal2 & 0xffffff00;
}
