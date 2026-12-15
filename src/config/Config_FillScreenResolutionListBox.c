/*
 * Project I.G.I. (2000) - decompiled function 00404450
 *
 * Name      : Config_FillScreenResolutionListBox
 * Module    : config
 * Signature : uint32_t Config_FillScreenResolutionListBox(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_FillScreenResolutionListBox(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint8_t ** uPtrPtr4;
  uint8_t * stackPtrArr_118 [6];
  uint8_t stackArr_100 [256];

  iVal1 = Script_GetArgInt(arg3,0);
  iVal2 = 0;
  uPtr3 = (uint32_t *)(&globalData_00567d98 + iVal1 * 0x404);
  if (0 < (int32_t)(&globalData_00568098)[iVal1 * 0x101]) {
    do {
      Game_DataSymbolLoad(stackArr_100,string_dx_dx_d_005382cc,*uPtr3,uPtr3[1],uPtr3[2]);
      ListBox_AddItem(stackArr_100,(uPtr3[2] << 0xd | *uPtr3) << 0xd | uPtr3[1]);
      uPtr3 = uPtr3 + 3;
      iVal2 = iVal2 + 1;
    } while (iVal2 < (int32_t)(&globalData_00568098)[iVal1 * 0x101]);
  }
  stackPtrArr_118[0] = (uint8_t *)0x0;
  stackPtrArr_118[2] = (uint8_t *)0x0;
  stackPtrArr_118[3] = (uint8_t *)0x0;
  stackPtrArr_118[4] = &globalData_00567c74;
  uPtrPtr4 = stackPtrArr_118;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr4;
    uPtrPtr4 = uPtrPtr4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
