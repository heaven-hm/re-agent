/*
 * Project I.G.I. (2000) - decompiled function 00405D40
 *
 * Name      : Config_WriteGame
 * Module    : config
 * Signature : void Config_WriteGame(uint32_t parameter1,int32_t parameter2)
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

void Config_WriteGame(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  char *codePointer3;
  int32_t integerValue4;
  uint8_t localValue_100 [256];

  parameter2 = parameter2 * 0x564;
  integerValue1 = Game_DataSymbolLoad(localValue_100,string_s_s_00538380,"GOGameLang",
                              "ENGLISH" + *(int32_t *)(&globalData_00bc238c + parameter2) * 0x10);
  integerValue2 = Game_DataSymbolLoad(localValue_100 + integerValue1,string_s_s_00538380,"GOGameDiff",
                              &globalData_0053337c + *(int32_t *)(&globalData_00bc2388 + parameter2) * 0x10);
  codePointer3 = &globalData_00538378;
  if ((&globalData_00bc2390)[parameter2] == '\0') {
    codePointer3 = string_FALSE_00538370;
  }
  integerValue4 = Game_DataSymbolLoad(localValue_100 + integerValue1 + integerValue2,string_s_s_00538380,"GOIsBlood",codePointer3);
  File_Write(parameter1,localValue_100,integerValue1 + integerValue2 + integerValue4);
  return;
}
