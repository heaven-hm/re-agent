/*
 * Project I.G.I. (2000) - decompiled function 00406170
 *
 * Name      : Config_WriteContentControl
 * Module    : config
 * Signature : uint32_t Config_WriteContentControl(uint32_t arg1)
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

uint32_t Config_WriteContentControl(uint32_t arg1)
{
  uint32_t uVal1;
  uint8_t local_100 [256];

  uVal1 = Game_DataSymbolLoad(local_100,string_s_s_00538364,"GOContentControlPW",&globalData_00bc79c8);
  File_Write(arg1,local_100,uVal1);
  return;
}
