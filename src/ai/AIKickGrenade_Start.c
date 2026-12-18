/*
 * Project I.G.I. (2000) - decompiled function 0048E1E0
 *
 * Name      : AIKickGrenade_Start
 * Module    : ai
 * Signature : void AIKickGrenade_Start(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIKickGrenade_Start(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(aiAction));
  int32_t intValue1;
  uint32_t uintValue2;

  intValue1 = valueA[10];
  valueA[6] = AIKickGrenade_Update;
  valueA[8] = AIKickGrenade_End;
  AIGraph_FindNearest(&valueA,*((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3b6c)))),intValue1 + 8);
  uintValue2 = *valueA;
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20)))) = uintValue2;
  return;

}
