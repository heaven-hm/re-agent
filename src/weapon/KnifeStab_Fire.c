/*
 * Project I.G.I. (2000) - decompiled function 0046DF70
 *
 * Name      : KnifeStab_Fire
 * Module    : weapon
 * Signature : void KnifeStab_Fire(uint32_t parameter1,uint32_t parameter2)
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

void KnifeStab_Fire(uint32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float stackFloatValue_4;

  stackFloatValue_4 = -0.2617994;
  integerValue2 = 0;
  do {
    integerValue1 = KnifeStab_Update(parameter2,stackFloatValue_4);
    if (integerValue1 != 0) {
      return;
    }
    stackFloatValue_4 = stackFloatValue_4 + 0.17453294;
    integerValue2 = integerValue2 + 1;
  } while (integerValue2 < 3);
  return;
}
