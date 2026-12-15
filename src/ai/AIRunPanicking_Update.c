/*
 * Project I.G.I. (2000) - decompiled function 0048E4A0
 *
 * Name      : AIRunPanicking_Update
 * Module    : ai
 * Signature : uint32_t AIRunPanicking_Update(int32_t aiState, int32_t valueA)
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

uint32_t AIRunPanicking_Update(int32_t aiState, int32_t valueA)
{
  int32_t intValue1;
  char charValue2;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28))));
  Debug_Log(aiState,0xffffffff,string_Run_panicking_00541b94);
  if (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x28)))) != -1) {
    HumanAI_SetChannel(aiState,5,0x3f800000);
    charValue2 = HumanAI_RunTo(aiState,*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x28)))),aiState + 0x3eb0,0);
    if (charValue2 == '\0') {
      return 0;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3de8)))) = 0xffffffff;
  }
  HumanAI_EndAction(aiState,valueA);
  return 0;
}
