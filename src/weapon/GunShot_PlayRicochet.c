/*
 * Project I.G.I. (2000) - decompiled function 0047C330
 *
 * Name      : GunShot_PlayRicochet
 * Module    : weapon
 * Signature : uint32_t GunShot_PlayRicochet(uint32_t arg1)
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

uint32_t GunShot_PlayRicochet(uint32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;

  if (globalData_00540834 != -1) {
    iVal1 = Flow_GetFrames();
    if (iVal1 - globalData_00540834 < 0) {
      iVal1 = Flow_GetFrames();
      iVal2 = globalData_00540834;
    }
    else {
      iVal2 = Flow_GetFrames();
      iVal1 = globalData_00540834;
    }
    if (iVal2 - iVal1 <= globalData_005be3d4) {
      return;
    }
  }
  uVal3 = Game_GetRandom(4);
  iVal1 = Random_Int(uVal3);
  uVal3 = Level_GetDynamic((&globalPointer_string_riccochet_1_0054083c)[iVal1]);
  iVal1 = Sound_Play(uVal3);
  if (iVal1 != 0) {
    Sound_SetPos(iVal1,arg1);
  }
  globalData_00540834 = Flow_GetFrames();
  uVal3 = Game_GetRandom(6);
  iVal1 = Random_Int(uVal3);
  globalData_005be3d4 = iVal1 + 6;
  return;
}
