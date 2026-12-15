/*
 * Project I.G.I. (2000) - decompiled function 0044A630
 *
 * Name      : GlassShatter_PlaySound
 * Module    : glassshatter
 * Signature : uint32_t GlassShatter_PlaySound(uint32_t position)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

uint32_t GlassShatter_PlaySound(uint32_t position)
{
  uint32_t random;
  int32_t intValue2;

  random = Game_GetRandom(3);
  intValue2 = Random_Int(random);
  random = Level_GetDynamic(string_glass_crush_1_0053c880 + intValue2 * 0x20);
  intValue2 = Sound_Play(random);
  if (intValue2 != 0) {
    Sound_SetPos(intValue2,position);
  }
  return 0;
}
