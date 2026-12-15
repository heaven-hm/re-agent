/*
 * Project I.G.I. (2000) - decompiled function 004409F0
 *
 * Name      : AlarmControl_ParamsChanged
 * Module    : world
 * Signature : uint32_t AlarmControl_ParamsChanged(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmControl_ParamsChanged(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;

  uVal1 = Param_GetChangedEvent();
  uVal2 = Terminal_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal1 & 0xff) * 0x180 + (uVal2 & 0xffff)])(arg1,arg2);
  VarString_Bind(arg1 + 0x2ac,arg1);
  VarString_Bind(arg1 + 0x2fc,arg1);
  return;
}
