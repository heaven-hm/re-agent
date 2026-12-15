/*
 * Project I.G.I. (2000) - decompiled function 00473620
 *
 * Name      : M16A2_Render
 * Module    : core
 * Signature : void M16A2_Render(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M16A2_Render(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint8_t stackArray_10 [16];

  pointerValue2 = parameter2;
  unsignedValue7 = 0;
  stackUnsignedValue_18 = 0;
  integerValue1 = *parameter2;
  Display_GetActiveMode();
  Display_GetActiveMode();
  unsignedValue3 = StatusScreen_GetEvent();
  unsignedValue4 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,pointerValue2);
  integerValue6 = *(int32_t *)(parameter1 + 0x14);
  unsignedValue3 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c)])
              (integerValue6,&stackUnsignedValue_18);
  }
  unsignedValue5 = Script_EvalConst(string_AMMO_ID_M203_00538e0c);
  integerValue6 = AmmoList_Find(stackUnsignedValue_18,unsignedValue5);
  if (integerValue6 != 0) {
    unsignedValue7 = *(uint32_t *)(integerValue6 + 4);
  }
  Gun_GetAmmoTextPos(&parameter2,&stackUnsignedValue_14,parameter1,integerValue1);
  Game_DataSymbolLoad(stackArray_10,&globalData_00540464,unsignedValue7);
  Text_SetString(*(uint32_t *)(integerValue1 + 0x4e0),stackArray_10);
  integerValue6 = Text_GetWidth(*(uint32_t *)(integerValue1 + 0x4e0));
  parameter2 = (int32_t *)((float)parameter2 - (float)integerValue6);
  *(int32_t **)(*(int32_t *)(integerValue1 + 0x4e0) + 4) = parameter2;
  *(uint32_t *)(*(int32_t *)(integerValue1 + 0x4e0) + 8) = stackUnsignedValue_14;
  Text_DrawAlt(*(uint32_t *)(integerValue1 + 0x4e0));
  parameter2 = (int32_t *)((float)parameter2 - 8.0);
  integerValue6 = Sprite_Width(integerValue1 + 0x14c);
  parameter2 = (int32_t *)((float)parameter2 - (float)integerValue6);
  Draw_Sprite(integerValue1 + 0x14c,parameter2,stackUnsignedValue_14,0x43000000,0x43000000,0x43000000,0,0,0);
  return;
}
