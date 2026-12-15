/*
 * Project I.G.I. (2000) - decompiled function 00405E00
 *
 * Name      : Config_WriteSound
 * Module    : config
 * Signature : uint32_t Config_WriteSound(uint32_t arg1, int32_t arg2)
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

uint32_t Config_WriteSound(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint8_t local_400 [1024];

  arg2 = arg2 * 0x564;
  iVal1 = Game_DataSymbolLoad(local_400,string_s_d_f_0053838c,"GOSoundSpeech",
                              (int32_t)(char)(&globalData_00bc25ba)[arg2],
                              (double)*(float *)(&globalData_00bc25b4 + arg2));
  iVal2 = Game_DataSymbolLoad(local_400 + iVal1,string_s_d_f_0053838c,"GOSoundMusic",
                              (int32_t)(char)(&globalData_00bc25b9)[arg2],
                              (double)*(float *)(&globalData_00bc25b0 + arg2));
  iVal3 = Game_DataSymbolLoad(local_400 + iVal1 + iVal2,string_s_d_f_0053838c,"GOSoundFX",
                              (int32_t)(char)(&globalData_00bc25b8)[arg2],
                              (double)*(float *)(&globalData_00bc25ac + arg2));
  File_Write(arg1,local_400,iVal1 + iVal2 + iVal3);
  return;
}
