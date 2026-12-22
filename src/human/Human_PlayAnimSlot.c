/*
 * Project I.G.I. (2000) - decompiled function 00489E70
 *
 * Name      : Human_PlayAnimSlot
 * Module    : human
 * Signature : void Human_PlayAnimSlot(Human * human2, int intValue, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_PlayAnimSlot(Human * human2, int intValue, float floatValue)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t slot = (int32_t)(intValue);
  uint32_t blend = (uint32_t)(floatValue);
  uint32_t * uintPtr1;

  uintPtr1 = (uint32_t *)(*(int32_t *)(human + 0x338) + slot * 8);
  Human_PlayAnim((Human *)(uintptr_t)(human), (int)(*uintPtr1), (int)(uintPtr1[1]), (float)(blend));
  return;

}
