/*
 * Project I.G.I. (2000) - decompiled function 00405D40
 *
 * Name      : Config_WriteGame
 * Module    : config
 * Signature : uint32_t Config_WriteGame(uint32_t arg1, int32_t arg2)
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

uint32_t Config_WriteGame(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  char * cPtr3;
  int32_t iVal4;
  uint8_t local_100 [256];

  arg2 = arg2 * 0x564;
  iVal1 = Game_DataSymbolLoad(local_100,string_s_s_00538380,"GOGameLang",
                              "ENGLISH" + *(int32_t *)(&globalData_00bc238c + arg2) * 0x10);
  iVal2 = Game_DataSymbolLoad(local_100 + iVal1,string_s_s_00538380,"GOGameDiff",
                              &globalData_0053337c + *(int32_t *)(&globalData_00bc2388 + arg2) * 0x10);
  cPtr3 = &globalData_00538378;
  if ((&globalData_00bc2390)[arg2] == '\0') {
    cPtr3 = string_FALSE_00538370;
  }
  iVal4 = Game_DataSymbolLoad(local_100 + iVal1 + iVal2,string_s_s_00538380,"GOIsBlood",cPtr3);
  File_Write(arg1,local_100,iVal1 + iVal2 + iVal4);
  return;
}
