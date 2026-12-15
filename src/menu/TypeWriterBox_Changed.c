/*
 * Project I.G.I. (2000) - decompiled function 0041A4D0
 *
 * Name      : TypeWriterBox_Changed
 * Module    : menu
 * Signature : uint32_t TypeWriterBox_Changed(int32_t arg1, uint32_t arg2)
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

uint32_t TypeWriterBox_Changed(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t * ptrVal5;
  char ** cPtrPtr6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  char * apcStack_10 [4];

  iVal7 = 4;
  iVal8 = *(int32_t *)(arg1 + 0x44);
  ptrVal9 = (int32_t *)(arg1 + 0x78);
  *(uint8_t **)(arg1 + 0x58) = &globalData_00539c48;
  *(uint32_t *)(arg1 + 0x5c) = 0x82;
  ptrVal5 = ptrVal9;
  do {
    if (*ptrVal5 != 0) {
      Text_Free(*ptrVal5);
    }
    ptrVal5 = ptrVal5 + 1;
    iVal7 = iVal7 + -1;
  } while (iVal7 != 0);
  if (iVal8 != 0) {
    apcStack_10[0] = string_font1_fnt_0053b574;
    apcStack_10[1] = string_font2_fnt_0053b568;
    apcStack_10[2] = string_font3_fnt_0053b55c;
    apcStack_10[3] = string_font4_fnt_0053b550;
    cPtrPtr6 = apcStack_10;
    iVal7 = 4;
    do {
      iVal1 = MenuManager_FindFont(iVal8,*cPtrPtr6);
      if (iVal1 != 0) {
        iVal1 = Text_New(iVal1,0,0,&globalData_00567c74);
        *ptrVal9 = iVal1;
        *(uint32_t *)(iVal1 + 0x20) = 0;
      }
      cPtrPtr6 = cPtrPtr6 + 1;
      ptrVal9 = ptrVal9 + 1;
      iVal7 = iVal7 + -1;
    } while (iVal7 != 0);
    iVal8 = 0;
    if (0 < *(int32_t *)(arg1 + 0x5c)) {
      iVal7 = 0;
      do {
        iVal1 = iVal7 + *(int32_t *)(arg1 + 0x58);
        if (*(int32_t *)(iVal1 + 0x18) == 0) {
          *(uint32_t *)(iVal1 + 0x20) = *(uint32_t *)(iVal1 + 0x1c);
        }
        else {
          uVal2 = MenuManager_GetString(*(uint32_t *)(arg1 + 0x44),*(uint32_t *)(iVal1 + 0x1c));
          *(uint32_t *)(iVal1 + 0x20) = uVal2;
        }
        iVal8 = iVal8 + 1;
        iVal7 = iVal7 + 0x24;
      } while (iVal8 < *(int32_t *)(arg1 + 0x5c));
    }
  }
  uVal3 = Param_GetChangedEvent();
  uVal4 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
  return;
}
