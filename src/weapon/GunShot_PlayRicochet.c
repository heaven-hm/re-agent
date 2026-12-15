/*
 * Project I.G.I. (2000) - decompiled function 0047C330
 *
 * Name      : GunShot_PlayRicochet
 * Module    : weapon
 * Signature : void GunShot_PlayRicochet(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_PlayRicochet(uint32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  if (globalData_00540834 != -1) {
    integerValue1 = Frames_GetUpdateCounter();
    if (integerValue1 - globalData_00540834 < 0) {
      integerValue1 = Frames_GetUpdateCounter();
      integerValue2 = globalData_00540834;
    }
    else {
      integerValue2 = Frames_GetUpdateCounter();
      integerValue1 = globalData_00540834;
    }
    if (integerValue2 - integerValue1 <= globalData_005be3d4) {
      return;
    }
  }
  unsignedValue3 = Game_GetRandom(4);
  integerValue1 = Random_Int(unsignedValue3);
  unsignedValue3 = Script_FormatString((&globalPointer_string_riccochet_1_0054083c)[integerValue1]);
  integerValue1 = Sound_Play(unsignedValue3);
  if (integerValue1 != 0) {
    Sound_SetPos(integerValue1,parameter1);
  }
  globalData_00540834 = Frames_GetUpdateCounter();
  unsignedValue3 = Game_GetRandom(6);
  integerValue1 = Random_Int(unsignedValue3);
  globalData_005be3d4 = integerValue1 + 6;
  return;
}
