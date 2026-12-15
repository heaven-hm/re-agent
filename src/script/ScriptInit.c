/*
 * Project I.G.I. (2000) - decompiled function 004F0E50
 *
 * Name      : ScriptInit
 * Module    : script
 * Signature : void ScriptInit(uint32_t parameter1,uint8_t parameter2,uint32_t parameter3,uint8_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ScriptInit(uint32_t parameter1,uint8_t parameter2,uint32_t parameter3,uint8_t parameter4)
{
  globalData_00a70c98 = parameter1;
  globalData_0054dd16 = parameter2;
  globalData_00a70c74 = parameter3;
  globalData_00a758bc = parameter4;
  globalData_00a758a8 = 0;
  return;
}
