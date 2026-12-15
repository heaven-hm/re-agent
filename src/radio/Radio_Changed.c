/*
 * Project I.G.I. (2000) - decompiled function 0043B170
 *
 * Name      : Radio_Changed
 * Module    : radio
 * Signature : uint32_t Radio_Changed(int32_t result, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

uint32_t Radio_Changed(int32_t result, uint32_t arg)
{
  uint32_t changedEvent;
  uint32_t type;

  changedEvent = Param_GetChangedEvent();
  type = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(result,arg);
  *(uint8_t *)(result + 0x240) = 0;
  *(uint32_t *)(result + 0x23c) = 0;
  VarString_Bind(result + 0x244,result);
  return 0;
}
