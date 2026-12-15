/*
 * Project I.G.I. (2000) - decompiled function 004537E0
 *
 * Name      : PatrolRoute_Init
 * Module    : misc
 * Signature : void PatrolRoute_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PatrolRoute_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  unsignedValue1 = PatrolPath_Find(parameter2);
  *parameter1 = unsignedValue1;
  parameter1[2] = 0;
  parameter1[4] = 0;
  *(uint8_t *)((int32_t)parameter1 + 0x15) = 1;
  *(uint8_t *)(parameter1 + 5) = 0;
  parameter1[6] = 0xffffffff;
  unsignedValue1 = PatrolRoute_Seek(parameter1,parameter3);
  parameter1[1] = unsignedValue1;
  integerValue2 = PatrolPathCommand_Process(unsignedValue1);
  if (integerValue2 == 6) {
    unsignedValue1 = PatrolPath_OnTick(parameter1);
    parameter1[1] = unsignedValue1;
  }
  return;
}
