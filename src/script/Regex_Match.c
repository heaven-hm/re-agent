/*
 * Project I.G.I. (2000) - decompiled function 004B08A0
 *
 * Name      : Regex_Match
 * Module    : script
 * Signature : uint32_t Regex_Match(uint32_t end, uint32_t groups, uint32_t pattern, uint32_t text, uint32_t nocase)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Match(uint32_t end, uint32_t groups, uint32_t pattern, uint32_t text, uint32_t nocase)
{
  int32_t intValue1;
  uint32_t uintValue2;

  intValue1 = Regex_Compile(&globalData_0093aae0,&globalData_00936280,pattern);
  if (intValue1 == 0) {
    return 0;
  }
  uintValue2 = Regex_Run(end,groups,text,&globalData_0093aae0,&globalData_00936280,nocase);
  return uintValue2;
}
