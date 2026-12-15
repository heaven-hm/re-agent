/*
 * Project I.G.I. (2000) - decompiled function 0046AC30
 *
 * Name      : ComputerMenu_Run
 * Module    : menu
 * Signature : void ComputerMenu_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMenu_Run(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t *pointerValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  char characterValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  uint32_t *unsignedPointer11;
  uint32_t unsignedValue12;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue9 = Computer_Get();
  integerValue9 = *(int32_t *)(integerValue9 + 0x14);
  unsignedValue12 = 0;
  integerValue10 = Display_GetActiveMode();
  floatValue4 = (float)*(int32_t *)(integerValue10 + 4);
  integerValue10 = Display_GetActiveMode();
  floatValue5 = (float)*(int32_t *)(integerValue10 + 8);
  characterValue8 = Game_IsPaused();
  if (characterValue8 == '\0') {
    if (*(int32_t *)(parameter1 + 0x38) != 0) {
      QTask_CleanupTypes(parameter1);
      AI_NoNewFunctionForMenu(*(uint32_t *)(parameter1 + 0x38));
      *(uint32_t *)(parameter1 + 0x38) = 0;
    }
    if (*(char *)(parameter1 + 0x2c) == '\0') {
      integerValue10 = Config_GetActivePlayerProfileRecord();
      floatValue1 = *(float *)(integerValue9 + 0x1b4);
      if (*(int32_t *)(integerValue10 + 0x538) != 0) {
        floatValue1 = floatValue1 * -1.0;
      }
      floatValue6 = *(float *)(integerValue9 + 0x1b0) * floatValue4 * 0.5 + *(float *)(parameter1 + 0x24);
      *(float *)(parameter1 + 0x24) = floatValue6;
      floatValue1 = floatValue1 * floatValue5 * 0.5 + *(float *)(parameter1 + 0x28);
      *(float *)(parameter1 + 0x28) = floatValue1;
      floatValue7 = floatValue4 * 0.0484375;
      if ((floatValue4 * 0.0484375 <= floatValue6) && (floatValue7 = floatValue4 - floatValue4 * 0.0453125, floatValue6 <= floatValue7)) {
        floatValue7 = floatValue6;
      }
      *(float *)(parameter1 + 0x24) = floatValue7;
      floatValue4 = floatValue5 * 0.054166667;
      if ((floatValue5 * 0.054166667 <= floatValue1) && (floatValue4 = floatValue5 - floatValue5 * 0.09583333, floatValue1 <= floatValue4)) {
        floatValue4 = floatValue1;
      }
      *(float *)(parameter1 + 0x28) = floatValue4;
    }
    if (((uint8_t)globalData_00c28f8c & 1) != 0) {
      unsignedValue12 = 0x10;
    }
    if (((uint8_t)globalData_00c28f8c & 2) != 0) {
      unsignedValue12 = unsignedValue12 | 0x20;
    }
    stackUnsignedValue_14 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x24));
    stackUnsignedValue_c = stackUnsignedValue_14;
    stackUnsignedValue_4 = 0;
    stackUnsignedValue_14 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x28));
    stackUnsignedValue_8 = stackUnsignedValue_14;
    MenuItemTask_SendPointer(*(uint32_t *)(parameter1 + 0x20),&stackUnsignedValue_c);
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x30);
    unsignedPointer11 = *(uint32_t **)(parameter1 + 8);
    *(uint32_t *)(parameter1 + 0x30) = unsignedValue12;
    *(uint32_t *)(parameter1 + 0x34) = ~unsignedValue2 & unsignedValue12;
    if ((*unsignedPointer11 != 0) && (unsignedPointer11 != (uint32_t *)0x0)) {
      do {
        pointerValue3 = (int32_t *)*unsignedPointer11;
        if (pointerValue3 == (int32_t *)0x0) {
          unsignedValue12 = 0;
        }
        else {
          unsignedValue12 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue12;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer11[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer11[7] * 4))(unsignedPointer11);
        }
        unsignedPointer11 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (unsignedPointer11 != (uint32_t *)0x0);
    }
  }
  return;
}
