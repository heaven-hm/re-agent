/*
 * Project I.G.I. (2000) - decompiled function 00460EE0
 *
 * Name      : Human_UpdateUse
 * Module    : human
 * Signature : void Human_UpdateUse(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdateUse(int32_t parameter1)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;
  char characterValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;
  uint32_t *unsignedPointer11;
  int32_t localValue_d8 [2];
  uint8_t localValue_d0 [24];
  uint8_t localValue_b8 [40];
  uint32_t localValue_90 [10];
  uint32_t localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  int32_t localValue_50 [2];
  uint32_t localValue_48 [6];
  uint32_t stackArray_30 [7];
  int32_t stackIntegerValue_14;
  int32_t stackIntegerValue_10;
  uint32_t stackUnsignedValue_c;

  Human_SetAttached(parameter1,0);
  if ((*(uint8_t *)(parameter1 + 0x2f4) & 4) != 0) {
    if (*(char *)(parameter1 + 0x7b8) == '\0') {
      localValue_d8[0] = parameter1;
      HumanView_GetEye(localValue_d0,*(uint32_t *)(parameter1 + 0x4ec));
      HumanView_GetMatrix(localValue_b8,*(uint32_t *)(parameter1 + 0x4ec));
      unsignedPointer10 = (uint32_t *)(parameter1 + 0x78);
      unsignedPointer11 = localValue_90;
      for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
        *unsignedPointer11 = *unsignedPointer10;
        unsignedPointer10 = unsignedPointer10 + 1;
        unsignedPointer11 = unsignedPointer11 + 1;
      }
      characterValue4 = Human_IsActivePlayer(parameter1);
      if (characterValue4 == '\0') {
        localValue_68 = 0x40490fdb;
      }
      else {
        localValue_68 = 0x3f490fdb;
      }
      localValue_60 = 0;
      localValue_5c = 0x40c00000;
      localValue_58 = 0;
      integerValue8 = 0;
      localValue_64 = localValue_68;
      pointerValue5 = (int32_t *)Game_GetTaskList0();
      if (0 < *pointerValue5) {
        integerValue9 = 8;
        do {
          integerValue6 = Game_GetTaskList0();
          unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue6 + integerValue9) + 0x1c);
          unsignedValue7 = Game_GetEvent2();
          codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue7 & 0xff) * 0x180];
          integerValue6 = Game_GetTaskList0(localValue_d8);
          (*codePointer2)(*(uint32_t *)(integerValue6 + integerValue9));
          integerValue8 = integerValue8 + 1;
          integerValue9 = integerValue9 + 4;
          pointerValue5 = (int32_t *)Game_GetTaskList0();
        } while (integerValue8 < *pointerValue5);
      }
      Human_SetAttached(parameter1,localValue_58);
    }
    if ((*(int32_t **)(parameter1 + 0x7b4) != (int32_t *)0x0) &&
       (integerValue8 = **(int32_t **)(parameter1 + 0x7b4), integerValue8 != 0)) {
      unsignedValue3 = *(uint32_t *)(parameter1 + 0x7bc);
      localValue_50[0] = parameter1;
      unsignedPointer10 = (uint32_t *)(parameter1 + 0x20);
      unsignedPointer11 = localValue_48;
      for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *unsignedPointer11 = *unsignedPointer10;
        unsignedPointer10 = unsignedPointer10 + 1;
        unsignedPointer11 = unsignedPointer11 + 1;
      }
      unsignedPointer10 = (uint32_t *)(parameter1 + 0x534);
      unsignedPointer11 = stackArray_30;
      for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *unsignedPointer11 = *unsignedPointer10;
        unsignedPointer10 = unsignedPointer10 + 1;
        unsignedPointer11 = unsignedPointer11 + 1;
      }
      stackIntegerValue_14 = parameter1 + 0x1b0;
      stackIntegerValue_10 = parameter1 + 0x110;
      stackUnsignedValue_c = unsignedValue3;
      unsignedValue7 = Game_GetEvent4();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c)])
                (integerValue8,localValue_50);
      *(int32_t *)(parameter1 + 0x7bc) = *(int32_t *)(parameter1 + 0x7bc) + 1;
    }
  }
  return;
}
