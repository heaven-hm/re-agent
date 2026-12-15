/*
 * Project I.G.I. (2000) - decompiled function 0041A4D0
 *
 * Name      : TypeWriterBox_Changed
 * Module    : menu
 * Signature : void TypeWriterBox_Changed(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TypeWriterBox_Changed(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t *pointerValue5;
  char **codePointerPointer6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  char *apcStack_10 [4];

  integerValue7 = 4;
  integerValue8 = *(int32_t *)(parameter1 + 0x44);
  pointerValue9 = (int32_t *)(parameter1 + 0x78);
  *(uint8_t **)(parameter1 + 0x58) = &globalData_00539c48;
  *(uint32_t *)(parameter1 + 0x5c) = 0x82;
  pointerValue5 = pointerValue9;
  do {
    if (*pointerValue5 != 0) {
      Text_Free(*pointerValue5);
    }
    pointerValue5 = pointerValue5 + 1;
    integerValue7 = integerValue7 + -1;
  } while (integerValue7 != 0);
  if (integerValue8 != 0) {
    apcStack_10[0] = string_font1_fnt_0053b574;
    apcStack_10[1] = string_font2_fnt_0053b568;
    apcStack_10[2] = string_font3_fnt_0053b55c;
    apcStack_10[3] = string_font4_fnt_0053b550;
    codePointerPointer6 = apcStack_10;
    integerValue7 = 4;
    do {
      integerValue1 = MenuManager_FindFont(integerValue8,*codePointerPointer6);
      if (integerValue1 != 0) {
        integerValue1 = Text_New(integerValue1,0,0,&globalData_00567c74);
        *pointerValue9 = integerValue1;
        *(uint32_t *)(integerValue1 + 0x20) = 0;
      }
      codePointerPointer6 = codePointerPointer6 + 1;
      pointerValue9 = pointerValue9 + 1;
      integerValue7 = integerValue7 + -1;
    } while (integerValue7 != 0);
    integerValue8 = 0;
    if (0 < *(int32_t *)(parameter1 + 0x5c)) {
      integerValue7 = 0;
      do {
        integerValue1 = integerValue7 + *(int32_t *)(parameter1 + 0x58);
        if (*(int32_t *)(integerValue1 + 0x18) == 0) {
          *(uint32_t *)(integerValue1 + 0x20) = *(uint32_t *)(integerValue1 + 0x1c);
        }
        else {
          unsignedValue2 = MenuManager_GetString(*(uint32_t *)(parameter1 + 0x44),*(uint32_t *)(integerValue1 + 0x1c));
          *(uint32_t *)(integerValue1 + 0x20) = unsignedValue2;
        }
        integerValue8 = integerValue8 + 1;
        integerValue7 = integerValue7 + 0x24;
      } while (integerValue8 < *(int32_t *)(parameter1 + 0x5c));
    }
  }
  unsignedValue3 = Param_GetChangedEvent();
  unsignedValue4 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
  return;
}
