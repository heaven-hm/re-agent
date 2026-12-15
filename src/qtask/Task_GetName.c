/*
 * Project I.G.I. (2000) - decompiled function 004F1270
 *
 * Name      : Task_GetName
 * Module    : qtask
 * Signature : void Task_GetName(char *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_GetName(char *parameter1,int32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;
  char localValue_40 [64];

  unsignedValue2 = Level_GetNameEvent();
  if ((&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter2 + 0x1c)] == 0) {
    unsignedValue3 = Task_GetId(parameter2);
    unsignedValue3 = TaskType_GetName(*(uint16_t *)(parameter2 + 0x1c),unsignedValue3);
    Game_DataSymbolLoad(parameter1,string_s_d_0054e0c0,unsignedValue3);
    return;
  }
  unsignedValue2 = Level_GetNameEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter2 + 0x1c)])
            (parameter2,localValue_40);
  unsignedValue2 = 0xffffffff;
  codePointer5 = localValue_40;
  do {
    codePointer6 = codePointer5;
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    codePointer6 = codePointer5 + 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  codePointer5 = codePointer6 + -unsignedValue2;
  for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)parameter1 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    parameter1 = parameter1 + 4;
  }
  for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *parameter1 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
