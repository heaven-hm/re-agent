/*
 * Project I.G.I. (2000) - decompiled function 0048E0A0
 *
 * Name      : AILookAtEvent_Update
 * Module    : ai
 * Signature : uint32_t AILookAtEvent_Update(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AILookAtEvent_Update(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  char cVal2;
  int32_t iVal3;
  int32_t stackI_8;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  iVal3 = Flow_GetFrames();
  Debug_Log
            (arg1,0xffffffff,string_Look_at_event_d_00541b44,*(int32_t *)(iVal1 + 0x24) - iVal3);
  if (*(int32_t *)(iVal1 + 0x24) < 0) {
    iVal3 = Flow_GetFrames();
    stackI_8 = (int32_t)(int64_t)ROUND(*(float *)(iVal1 + 0x20) * -30.0);
    *(int32_t *)(iVal1 + 0x24) = iVal3 - stackI_8;
  }
  cVal2 = HumanAI_FaceTo(arg1,iVal1 + 8,0x3d0efa35,0);
  if (cVal2 != '\0') {
    iVal3 = Flow_GetFrames();
    if (*(int32_t *)(iVal1 + 0x24) < iVal3) {
      HumanAI_EndAction(arg1,arg2);
    }
  }
  return;
}
