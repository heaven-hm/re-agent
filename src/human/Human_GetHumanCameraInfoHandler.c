/*
 * Project I.G.I. (2000) - decompiled function 0045FCD0
 *
 * Name      : Human_GetHumanCameraInfoHandler
 * Module    : human
 * Signature : uint32_t Human_GetHumanCameraInfoHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_GetHumanCameraInfoHandler(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  iVal1 = *(int32_t *)(arg1 + 0x4ec);
  HumanView_GetEye(arg2,iVal1);
  HumanView_GetMatrix(arg2 + 6,*(uint32_t *)(arg1 + 0x4ec));
  arg2[0x10] = *(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x1e4));
  uPtr3 = (uint32_t *)(arg1 + 0x78);
  uPtr4 = arg2 + 0x11;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  arg2[0x1b] = *(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x1e8));
  arg2[0x1c] = *(uint32_t *)(arg1 + 0x4f0);
  if (*(char *)(iVal1 + 0x13a) != '\0') {
    uPtr3 = (uint32_t *)(iVal1 + 0x140);
    uPtr4 = arg2;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr4 = *uPtr3;
      uPtr3 = uPtr3 + 1;
      uPtr4 = uPtr4 + 1;
    }
    uPtr3 = (uint32_t *)(iVal1 + 0x158);
    uPtr4 = arg2 + 6;
    for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr4 = *uPtr3;
      uPtr3 = uPtr3 + 1;
      uPtr4 = uPtr4 + 1;
    }
    arg2[0x1c] = 4;
  }
  if ((*(float *)(arg1 + 0x1fc) != 0.0) && (*(float *)(arg1 + 0x15c) == 0.0)) {
    *(uint8_t *)(arg1 + 0x4f4) = *(uint8_t *)(arg1 + 0x4f4) ^ 1;
  }
  if (*(char *)(arg1 + 0x4f4) != '\0') {
    arg2[0x1c] = 2;
  }
  return;
}
