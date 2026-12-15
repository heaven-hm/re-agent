/*
 * Project I.G.I. (2000) - decompiled function 004BC2A0
 *
 * Name      : QscGen_MakeLabel
 * Module    : script
 * Signature : uint32_t QscGen_MakeLabel(uint32_t buffer, uint32_t prefix, uint32_t param)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t QscGen_MakeLabel(uint32_t buffer, uint32_t prefix, uint32_t param)
{
  Game_DataSymbolLoad(buffer,&globalData_005479f4,prefix,param);
  return 0;
}
