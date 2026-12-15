/*
 * Project I.G.I. (2000) - decompiled function 0048DD10
 *
 * Name      : AICombat_KneelReload
 * Module    : ai
 * Signature : uint32_t AICombat_KneelReload(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_KneelReload(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t aiStack_8 [2];

  unsignedValue2 = Table_GetAt(*(int32_t *)(parameter1 + 0x14) + 0x4c4,0);
  AnimSound_LoadParameters(parameter1,0xffffffff,string_Kneel_Reload_00541aac);
  AI_WriteChannel(parameter1,1,0x3f800000);
  Weapon_GetAmmo(unsignedValue2,aiStack_8);
  if (aiStack_8[0] != 0) {
    characterValue1 = Locomotion_GetState(parameter1,1);
    if (characterValue1 != '\0') {
      *(uint8_t *)(parameter1 + 0x3df1) = *(uint8_t *)(parameter1 + 0x3df1) ^ 1;
      return 1;
    }
  }
  *(uint32_t *)(parameter1 + 0x3c8c) = 0;
  if (*(char *)(parameter1 + 0x3df1) == '\0') {
    Weapon_UseAmmo(unsignedValue2,1);
    return 0;
  }
  *(uint32_t *)(parameter1 + 0x3c94) = 0x3f800000;
  return 0;
}
