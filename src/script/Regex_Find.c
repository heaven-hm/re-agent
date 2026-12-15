/*
 * Project I.G.I. (2000) - decompiled function 004B0850
 *
 * Name      : Regex_Find
 * Module    : script
 * Signature : uint32_t Regex_Find(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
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

uint32_t Regex_Find(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = Regex_Compile(&globalData_00938280,&globalData_009402e0,arg4);
  if (iVal1 == 0) {
    return 0;
  }
  uVal2 = Regex_Search(arg1,arg2,arg3,arg5,&globalData_00938280,&globalData_009402e0,arg6);
  return uVal2;
}
