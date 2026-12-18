/*
 * Project I.G.I. (2000) - decompiled function 00411240
 *
 * Name      : HumanPlayer_UpdateEarRinging
 * Module    : human
 * Signature : void HumanPlayer_UpdateEarRinging(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_UpdateEarRinging(HumanPlayer * humanPlayer)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  float floatValue2;
  uint32_t uintValue3;

  floatValue2 = *(float *)(human + 0xdc8) - 0.006666667;
  *(float *)(human + 0xdc8) = floatValue2;
  if (0.0 <= floatValue2) {
    if (1.0 < floatValue2) {
      *(uint32_t *)(human + 0xdc8) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(human + 0xdc8) = 0;
  }
  intValue1 = *(int32_t *)(human + 0xdc4);
  if (*(float *)(human + 0xdc8) == 0.0) {
    if (intValue1 != 0) {
      Sound_Stop(intValue1);
      *(uint32_t *)(human + 0xdc4) = 0;
    }
  }
  else if (intValue1 == 0) {
    uintValue3 = Sound_Play(*(uint32_t *)(human + 0x4ec),string_earcandy_005390b4);
    *(uint32_t *)(human + 0xdc4) = uintValue3;
  }
  if (*(int32_t *)(human + 0xdc4) != 0) {
    Sound_SetVolume(*(int32_t *)(human + 0xdc4),0xbf800000,*(uint32_t *)(human + 0xdc8));
  }
  return;

}
