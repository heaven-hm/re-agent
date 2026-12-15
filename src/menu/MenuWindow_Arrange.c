/*
 * Project I.G.I. (2000) - decompiled function 004244B0
 *
 * Name      : MenuWindow_Arrange
 * Module    : menu
 * Signature : void MenuWindow_Arrange(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuWindow_Arrange(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  char acStack_24 [4];
  int32_t stackIntegerValue_20;
  int32_t stackIntegerValue_1c;
  uint8_t stackUnsignedValue_18;
  uint8_t stackUnsignedValue_17;
  int32_t stackIntegerValue_14;
  int32_t stackIntegerValue_10;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  integerValue6 = parameter1;
  stackUnsignedValue_18 = 0;
  stackUnsignedValue_17 = 0;
  stackIntegerValue_4 = parameter1;
  if (*(int32_t *)(parameter1 + 0x38) == 0) goto switchTable_0042455a_default;
  integerValue3 = 0;
  pointerValue5 = (int32_t *)(-(uint32_t)(**(int32_t **)(parameter1 + 8) != 0) & (uint32_t)*(int32_t **)(parameter1 + 8));
  integerValue4 = 0;
  parameter1 = 0;
  stackIntegerValue_4 = integerValue6;
  while (pointerValue5 != (int32_t *)0x0) {
    acStack_24[0] = '\0';
    if (((CodePointer *)(&globalData_00a96ae0)
                 [(_globalData_0053b920 >> 8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(pointerValue5 + 7)] !=
         (CodePointer *)0x0) &&
       ((*(CodePointer *)(&globalData_00a96ae0)
                  [(_globalData_0053b920 >> 8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(pointerValue5 + 7)])
                  (pointerValue5,acStack_24), acStack_24[0] != '\0')) {
      parameter1 = parameter1 + stackIntegerValue_1c;
      integerValue3 = integerValue3 + stackIntegerValue_20;
      integerValue4 = integerValue4 + 1;
    }
    pointerValue5 = (int32_t *)*pointerValue5;
    if ((pointerValue5 == (int32_t *)0x0) || (*pointerValue5 == 0)) break;
  }
  switch(*(uint32_t *)(integerValue6 + 0x38)) {
  case 1:
    stackIntegerValue_8 = *(int32_t *)(integerValue6 + 0x34);
    stackIntegerValue_10 = *(int32_t *)(integerValue6 + 0x24) + stackIntegerValue_8;
    stackUnsignedValue_17 = 1;
    break;
  case 2:
    stackUnsignedValue_17 = 1;
    stackIntegerValue_8 = (*(int32_t *)(integerValue6 + 0x2c) - parameter1) / (integerValue4 + 1);
    stackIntegerValue_10 = *(int32_t *)(integerValue6 + 0x24) + stackIntegerValue_8;
    break;
  case 3:
    stackIntegerValue_8 = *(int32_t *)(integerValue6 + 0x34);
    stackUnsignedValue_17 = 1;
    stackIntegerValue_10 = ((*(int32_t *)(integerValue6 + 0x2c) - stackIntegerValue_8 * integerValue4) + *(int32_t *)(integerValue6 + 0x24)) - parameter1;
    break;
  case 4:
    stackIntegerValue_c = *(int32_t *)(integerValue6 + 0x30);
    stackIntegerValue_14 = *(int32_t *)(integerValue6 + 0x20) + stackIntegerValue_c;
    goto label_00424665;
  case 5:
    stackIntegerValue_c = (*(int32_t *)(integerValue6 + 0x28) - integerValue3) / (integerValue4 + 1);
    stackIntegerValue_14 = *(int32_t *)(integerValue6 + 0x20) + stackIntegerValue_c;
    goto label_00424665;
  case 6:
    stackIntegerValue_c = *(int32_t *)(integerValue6 + 0x30);
    stackIntegerValue_14 = ((*(int32_t *)(integerValue6 + 0x28) - stackIntegerValue_c * integerValue4) + *(int32_t *)(integerValue6 + 0x20)) - integerValue3;
    goto label_00424665;
  case 7:
    stackIntegerValue_10 = *(int32_t *)(integerValue6 + 0x24) + *(int32_t *)(integerValue6 + 0x34);
    integerValue4 = integerValue4 + -1;
    if (integerValue4 < 1) {
      integerValue4 = 1;
    }
    stackUnsignedValue_17 = 1;
    stackIntegerValue_8 = ((*(int32_t *)(integerValue6 + 0x2c) + *(int32_t *)(integerValue6 + 0x34) * -2) - parameter1) / integerValue4;
    break;
  case 8:
    integerValue4 = integerValue4 + -1;
    stackIntegerValue_14 = *(int32_t *)(integerValue6 + 0x20) + *(int32_t *)(integerValue6 + 0x30);
    if (integerValue4 < 1) {
      integerValue4 = 1;
    }
    stackIntegerValue_c = ((*(int32_t *)(integerValue6 + 0x28) + *(int32_t *)(integerValue6 + 0x30) * -2) - integerValue3) / integerValue4;
label_00424665:
    stackUnsignedValue_18 = 1;
  }
switchTable_0042455a_default:
  unsignedPointer2 = *(uint32_t **)(integerValue6 + 8);
  if ((*unsignedPointer2 != 0) && (unsignedPointer2 != (uint32_t *)0x0)) {
    do {
      pointerValue5 = (int32_t *)*unsignedPointer2;
      if (pointerValue5 == (int32_t *)0x0) {
        unsignedValue1 = 0;
      }
      else {
        unsignedValue1 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_0053b920 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer2[7]] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0053b920 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer2[7]])
                  (unsignedPointer2,&stackUnsignedValue_18);
      }
      unsignedPointer2 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer2 != (uint32_t *)0x0);
  }
  unsignedPointer2 = *(uint32_t **)(integerValue6 + 8);
  if ((*unsignedPointer2 != 0) && (unsignedPointer2 != (uint32_t *)0x0)) {
    integerValue6 = globalData_0053b910;
    do {
      pointerValue5 = (int32_t *)*unsignedPointer2;
      if (pointerValue5 == (int32_t *)0x0) {
        unsignedValue1 = 0;
      }
      else {
        unsignedValue1 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)(uint16_t)unsignedPointer2[7] + integerValue6 * 0x180] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)(uint16_t)unsignedPointer2[7] + integerValue6 * 0x180])(unsignedPointer2);
        integerValue6 = globalData_0053b910;
      }
      unsignedPointer2 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer2 != (uint32_t *)0x0);
  }
  return;
}
