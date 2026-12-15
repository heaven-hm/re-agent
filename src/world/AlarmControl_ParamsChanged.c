/*
 * Project I.G.I. (2000) - decompiled function 004409F0
 *
 * Name      : AlarmControl_ParamsChanged
 * Module    : world
 * Signature : void AlarmControl_ParamsChanged(int32_t parameter1,uint32_t parameter2)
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

void AlarmControl_ParamsChanged(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue1 = Param_GetChangedEvent();
  unsignedValue2 = Terminal_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue1 & 0xff) * 0x180 + (unsignedValue2 & 0xffff)])(parameter1,parameter2);
  Script_Isexists(parameter1 + 0x2ac,parameter1);
  Script_Isexists(parameter1 + 0x2fc,parameter1);
  return;
}
