/*
 * Project I.G.I. (2000) - decompiled function 00498290
 *
 * Name      : Offscreen_Blit
 * Module    : offscreen
 * Signature : uint32_t Offscreen_Blit(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

uint32_t Offscreen_Blit(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  int32_t stackI_8;

  uVal2 = *(uint32_t *)(arg1 + 0x18);
  if ((int32_t)uVal2 < 0) {
    uVal1 = 0;
  }
  else {
    uVal1 = globalData_00bcaaa0 - *(int32_t *)(arg1 + 0x10);
    if ((int32_t)uVal2 <= (int32_t)uVal1) {
      uVal1 = uVal2;
    }
  }
  iVal3 = *(int32_t *)(arg1 + 0x1c);
  if (iVal3 < 0) {
    stackI_8 = 0;
  }
  else {
    stackI_8 = globalData_00bcaaa4 - *(int32_t *)(arg1 + 0x14);
    if (iVal3 <= stackI_8) {
      stackI_8 = iVal3;
    }
  }
  uPtr5 = *(uint32_t **)(arg1 + 0x20);
  uPtr4 = (uint32_t *)
           (globalData_00bcaaa8 + (*(int32_t *)(arg1 + 0x14) * globalData_00bcaaa0 + *(int32_t *)(arg1 + 0x10)) * 4)
  ;
  if (0 < stackI_8) {
    do {
      uPtr6 = uPtr5;
      uPtr7 = uPtr4;
      for (uVal2 = uVal1 & 0x3fffffff; uVal2 != 0; uVal2 = uVal2 - 1) {
        *uPtr7 = *uPtr6;
        uPtr6 = uPtr6 + 1;
        uPtr7 = uPtr7 + 1;
      }
      for (iVal3 = 0; iVal3 != 0; iVal3 = iVal3 + -1) {
        *(uint8_t *)uPtr7 = *(uint8_t *)uPtr6;
        uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
        uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
      }
      uPtr4 = uPtr4 + globalData_00bcaaa0;
      uPtr5 = uPtr5 + ((int32_t)(*(int32_t *)(arg1 + 0xc) + (*(int32_t *)(arg1 + 0xc) >> 0x1f & 3U)) >>
                        2);
      stackI_8 = stackI_8 + -1;
    } while (stackI_8 != 0);
  }
  return;
}
