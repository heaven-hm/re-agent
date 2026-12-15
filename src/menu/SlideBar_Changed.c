/*
 * Project I.G.I. (2000) - decompiled function 0041F740
 *
 * Name      : SlideBar_Changed
 * Module    : menu
 * Signature : void SlideBar_Changed(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_Changed(int32_t parameter1,uint32_t parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  char characterValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  char *codePointer10;
  int32_t integerValue11;
  char *codePointer12;
  long double floatValue13;
  char acStack_40 [64];

  integerValue4 = parameter1;
  integerValue2 = *(int32_t *)(parameter1 + 0x9c);
  integerValue3 = *(int32_t *)(parameter1 + 0x98);
  Script_Isexists(parameter1 + 0xb8,parameter1);
  Script_Isexists(parameter1 + 0x108,parameter1);
  Script_Isexists(parameter1 + 0x158,parameter1);
  integerValue11 = parameter1 + 0x1a8;
  Script_Isexists(integerValue11,parameter1);
  Script_Isexists(parameter1 + 0x1f8,parameter1);
  characterValue5 = VarString_HasExpr(integerValue11);
  if (characterValue5 == '\0') {
    *(uint32_t *)(parameter1 + 0xa8) = 0x3d4ccccd;
  }
  else {
    floatValue13 = (long double)VarString_EvalReal(integerValue11,parameter1);
    *(float *)(parameter1 + 0xa8) = (float)floatValue13;
  }
  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    integerValue11 = parameter1 + 0x54;
    Game_DataSymbolLoad(acStack_40,string_s_1_spr_0053b6ac,integerValue11);
    unsignedValue8 = 0xffffffff;
    codePointer10 = acStack_40;
    do {
      codePointer12 = codePointer10;
      if (unsignedValue8 == 0) break;
      unsignedValue8 = unsignedValue8 - 1;
      codePointer12 = codePointer10 + 1;
      characterValue5 = *codePointer10;
      codePointer10 = codePointer12;
    } while (characterValue5 != '\0');
    unsignedValue8 = ~unsignedValue8;
    codePointer10 = codePointer12 + -unsignedValue8;
    codePointer12 = (char *)(*(int32_t *)(parameter1 + 0x98) + 0x54);
    for (unsignedValue9 = unsignedValue8 >> 2; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
      *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
      codePointer10 = codePointer10 + 4;
      codePointer12 = codePointer12 + 4;
    }
    for (unsignedValue8 = unsignedValue8 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
      *codePointer12 = *codePointer10;
      codePointer10 = codePointer10 + 1;
      codePointer12 = codePointer12 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_2_spr_0053b6a0,integerValue11);
    unsignedValue8 = 0xffffffff;
    codePointer10 = acStack_40;
    do {
      codePointer12 = codePointer10;
      if (unsignedValue8 == 0) break;
      unsignedValue8 = unsignedValue8 - 1;
      codePointer12 = codePointer10 + 1;
      characterValue5 = *codePointer10;
      codePointer10 = codePointer12;
    } while (characterValue5 != '\0');
    unsignedValue8 = ~unsignedValue8;
    codePointer10 = codePointer12 + -unsignedValue8;
    codePointer12 = (char *)(*(int32_t *)(parameter1 + 0x9c) + 0x54);
    for (unsignedValue9 = unsignedValue8 >> 2; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
      *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
      codePointer10 = codePointer10 + 4;
      codePointer12 = codePointer12 + 4;
    }
    for (unsignedValue8 = unsignedValue8 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
      *codePointer12 = *codePointer10;
      codePointer10 = codePointer10 + 1;
      codePointer12 = codePointer12 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_3_spr_0053b6cc,integerValue11);
    unsignedValue6 = MenuManager_FindSprite(*(uint32_t *)(parameter1 + 0x44),acStack_40);
    *(uint32_t *)(parameter1 + 0x94) = unsignedValue6;
  }
  integerValue11 = *(int32_t *)(parameter1 + 0x98);
  unsignedValue8 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue11 + 0x1c)])
            (integerValue11,parameter2);
  integerValue11 = *(int32_t *)(parameter1 + 0x9c);
  unsignedValue8 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue11 + 0x1c)])
            (integerValue11,parameter2);
  codePointer10 = (char *)(parameter1 + 0xb4);
  pointerValue1 = (int32_t *)(parameter1 + 0xac);
  integerValue11 = 4;
  parameter1 = 4;
  if (*codePointer10 == '\0') {
    parameter1 = *pointerValue1 + *(int32_t *)(integerValue2 + 0x2c) + 6 + *(int32_t *)(integerValue3 + 0x2c);
    if (*(int32_t *)(integerValue4 + 0x94) != 0) {
      integerValue11 = *(int32_t *)(integerValue3 + 0x28);
      if (*(int32_t *)(integerValue3 + 0x28) <= *(int32_t *)(integerValue2 + 0x28)) {
        integerValue11 = *(int32_t *)(integerValue2 + 0x28);
      }
      integerValue7 = Sprite_Width(*(int32_t *)(integerValue4 + 0x94));
      if (integerValue7 < integerValue11) {
        integerValue11 = *(int32_t *)(integerValue2 + 0x28);
        if (integerValue11 < *(int32_t *)(integerValue3 + 0x28)) {
          integerValue11 = *(int32_t *)(integerValue3 + 0x28);
        }
      }
      else {
        integerValue11 = Sprite_Width(*(uint32_t *)(integerValue4 + 0x94));
      }
      integerValue11 = integerValue11 + 4;
    }
  }
  else {
    integerValue11 = *pointerValue1 + *(int32_t *)(integerValue2 + 0x28) + 6 + *(int32_t *)(integerValue3 + 0x28);
    if (*(int32_t *)(integerValue4 + 0x94) != 0) {
      parameter1 = *(int32_t *)(integerValue3 + 0x2c);
      if (*(int32_t *)(integerValue3 + 0x2c) <= *(int32_t *)(integerValue2 + 0x2c)) {
        parameter1 = *(int32_t *)(integerValue2 + 0x2c);
      }
      integerValue7 = Sprite_Height(*(int32_t *)(integerValue4 + 0x94));
      if (integerValue7 < parameter1) {
        if (*(int32_t *)(integerValue2 + 0x2c) < *(int32_t *)(integerValue3 + 0x2c)) {
          parameter1 = *(int32_t *)(integerValue3 + 0x2c) + 4;
        }
        else {
          parameter1 = *(int32_t *)(integerValue2 + 0x2c) + 4;
        }
      }
      else {
        parameter1 = Sprite_Height(*(uint32_t *)(integerValue4 + 0x94));
        parameter1 = parameter1 + 4;
      }
    }
  }
  *(int32_t *)(integerValue4 + 0x28) = integerValue11;
  *(int32_t *)(integerValue4 + 0x2c) = parameter1;
  unsignedValue8 = Param_GetChangedEvent();
  unsignedValue9 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (unsignedValue9 & 0xffff)])(integerValue4,parameter2);
  return;
}
