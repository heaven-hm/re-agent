/*
 * Project I.G.I. (2000) - decompiled function 004EC190
 *
 * Name      : StateMachine_Init
 * Module    : misc
 * Signature : void StateMachine_Init(uint32_t *parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4, uint32_t parameter5,uint32_t parameter6)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void StateMachine_Init(uint32_t *parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4, uint32_t parameter5,uint32_t parameter6)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  *parameter1 = parameter2;
  parameter1[1] = parameter3;
  parameter1[2] = 0;
  parameter1[3] = 0xffffffff;
  parameter1[4] = parameter4;
  parameter1[5] = *(uint32_t *)(parameter3 + parameter4 * 4);
  parameter1[6] = parameter5;
  parameter1[8] = parameter6;
  parameter1[7] = 0xffffffff;
  unsignedPointer2 = parameter1 + 9;
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  return;
}
