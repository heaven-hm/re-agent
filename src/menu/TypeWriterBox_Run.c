/*
 * Project I.G.I. (2000) - decompiled function 0041A600
 *
 * Name      : TypeWriterBox_Run
 * Module    : menu
 * Signature : void TypeWriterBox_Run(int32_t parameter1)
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

void TypeWriterBox_Run(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  char *codePointer6;

  if (*(int32_t *)(parameter1 + 0x6c) == 0) {
    integerValue2 = *(int32_t *)(parameter1 + 0x58);
    unsignedValue4 = 0xffffffff;
    codePointer6 = *(char **)(integerValue2 + 0x20 + *(int32_t *)(parameter1 + 0x60) * 0x24);
    do {
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer6 + 1;
    } while (characterValue1 != '\0');
    *(uint32_t *)(parameter1 + 0x74) = 0;
    *(uint32_t *)(parameter1 + 0x6c) = 3;
    if (~unsignedValue4 - 1 == *(int32_t *)(parameter1 + 0x68)) {
      integerValue5 = *(int32_t *)(parameter1 + 0x60) + 1;
      if (integerValue5 == *(int32_t *)(parameter1 + 0x5c)) {
        integerValue5 = 0;
      }
      integerValue3 = *(int32_t *)(integerValue2 + 0x10 + integerValue5 * 0x24);
      if (integerValue3 == -1) {
        *(uint32_t *)(parameter1 + 0x6c) = 0xfd;
        *(uint32_t *)(parameter1 + 0x74) = 1;
      }
      else {
        *(int32_t *)(parameter1 + 0x6c) = integerValue3 + 3;
      }
      *(int32_t *)(parameter1 + 0x60) = integerValue5;
      *(uint32_t *)(parameter1 + 0x68) = 0;
      if (*(int32_t *)(integerValue2 + integerValue5 * 0x24 + 0x14) != 0) {
        *(int32_t *)(parameter1 + 100) = integerValue5;
      }
    }
    else {
      *(int32_t *)(parameter1 + 0x68) = *(int32_t *)(parameter1 + 0x68) + 1;
    }
  }
  else {
    *(int32_t *)(parameter1 + 0x6c) = *(int32_t *)(parameter1 + 0x6c) + -1;
  }
  *(int32_t *)(parameter1 + 0x70) = *(int32_t *)(parameter1 + 0x70) + 1;
  unsignedValue4 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue4 & 0xffff) * 4))(parameter1);
  MenuManager_MarkBusy(*(uint32_t *)(parameter1 + 0x44));
  if ((((globalData_00c28c7f & 0x80) != 0) && ((globalData_00c28c8c & 0x80) != 0)) && ((globalData_00c28c7a & 0x80) != 0)
     ) {
    AnimSound_LoadParameters(1);
  }
  return;
}
