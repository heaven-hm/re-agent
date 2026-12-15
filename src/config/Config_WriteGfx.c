/*
 * Project I.G.I. (2000) - decompiled function 00405EC0
 *
 * Name      : Config_WriteGfx
 * Module    : config
 * Signature : uint32_t Config_WriteGfx(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_WriteGfx(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t local_200 [512];

  iVal4 = arg2 * 0x564;
  iVal1 = Game_DataSymbolLoad(local_200,string_s_d_d_d_005383a8,"GOGfxDisp",
                              (&globalData_00bc2394)[arg2 * 0x159],(&globalData_00bc2398)[arg2 * 0x159],
                              (&globalData_00bc239c)[arg2 * 0x159]);
  iVal2 = Game_DataSymbolLoad(local_200 + iVal1,string_s_s_00538364,"GOGfxDevice",
                              &globalData_00bc23a7 + iVal4);
  iVal3 = Game_DataSymbolLoad(local_200 + iVal1 + iVal2,string_s_f_0053839c,"GOGfxGamma",
                              (double)*(float *)(&globalData_00bc25a8 + iVal4));
  iVal3 = iVal1 + iVal2 + iVal3;
  iVal1 = Game_DataSymbolLoad(local_200 + iVal3,string_s_d_00538358,"GOGfxPerformance",
                              *(uint32_t *)(&globalData_00bc23a0 + iVal4));
  File_Write(arg1,local_200,iVal3 + iVal1);
  return;
}
