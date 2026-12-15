/*
 * Project I.G.I. (2000) - decompiled function 00406170
 *
 * Name      : Config_WriteContentControl
 * Module    : config
 * Signature : void Config_WriteContentControl(uint32_t parameter1)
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

void Config_WriteContentControl(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  uint8_t localValue_100 [256];

  unsignedValue1 = Game_DataSymbolLoad(localValue_100,string_s_s_00538364,"GOContentControlPW",&globalData_00bc79c8);
  File_Write(parameter1,localValue_100,unsignedValue1);
  return;
}
