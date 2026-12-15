/*
 * Project I.G.I. (2000) - decompiled function 004409F0
 *
 * Name      : AlarmControl_ParamsChanged
 * Module    : world
 * Signature : uint32_t AlarmControl_ParamsChanged(int32_t valueA, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmControl_ParamsChanged(int32_t valueA, uint32_t arg)
{
  uint32_t changedEvent;
  uint32_t type;

  changedEvent = Param_GetChangedEvent();
  type = Terminal_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(valueA,arg);
  VarString_Bind(valueA + 0x2ac,valueA);
  VarString_Bind(valueA + 0x2fc,valueA);
  return 0;
}
