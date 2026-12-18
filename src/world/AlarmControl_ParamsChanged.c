/*
 * Project I.G.I. (2000) - decompiled function 004409F0
 *
 * Name      : AlarmControl_ParamsChanged
 * Module    : world
 * Signature : void AlarmControl_ParamsChanged(AlarmControl * alarmControl, void * dataPtr)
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

void AlarmControl_ParamsChanged(AlarmControl * alarmControl, void * dataPtr)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(alarmControl));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t changedEvent;
  uint32_t type;

  changedEvent = Param_GetChangedEvent();
  type = Terminal_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(valueA,arg);
  VarString_Bind((VarString *)(uintptr_t)(valueA + 0x2ac), (Task *)(uintptr_t)(valueA));
  VarString_Bind((VarString *)(uintptr_t)(valueA + 0x2fc), (Task *)(uintptr_t)(valueA));
  return;

}
