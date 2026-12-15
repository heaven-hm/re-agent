/*
 * Project I.G.I. (2000) - decompiled function 0041CC40
 *
 * Name      : AsciiBox_Changed
 * Module    : menu
 * Signature : void AsciiBox_Changed(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void AsciiBox_Changed(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  if (*(int32_t *)(parameter1 + 0xd8) != 0) {
    Text_Free(*(int32_t *)(parameter1 + 0xd8));
    *(uint32_t *)(parameter1 + 0xd8) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    integerValue1 = MenuManager_FindFont(*(int32_t *)(parameter1 + 0x44),parameter1 + 0x54);
    *(int32_t *)(parameter1 + 0xd4) = integerValue1;
    if (integerValue1 != 0) {
      integerValue1 = Text_New(integerValue1,0,0,&globalData_00567c74);
      *(int32_t *)(parameter1 + 0xd8) = integerValue1;
      *(uint32_t *)(integerValue1 + 0x20) = 0;
      Text_SetString(*(uint32_t *)(parameter1 + 0xd8),string_ABCDEFGHIJKLMNOPQRSTUVWXYZ_abcde_0053b608);
      integerValue1 = Text_GetHeight(*(uint32_t *)(parameter1 + 0xd8));
      *(int32_t *)(parameter1 + 0xec) = integerValue1 + 2;
    }
  }
  AsciiBox_Reload(parameter1);
  integerValue1 = *(int32_t *)(parameter1 + 0xf4);
  unsignedValue2 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
            (integerValue1,parameter2);
  unsignedValue2 = Param_GetChangedEvent();
  unsignedValue3 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (unsignedValue3 & 0xffff)])(parameter1,parameter2);
  return;
}
