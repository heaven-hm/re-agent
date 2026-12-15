/*
 * Project I.G.I. (2000) - decompiled function 00488040
 *
 * Name      : GuardTemplate_Spawn
 * Module    : ai
 * Signature : void GuardTemplate_Spawn(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardTemplate_Spawn(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;

  integerValue4 = Object_Create(parameter2,*(uint16_t *)(parameter1 + 0x1c),0);
  if (0 < *(int32_t *)(parameter1 + 0x20)) {
    Script_LevelqtaskidDAlready(*(int32_t *)(parameter1 + 0x20),integerValue4);
  }
  pointerValue5 = *(int32_t **)(parameter1 + 0x24);
  integerValue8 = 0;
  if (0 < *pointerValue5) {
    integerValue7 = 0;
    do {
      integerValue1 = pointerValue5[2];
      parameter2 = *(int32_t *)(integerValue1 + integerValue7) + integerValue4;
      unsignedValue6 = ParamOp_Copy(&parameter2);
      ParamType_Call(*(uint32_t *)(*(int32_t *)(parameter1 + 0x28) + integerValue8 * 4),
                     ((int32_t *)(integerValue1 + integerValue7))[1],unsignedValue6);
      pointerValue5 = *(int32_t **)(parameter1 + 0x24);
      integerValue8 = integerValue8 + 1;
      integerValue7 = integerValue7 + 0x10;
    } while (integerValue8 < *pointerValue5);
  }
  integerValue8 = List_Count((uint32_t *)(parameter1 + 8));
  if (integerValue8 != 0) {
    unsignedPointer2 = *(uint32_t **)(parameter1 + 8);
    for (unsignedPointer3 = (uint32_t *)*unsignedPointer2; unsignedPointer3 != (uint32_t *)0x0; unsignedPointer3 = (uint32_t *)*unsignedPointer3
        ) {
      GuardTemplate_Spawn(unsignedPointer2,integerValue4);
      unsignedPointer2 = unsignedPointer3;
    }
  }
  return;
}
