/*
 * Project I.G.I. (2000) - decompiled function 004EC0E0
 *
 * Name      : AnimTrigger_Fire
 * Module    : anim
 * Signature : void AnimTrigger_Fire(int intValue, void * obj, void * pos)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTrigger_Fire(int intValue, void * obj, void * pos)
{
  int32_t itemId = (int32_t)(intValue);
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(obj));
  uint32_t position = (uint32_t)igi_guest_addr((const void *)(pos));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  intValue1 = 0;
  if (0 < globalData_00a5ef84) {
    ptrVal2 = &globalData_00a5ec80;
    while (*ptrVal2 != itemId) {
      intValue1 = intValue1 + 1;
      ptrVal2 = ptrVal2 + 3;
      if (globalData_00a5ef84 <= intValue1) {
        return;
      }
    }
    localVar_c = object;
    localVar_8 = (&globalData_00a5ec88)[intValue1 * 3];
    localVar_4 = position;
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_00a5ec84 + intValue1 * 0xc) + (_globalData_0054db80 & 0xff) * 0x180])
              (0,&localVar_c);
  }
  return;

}
