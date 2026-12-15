/*
 * Project I.G.I. (2000) - decompiled function 00405EC0
 *
 * Name      : Config_WriteGfx
 * Module    : config
 * Signature : void Config_WriteGfx(uint32_t parameter1,int32_t parameter2)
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

void Config_WriteGfx(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t localValue_200 [512];

  integerValue4 = parameter2 * 0x564;
  integerValue1 = Game_DataSymbolLoad(localValue_200,string_s_d_d_d_005383a8,"GOGfxDisp",
                              (&globalData_00bc2394)[parameter2 * 0x159],(&globalData_00bc2398)[parameter2 * 0x159],
                              (&globalData_00bc239c)[parameter2 * 0x159]);
  integerValue2 = Game_DataSymbolLoad(localValue_200 + integerValue1,string_s_s_00538364,"GOGfxDevice",
                              &globalData_00bc23a7 + integerValue4);
  integerValue3 = Game_DataSymbolLoad(localValue_200 + integerValue1 + integerValue2,string_s_f_0053839c,"GOGfxGamma",
                              (double)*(float *)(&globalData_00bc25a8 + integerValue4));
  integerValue3 = integerValue1 + integerValue2 + integerValue3;
  integerValue1 = Game_DataSymbolLoad(localValue_200 + integerValue3,string_s_d_00538358,"GOGfxPerformance",
                              *(uint32_t *)(&globalData_00bc23a0 + integerValue4));
  File_Write(parameter1,localValue_200,integerValue3 + integerValue1);
  return;
}
