/*
 * Project I.G.I. (2000) - decompiled function 0047C330
 *
 * Name      : GunShot_PlayRicochet
 * Module    : weapon
 * Signature : void GunShot_PlayRicochet(Vec3d * pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_PlayRicochet(Vec3d * pos)
{
  uint32_t position = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos)))));
  int32_t frames;
  int32_t frames2;
  uint32_t random;

  if (globalData_00540834 != -1) {
    frames = Flow_GetFrames();
    if (frames - globalData_00540834 < 0) {
      frames = Flow_GetFrames();
      frames2 = globalData_00540834;
    }
    else {
      frames2 = Flow_GetFrames();
      frames = globalData_00540834;
    }
    if (frames2 - frames <= globalData_005be3d4) {
      return;
    }
  }
  random = Game_GetRandom();
  frames = Random_Int(random);
  random = Level_GetDynamic((&globalPointer_string_riccochet_1_0054083c)[frames]);
  frames = Sound_Play(random);
  if (frames != 0) {
    Sound_SetPos(((Task *)igi_ptr((uintptr_t)((frames)))), ((Vec3d *)igi_ptr((uintptr_t)((position)))));
  }
  globalData_00540834 = Flow_GetFrames();
  random = Game_GetRandom();
  frames = Random_Int(random);
  globalData_005be3d4 = frames + 6;
  return;

}
