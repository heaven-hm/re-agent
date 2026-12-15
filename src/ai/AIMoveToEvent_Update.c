/*
 * Project I.G.I. (2000) - decompiled function 0048E020
 *
 * Name      : AIMoveToEvent_Update
 * Module    : ai
 * Signature : uint32_t AIMoveToEvent_Update(uint32_t aiState, int32_t valueA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIMoveToEvent_Update(uint32_t aiState, int32_t valueA)
{
  int32_t intValue1;
  char charValue2;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28))));
  if (*((char *)igi_ptr((uintptr_t)((intValue1 + 0x24)))) == '\0') {
    HumanAI_SetWalk(aiState);
  }
  else {
    HumanAI_SetRun();
  }
  Debug_Log
            (aiState,0xffffffff,string_Move_to_event_d_00541b30,*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20)))));
  charValue2 = HumanAI_RunTo(aiState,*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20)))),intValue1 + 8,1);
  if (charValue2 != '\0') {
    HumanAI_EndAction(aiState,valueA);
  }
  return 0;
}
