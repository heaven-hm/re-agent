/*
 * Project I.G.I. (2000) - decompiled function 0051B4F0
 *
 * Name      : AnimSound_Fire
 * Module    : anim
 * Signature : void AnimSound_Fire(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimSound_Fire(uint32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  integerValue2 = parameter2[1];
  if (*(char *)(integerValue2 + 0x20) == '\0') {
    unsignedValue1 = Script_FormatString();
    integerValue2 = Sound_Play(unsignedValue1,integerValue2);
    if (integerValue2 != 0) {
      Sound_SetPos(integerValue2,parameter2[2]);
      return;
    }
  }
  else {
    Sound_Play(*parameter2,integerValue2);
  }
  return;
}
