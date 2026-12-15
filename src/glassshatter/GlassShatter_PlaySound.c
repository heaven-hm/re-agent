/*
 * Project I.G.I. (2000) - decompiled function 0044A630
 *
 * Name      : GlassShatter_PlaySound
 * Module    : glassshatter
 * Signature : void GlassShatter_PlaySound(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_PlaySound(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  unsignedValue1 = Game_GetRandom(3);
  integerValue2 = Random_Int(unsignedValue1);
  unsignedValue1 = Script_FormatString(string_glass_crush_1_0053c880 + integerValue2 * 0x20);
  integerValue2 = Sound_Play(unsignedValue1);
  if (integerValue2 != 0) {
    Sound_SetPos(integerValue2,parameter1);
  }
  return;
}
