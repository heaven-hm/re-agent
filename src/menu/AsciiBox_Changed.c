/*
 * Project I.G.I. (2000) - decompiled function 0041CC40
 *
 * Name      : AsciiBox_Changed
 * Module    : menu
 * Signature : uint32_t AsciiBox_Changed(int32_t arg1, uint32_t arg2)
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

uint32_t AsciiBox_Changed(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;

  if (*(int32_t *)(arg1 + 0xd8) != 0) {
    Text_Free(*(int32_t *)(arg1 + 0xd8));
    *(uint32_t *)(arg1 + 0xd8) = 0;
  }
  if (*(int32_t *)(arg1 + 0x44) != 0) {
    iVal1 = MenuManager_FindFont(*(int32_t *)(arg1 + 0x44),arg1 + 0x54);
    *(int32_t *)(arg1 + 0xd4) = iVal1;
    if (iVal1 != 0) {
      iVal1 = Text_New(iVal1,0,0,&globalData_00567c74);
      *(int32_t *)(arg1 + 0xd8) = iVal1;
      *(uint32_t *)(iVal1 + 0x20) = 0;
      Text_SetString(*(uint32_t *)(arg1 + 0xd8),string_ABCDEFGHIJKLMNOPQRSTUVWXYZ_abcde_0053b608);
      iVal1 = Text_GetHeight(*(uint32_t *)(arg1 + 0xd8));
      *(int32_t *)(arg1 + 0xec) = iVal1 + 2;
    }
  }
  AsciiBox_Reload(arg1);
  iVal1 = *(int32_t *)(arg1 + 0xf4);
  uVal2 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
            (iVal1,arg2);
  uVal2 = Param_GetChangedEvent();
  uVal3 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uVal3 & 0xffff)])(arg1,arg2);
  return;
}
