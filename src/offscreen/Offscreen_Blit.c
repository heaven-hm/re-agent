/*
 * Project I.G.I. (2000) - decompiled function 00498290
 *
 * Name      : Offscreen_Blit
 * Module    : offscreen
 * Signature : void Offscreen_Blit(BlitPrim * blitPrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_Blit(BlitPrim * blitPrim)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(blitPrim));
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t index;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  int32_t stackInt_8;

  uintValue2 = *(uint32_t *)(param + 0x18);
  if ((int32_t)uintValue2 < 0) {
    uintValue1 = 0;
  }
  else {
    uintValue1 = globalData_00bcaaa0 - *(int32_t *)(param + 0x10);
    if ((int32_t)uintValue2 <= (int32_t)uintValue1) {
      uintValue1 = uintValue2;
    }
  }
  index = *(int32_t *)(param + 0x1c);
  if (index < 0) {
    stackInt_8 = 0;
  }
  else {
    stackInt_8 = globalData_00bcaaa4 - *(int32_t *)(param + 0x14);
    if (index <= stackInt_8) {
      stackInt_8 = index;
    }
  }
  uintPtr5 = *(uint32_t **)(param + 0x20);
  uintPtr4 = (uint32_t *)
           (globalData_00bcaaa8 + (*(int32_t *)(param + 0x14) * globalData_00bcaaa0 + *(int32_t *)(param + 0x10)) * 4)
  ;
  if (0 < stackInt_8) {
    do {
      uintPtr6 = uintPtr5;
      uintPtr7 = uintPtr4;
      for (uintValue2 = uintValue1 & 0x3fffffff; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
        *uintPtr7 = *uintPtr6;
        uintPtr6 = uintPtr6 + 1;
        uintPtr7 = uintPtr7 + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)uintPtr7 = *(uint8_t *)uintPtr6;
        uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
        uintPtr7 = (uint32_t *)((int32_t)uintPtr7 + 1);
      }
      uintPtr4 = uintPtr4 + globalData_00bcaaa0;
      uintPtr5 = uintPtr5 + ((int32_t)(*(int32_t *)(param + 0xc) + (*(int32_t *)(param + 0xc) >> 0x1f & 3U)) >>
                        2);
      stackInt_8 = stackInt_8 + -1;
    } while (stackInt_8 != 0);
  }
  return;

}
