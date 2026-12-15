/*
 * Project I.G.I. (2000) - decompiled function 004E7AC0
 *
 * Name      : DebugText_New
 * Module    : core
 * Signature : uint32_t DebugText_New(uint32_t parameter1,char parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t DebugText_New(uint32_t parameter1,char parameter2)
{
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;

  globalData_00a5ea70 = Object_Create(parameter1,globalData_00a5ea76,0);
  globalData_00a5ea75 = AppContext_GetDebugText();
  globalData_005488d8 = parameter2;
  if (parameter2 != '\0') {
    localValue_18 = 0;
    localValue_14 = 0;
    localValue_10 = 0;
    localValue_c = 0;
    Scene_Init(&globalData_00a5eb80,1);
    Scene_SetRect(&globalData_00a5eb80,&localValue_18);
  }
  return globalData_00a5ea70;
}
