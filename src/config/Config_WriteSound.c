/*
 * Project I.G.I. (2000) - decompiled function 00405E00
 *
 * Name      : Config_WriteSound
 * Module    : config
 * Signature : void Config_WriteSound(uint32_t parameter1,int32_t parameter2)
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

void Config_WriteSound(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint8_t localValue_400 [1024];

  parameter2 = parameter2 * 0x564;
  integerValue1 = Game_DataSymbolLoad(localValue_400,string_s_d_f_0053838c,"GOSoundSpeech",
                              (int32_t)(char)(&globalData_00bc25ba)[parameter2],
                              (double)*(float *)(&globalData_00bc25b4 + parameter2));
  integerValue2 = Game_DataSymbolLoad(localValue_400 + integerValue1,string_s_d_f_0053838c,"GOSoundMusic",
                              (int32_t)(char)(&globalData_00bc25b9)[parameter2],
                              (double)*(float *)(&globalData_00bc25b0 + parameter2));
  integerValue3 = Game_DataSymbolLoad(localValue_400 + integerValue1 + integerValue2,string_s_d_f_0053838c,"GOSoundFX",
                              (int32_t)(char)(&globalData_00bc25b8)[parameter2],
                              (double)*(float *)(&globalData_00bc25ac + parameter2));
  File_Write(parameter1,localValue_400,integerValue1 + integerValue2 + integerValue3);
  return;
}
