/*
 * Project I.G.I. (2000) - decompiled function 004EC0E0
 *
 * Name      : AnimTrigger_Fire
 * Module    : anim
 * Signature : void AnimTrigger_Fire(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTrigger_Fire(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  integerValue1 = 0;
  if (0 < globalData_00a5ef84) {
    pointerValue2 = &globalData_00a5ec80;
    while (*pointerValue2 != parameter1) {
      integerValue1 = integerValue1 + 1;
      pointerValue2 = pointerValue2 + 3;
      if (globalData_00a5ef84 <= integerValue1) {
        return;
      }
    }
    localValue_c = parameter2;
    localValue_8 = (&globalData_00a5ec88)[integerValue1 * 3];
    localValue_4 = parameter3;
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_00a5ec84 + integerValue1 * 0xc) + (_globalData_0054db80 & 0xff) * 0x180])
              (0,&localValue_c);
  }
  return;
}
