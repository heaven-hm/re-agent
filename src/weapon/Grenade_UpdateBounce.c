/*
 * Project I.G.I. (2000) - decompiled function 00476CC0
 *
 * Name      : Grenade_UpdateBounce
 * Module    : weapon
 * Signature : void Grenade_UpdateBounce(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_UpdateBounce(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  if (*(int32_t *)(parameter1 + 0x1b8) == 0) {
    integerValue2 = Frames_GetUpdateCounter();
    if (10 < integerValue2 - *(int32_t *)(parameter1 + 0x724)) {
      *(uint8_t *)(parameter1 + 0x728) = 0;
    }
  }
  else if (*(char *)(parameter1 + 0x728) == '\0') {
    unsignedValue1 = Script_FormatString(string_grenade_bnc_1_0054073c);
    integerValue2 = Sound_Play(unsignedValue1);
    if (integerValue2 != 0) {
      Sound_SetPos(integerValue2,parameter1 + 0x20);
    }
    Grenade_MakeNoise(parameter1,0x12,2,0x46a00000);
    *(uint8_t *)(parameter1 + 0x728) = 1;
    unsignedValue1 = Frames_GetUpdateCounter();
    *(uint32_t *)(parameter1 + 0x724) = unsignedValue1;
    return;
  }
  return;
}
