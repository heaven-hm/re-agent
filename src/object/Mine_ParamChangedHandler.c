/*
 * Project I.G.I. (2000) - decompiled function 00475D90
 *
 * Name      : Mine_ParamChangedHandler
 * Module    : object
 * Signature : void Mine_ParamChangedHandler(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_ParamChangedHandler(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t stackUnsignedValue_8;

  unsignedValue1 = Param_GetChangedEvent();
  unsignedValue2 = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue1 & 0xff) * 0x180 + (unsignedValue2 & 0xffff)])(parameter1,parameter2);
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x240) * 30.0);
  *(uint32_t *)(parameter1 + 0x23c) = stackUnsignedValue_8;
  return;
}
