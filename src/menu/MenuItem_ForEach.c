/*
 * Project I.G.I. (2000) - decompiled function 00505920
 *
 * Name      : MenuItem_ForEach
 * Module    : menu
 * Signature : void MenuItem_ForEach(int32_t parameter1,CodePointer *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuItem_ForEach(int32_t parameter1,CodePointer *parameter2,uint32_t parameter3)
{
  int32_t *pointerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t localValue_4;

  localValue_4 = 0;
  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  integerValue3 = localValue_4;
  if (**(uint32_t **)(parameter1 + 8) != 0) {
    while (localValue_4 = integerValue3, unsignedPointer2 = unsignedPointer5, unsignedPointer2 != (uint32_t *)0x0) {
      pointerValue1 = (int32_t *)*unsignedPointer2;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedPointer5 = (uint32_t *)0x0;
      }
      else {
        unsignedPointer5 = (uint32_t *)(-(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1);
      }
      unsignedValue4 = MenuItem_GetFindEvent();
      integerValue3 = localValue_4;
      if ((&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer2[7]] != 0) {
        unsignedValue4 = MenuItem_GetFindEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer2[7]])
                  (unsignedPointer2,&localValue_4);
        integerValue3 = 0;
        if (localValue_4 != 0) {
          (*parameter2)(localValue_4,parameter3);
          localValue_4 = 0;
          integerValue3 = localValue_4;
        }
      }
    }
  }
  return;
}
