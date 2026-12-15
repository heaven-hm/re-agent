/*
 * Project I.G.I. (2000) - decompiled function 0044FEC0
 *
 * Name      : HumanAI_RunAction
 * Module    : human
 * Signature : void HumanAI_RunAction(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_RunAction(int32_t parameter1)
{
  bool byteValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  byteValue1 = false;
  unsignedPointer2 = *(uint32_t **)(parameter1 + 0x8fc);
  unsignedPointer3 = (uint32_t *)**(uint32_t **)(parameter1 + 0x8fc);
  while( true ) {
    if (unsignedPointer3 == (uint32_t *)0x0) {
      AnimSound_LoadParameters(parameter1,0xffffffff,string_No_items_on_actionstack_was_run_0053ddec);
      return;
    }
    if (unsignedPointer2[6] != 0) break;
    if ((unsignedPointer2[3] != 0) && (!byteValue1)) {
      byteValue1 = true;
      unsignedPointer2[3] = unsignedPointer2[3] + -1;
    }
    unsignedPointer2 = unsignedPointer3;
    unsignedPointer3 = (uint32_t *)*unsignedPointer3;
  }
  AnimSound_LoadParameters
            (parameter1,0xffffffff,string_Action_pushed_by_s_0053ddd4,
             (&globalPointer_string_EVENT_CREATE_0053ca38)[*(int32_t *)(parameter1 + 0x81c + unsignedPointer2[2] * 4)]);
  (*(CodePointer *)unsignedPointer2[6])(parameter1,unsignedPointer2);
  return;
}
