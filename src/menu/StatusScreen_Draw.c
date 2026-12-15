/*
 * Project I.G.I. (2000) - decompiled function 00486F30
 *
 * Name      : StatusScreen_Draw
 * Module    : menu
 * Signature : void StatusScreen_Draw(int32_t parameter1)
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

void StatusScreen_Draw(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint8_t *unsignedPointer9;
  uint8_t *unsignedPointer10;
  uint32_t *unsignedPointer11;
  uint8_t stackArray_40 [64];

  integerValue3 = Game_Get();
  integerValue3 = *(int32_t *)(integerValue3 + 0x5c);
  integerValue4 = Game_Get();
  integerValue5 = Display_GetActiveMode();
  integerValue5 = *(int32_t *)(integerValue5 + 4);
  integerValue6 = Display_GetActiveMode();
  integerValue2 = parameter1;
  integerValue6 = *(int32_t *)(integerValue6 + 8);
  Scene_Select(parameter1 + 0x20,1);
  unsignedPointer11 = *(uint32_t **)(integerValue2 + 8);
  if ((*unsignedPointer11 != 0) && (unsignedPointer11 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer11;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue7 = 0;
      }
      else {
        unsignedValue7 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue8 = StatusScreen_GetEvent_004E7530();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue8 * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue8 * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])(unsignedPointer11);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer11 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(integerValue4 + 0xb4) == integerValue3) && (integerValue4 = Computer_Get(), integerValue4 == 0)) {
    integerValue3 = **(int32_t **)(integerValue3 + 0x68);
    parameter1 = integerValue2;
    if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_00540b5c & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_00540b5c & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])
                (integerValue3,&parameter1);
    }
    if (*(char *)(globalData_00bc2360 + 0x70) != '\0') {
      integerValue3 = LevelFlow_GetTicksLeft();
      integerValue4 = LevelFlow_GetTicksLeft();
      integerValue4 = (integerValue4 / 0x1e) % 0x3c;
      unsignedPointer10 = &globalData_00541078;
      if (integerValue4 == 1) {
        unsignedPointer10 = &globalData_00567c74;
      }
      unsignedPointer9 = &globalData_00541078;
      if (integerValue3 / 0x708 == 1) {
        unsignedPointer9 = &globalData_00567c74;
      }
      Game_DataSymbolLoad(stackArray_40,string_Time_Left_d_minute_s_d_secon_00541054,integerValue3 / 0x708,
                          unsignedPointer9,integerValue4,unsignedPointer10);
      Text_SetString(*(uint32_t *)(integerValue2 + 0x4dc),stackArray_40);
      *(float *)(*(int32_t *)(integerValue2 + 0x4dc) + 4) = (float)integerValue5 * 0.8125;
      *(float *)(*(int32_t *)(integerValue2 + 0x4dc) + 8) = (float)integerValue6 * 0.041666668;
      Text_DrawAlt(*(uint32_t *)(integerValue2 + 0x4dc));
    }
  }
  AnimSound_LoadParameters();
  return;
}
