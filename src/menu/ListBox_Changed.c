/*
 * Project I.G.I. (2000) - decompiled function 0041EA70
 *
 * Name      : ListBox_Changed
 * Module    : menu
 * Signature : uint32_t ListBox_Changed(int32_t arg1, uint32_t arg2)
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

uint32_t ListBox_Changed(int32_t arg1, uint32_t arg2)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  char * cPtr8;
  char * cPtr9;
  char acStack_40 [64];

  iVal2 = *(int32_t *)(arg1 + 0xd8);
  iVal3 = *(int32_t *)(arg1 + 0xd4);
  iVal4 = MenuManager_FindFont(*(uint32_t *)(arg1 + 0x44),arg1 + 0x94);
  if (*(int32_t *)(arg1 + 0xbf4) != 0) {
    Text_Free(*(int32_t *)(arg1 + 0xbf4));
    *(uint32_t *)(arg1 + 0xbf4) = 0;
  }
  if (iVal4 != 0) {
    iVal4 = Text_New(iVal4,0,0,&globalData_00567c74);
    *(int32_t *)(arg1 + 0xbf4) = iVal4;
    *(uint32_t *)(iVal4 + 0x20) = 0;
  }
  VarString_Bind(arg1 + 0xbf8,arg1);
  VarString_Bind(arg1 + 0xc48,arg1);
  VarString_Bind(arg1 + 0xc98,arg1);
  VarString_Bind(arg1 + 0xce8,arg1);
  if (*(int32_t *)(arg1 + 0x44) != 0) {
    Game_DataSymbolLoad(acStack_40,string_s_1_spr_0053b6ac,arg1 + 0x54);
    uVal6 = 0xffffffff;
    cPtr8 = acStack_40;
    do {
      cPtr9 = cPtr8;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr9 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr9;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr8 = cPtr9 + -uVal6;
    cPtr9 = (char *)(*(int32_t *)(arg1 + 0xd4) + 0x54);
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr9 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr9 = cPtr9 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr9 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr9 = cPtr9 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_2_spr_0053b6a0,arg1 + 0x54);
    uVal6 = 0xffffffff;
    cPtr8 = acStack_40;
    do {
      cPtr9 = cPtr8;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr9 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr9;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr8 = cPtr9 + -uVal6;
    cPtr9 = (char *)(*(int32_t *)(arg1 + 0xd8) + 0x54);
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr9 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr9 = cPtr9 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr9 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr9 = cPtr9 + 1;
    }
  }
  *(uint32_t *)(*(int32_t *)(arg1 + 0xd4) + 0x44) = *(uint32_t *)(arg1 + 0x44);
  *(uint32_t *)(*(int32_t *)(arg1 + 0xd8) + 0x44) = *(uint32_t *)(arg1 + 0x44);
  iVal4 = *(int32_t *)(arg1 + 0xd4);
  uVal6 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c)])
            (iVal4,arg2);
  iVal4 = *(int32_t *)(arg1 + 0xd8);
  uVal6 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c)])
            (iVal4,arg2);
  iVal4 = *(int32_t *)(iVal2 + 0x2c);
  iVal5 = *(int32_t *)(iVal3 + 0x2c);
  if (iVal5 <= iVal4) {
    iVal5 = iVal4;
  }
  *(int32_t *)(arg1 + 0x28) =
       *(int32_t *)(arg1 + 0xbec) + *(int32_t *)(iVal2 + 0x28) + 6 + *(int32_t *)(iVal3 + 0x28);
  *(int32_t *)(arg1 + 0x2c) = iVal5 + 4;
  uVal6 = Param_GetChangedEvent();
  uVal7 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uVal7 & 0xffff)])(arg1,arg2);
  return;
}
