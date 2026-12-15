/*
 * Project I.G.I. (2000) - decompiled function 0052C900
 *
 * Name      : LevelScript_Run
 * Module    : core
 * Signature : void LevelScript_Run(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelScript_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint32_t stackUnsignedValue_8;
  char stackCharacterValue_4;

  if (*(int32_t *)(parameter1 + 0x24) == 0) {
    unsignedPointer4 = *(uint32_t **)(parameter1 + 8);
    *(uint32_t *)(parameter1 + 0x24) = -(uint32_t)(*unsignedPointer4 != 0) & (uint32_t)unsignedPointer4;
    if ((*unsignedPointer4 != 0) && (unsignedPointer4 != (uint32_t *)0x0)) {
      do {
        pointerValue1 = (int32_t *)*unsignedPointer4;
        if (pointerValue1 == (int32_t *)0x0) {
          unsignedValue3 = 0;
        }
        else {
          unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue3 = Param_GetChangedEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer4[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer4[7]])(unsignedPointer4,0);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer4 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer4 != (uint32_t *)0x0);
    }
  }
  while( true ) {
    integerValue2 = *(int32_t *)(parameter1 + 0x24);
    stackUnsignedValue_8 = *(uint32_t *)(parameter1 + 0x20);
    stackCharacterValue_4 = '\0';
    if ((integerValue2 == 0) ||
       ((*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(integerValue2 + 0x1c) + (uint32_t)globalData_0054f6f2 * 0x180])
                  (integerValue2,&stackUnsignedValue_8), stackCharacterValue_4 == '\0')) break;
    pointerValue1 = (int32_t *)**(uint32_t **)(parameter1 + 0x24);
    if (pointerValue1 == (int32_t *)0x0) {
      *(uint32_t *)(parameter1 + 0x24) = 0;
    }
    else {
      *(uint32_t *)(parameter1 + 0x24) = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
    }
  }
  return;
}
