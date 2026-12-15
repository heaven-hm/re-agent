/*
 * Project I.G.I. (2000) - decompiled function 004898D0
 *
 * Name      : AIDetector_UpdateSlot
 * Module    : ai
 * Signature : uint32_t AIDetector_UpdateSlot(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIDetector_UpdateSlot(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
{
  char cVal1;
  uint8_t uVal2;
  long double fVal3;

  if (*(int32_t *)(arg2 + 0x10) == 0) {
    cVal1 = AIView_Contains(arg4,arg3);
    if (cVal1 == '\0') {
      *(uint8_t *)(arg2 + 0x28) = 0;
      *(uint8_t *)(arg2 + 0x29) = 0;
    }
    else {
      *(uint8_t *)(arg2 + 0x28) = 1;
    }
    *(int32_t *)(arg2 + 0x10) = *(int32_t *)(arg1 + 4) + 1;
  }
  if (*(char *)(arg2 + 0x28) != '\0') {
    if (*(int32_t *)(arg2 + 0x14) == 0) {
      uVal2 = AIDetection_IsVisible(arg5,arg4,**(uint32_t **)(arg2 + 8),arg3);
      *(uint8_t *)(arg2 + 0x29) = uVal2;
      *(int32_t *)(arg2 + 0x14) = *(int32_t *)(arg1 + 8) + 1;
    }
    *(int32_t *)(arg2 + 0x14) = *(int32_t *)(arg2 + 0x14) + -1;
  }
  *(int32_t *)(arg2 + 0x10) = *(int32_t *)(arg2 + 0x10) + -1;
  fVal3 = (long double)Vec3d_Distance(arg4,arg3);
  *(double *)(arg2 + 0x20) = (double)fVal3;
  return;
}
