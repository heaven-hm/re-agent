/*
 * Project I.G.I. (2000) - decompiled function 00405D40
 *
 * Name      : Config_WriteGame
 * Module    : config
 * Signature : void Config_WriteGame(void * dataPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_WriteGame(void * dataPtr, int intValue)
{
  uint32_t filePtr = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t index = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  char * charPtr3;
  int32_t intValue4;
  uint8_t localVar_100 [256];

  index = index * 0x564;
  intValue1 = Game_DataSymbolLoad(localVar_100,string_s_s_00538380,"GOGameLang",
                              "ENGLISH" + *((int32_t *)igi_ptr((uintptr_t)((&globalData_00bc238c + index)))) * 0x10);
  intValue2 = Game_DataSymbolLoad(localVar_100 + intValue1,string_s_s_00538380,"GOGameDiff",
                              &globalData_0053337c + *((int32_t *)igi_ptr((uintptr_t)((&globalData_00bc2388 + index)))) * 0x10);
  charPtr3 = &globalData_00538378;
  if ((&globalData_00bc2390)[index] == '\0') {
    charPtr3 = string_FALSE_00538370;
  }
  intValue4 = Game_DataSymbolLoad(localVar_100 + intValue1 + intValue2,string_s_s_00538380,"GOIsBlood",charPtr3);
  File_Write(filePtr,localVar_100,intValue1 + intValue2 + intValue4);
  return;

}
