/*
 * Project I.G.I. (2000) - decompiled function 0044FEC0
 *
 * Name      : HumanAI_RunAction
 * Module    : human
 * Signature : void HumanAI_RunAction(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_RunAction(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  bool byteValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  byteValue1 = false;
  uintPtr2 = *(uint32_t **)(aiState + 0x8fc);
  uintPtr3 = (uint32_t *)**(uint32_t **)(aiState + 0x8fc);
  while( true ) {
    if (uintPtr3 == (uint32_t *)0x0) {
      Debug_Log(aiState,0xffffffff,string_No_items_on_actionstack_was_run_0053ddec);
      return;
    }
    if (uintPtr2[6] != 0) break;
    if ((uintPtr2[3] != 0) && (!byteValue1)) {
      byteValue1 = true;
      uintPtr2[3] = uintPtr2[3] + -1;
    }
    uintPtr2 = uintPtr3;
    uintPtr3 = (uint32_t *)*uintPtr3;
  }
  Debug_Log
            (aiState,0xffffffff,string_Action_pushed_by_s_0053ddd4,
             (&globalPointer_string_EVENT_CREATE_0053ca38)[*(int32_t *)(aiState + 0x81c + uintPtr2[2] * 4)]);
  (*(CodePointer *)uintPtr2[6])(aiState,uintPtr2);
  return;

}
