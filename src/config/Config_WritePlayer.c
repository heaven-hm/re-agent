/*
 * Project I.G.I. (2000) - decompiled function 00405C90
 *
 * Name      : Config_WritePlayer
 * Module    : config
 * Signature : void Config_WritePlayer(uint32_t parameter1,int32_t parameter2)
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

void Config_WritePlayer(uint32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  uint8_t localValue_100 [256];

  unsignedValue1 = Game_DataSymbolLoad(localValue_100,string_s_s_00538364,"GOPlayer",
                              &globalData_00bc28c8 + parameter2 * 0x564);
  File_Write(parameter1,localValue_100,unsignedValue1);
  unsignedValue1 = Game_DataSymbolLoad(localValue_100,string_s_d_00538358,"GOActiveMission",
                              *(uint32_t *)(&globalData_00bc28e8 + parameter2 * 0x564));
  File_Write(parameter1,localValue_100,unsignedValue1);
  Config_WriteInput(parameter1,parameter2);
  Config_WriteGfx(parameter1,parameter2);
  Config_WriteGame(parameter1,parameter2);
  Config_WriteSound(parameter1,parameter2);
  return;
}
