/*
 * Project I.G.I. (2000) - decompiled function 0041EA70
 *
 * Name      : ListBox_Changed
 * Module    : menu
 * Signature : void ListBox_Changed(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ListBox_Changed(int32_t parameter1,uint32_t parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  char *codePointer8;
  char *codePointer9;
  char acStack_40 [64];

  integerValue2 = *(int32_t *)(parameter1 + 0xd8);
  integerValue3 = *(int32_t *)(parameter1 + 0xd4);
  integerValue4 = MenuManager_FindFont(*(uint32_t *)(parameter1 + 0x44),parameter1 + 0x94);
  if (*(int32_t *)(parameter1 + 0xbf4) != 0) {
    Text_Free(*(int32_t *)(parameter1 + 0xbf4));
    *(uint32_t *)(parameter1 + 0xbf4) = 0;
  }
  if (integerValue4 != 0) {
    integerValue4 = Text_New(integerValue4,0,0,&globalData_00567c74);
    *(int32_t *)(parameter1 + 0xbf4) = integerValue4;
    *(uint32_t *)(integerValue4 + 0x20) = 0;
  }
  Script_Isexists(parameter1 + 0xbf8,parameter1);
  Script_Isexists(parameter1 + 0xc48,parameter1);
  Script_Isexists(parameter1 + 0xc98,parameter1);
  Script_Isexists(parameter1 + 0xce8,parameter1);
  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    Game_DataSymbolLoad(acStack_40,string_s_1_spr_0053b6ac,parameter1 + 0x54);
    unsignedValue6 = 0xffffffff;
    codePointer8 = acStack_40;
    do {
      codePointer9 = codePointer8;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer9 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer9;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer8 = codePointer9 + -unsignedValue6;
    codePointer9 = (char *)(*(int32_t *)(parameter1 + 0xd4) + 0x54);
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer9 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer9 = codePointer9 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer9 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer9 = codePointer9 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_2_spr_0053b6a0,parameter1 + 0x54);
    unsignedValue6 = 0xffffffff;
    codePointer8 = acStack_40;
    do {
      codePointer9 = codePointer8;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer9 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer9;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer8 = codePointer9 + -unsignedValue6;
    codePointer9 = (char *)(*(int32_t *)(parameter1 + 0xd8) + 0x54);
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer9 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer9 = codePointer9 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer9 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer9 = codePointer9 + 1;
    }
  }
  *(uint32_t *)(*(int32_t *)(parameter1 + 0xd4) + 0x44) = *(uint32_t *)(parameter1 + 0x44);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0xd8) + 0x44) = *(uint32_t *)(parameter1 + 0x44);
  integerValue4 = *(int32_t *)(parameter1 + 0xd4);
  unsignedValue6 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)])
            (integerValue4,parameter2);
  integerValue4 = *(int32_t *)(parameter1 + 0xd8);
  unsignedValue6 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)])
            (integerValue4,parameter2);
  integerValue4 = *(int32_t *)(integerValue2 + 0x2c);
  integerValue5 = *(int32_t *)(integerValue3 + 0x2c);
  if (integerValue5 <= integerValue4) {
    integerValue5 = integerValue4;
  }
  *(int32_t *)(parameter1 + 0x28) =
       *(int32_t *)(parameter1 + 0xbec) + *(int32_t *)(integerValue2 + 0x28) + 6 + *(int32_t *)(integerValue3 + 0x28);
  *(int32_t *)(parameter1 + 0x2c) = integerValue5 + 4;
  unsignedValue6 = Param_GetChangedEvent();
  unsignedValue7 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (unsignedValue7 & 0xffff)])(parameter1,parameter2);
  return;
}
