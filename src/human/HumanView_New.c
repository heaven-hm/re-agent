/*
 * Project I.G.I. (2000) - decompiled function 00464610
 *
 * Name      : HumanView_New
 * Module    : human
 * Signature : uint32_t HumanView_New(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_New(uint32_t arg1)
{
  char cVal1;
  uint16_t extraOutVar;
  uint32_t uVal2;
  uint16_t extraOutVar00;

  cVal1 = Mem_GetMode();
  if (cVal1 == '\0') {
    Mem_SetDefaultMode();
    uVal2 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),0);
    Mem_ClearMode();
    return uVal2;
  }
  uVal2 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),0);
  return uVal2;
}
