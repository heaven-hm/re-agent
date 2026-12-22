/*
 * Project I.G.I. (2000) - decompiled function 0044A630
 *
 * Name      : GlassShatter_PlaySound
 * Module    : glassshatter
 * Signature : void GlassShatter_PlaySound(Vec3d * pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_PlaySound(Vec3d * pos)
{
  uint32_t position = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos)))));
  uint32_t random;
  int32_t intValue2;

  random = Game_GetRandom();
  intValue2 = Random_Int(random);
  random = Level_GetDynamic(string_glass_crush_1_0053c880 + intValue2 * 0x20);
  intValue2 = Sound_Play(random);
  if (intValue2 != 0) {
    Sound_SetPos(((Task *)igi_ptr((uintptr_t)((intValue2)))), ((Vec3d *)igi_ptr((uintptr_t)((position)))));
  }
  return;

}
