/*
 * Project I.G.I. (2000) - decompiled function 004E93B0
 *
 * Name      : FadeOutEnd_Draw
 * Module    : misc
 * Signature : uint32_t FadeOutEnd_Draw(void)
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

uint32_t FadeOutEnd_Draw(void)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;

  iVal3 = *(int32_t *)(globalData_00a5ec74 + 0x28);
  if (0xfe < iVal3) {
    iVal3 = 0xff;
  }
  iVal2 = *(int32_t *)(globalData_00a5ec74 + 0x24);
  if (0xfe < iVal2) {
    iVal2 = 0xff;
  }
  iVal1 = *(int32_t *)(globalData_00a5ec74 + 0x20);
  if (0xfe < iVal1) {
    iVal1 = 0xff;
  }
  FadeOut_Draw(globalData_00a5ec74,iVal1,iVal2,iVal3,*(uint32_t *)(globalData_00a5ec74 + 0x2c));
  globalData_00a5ec74 = 0;
  return;
}
