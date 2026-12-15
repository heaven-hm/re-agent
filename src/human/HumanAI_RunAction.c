/*
 * Project I.G.I. (2000) - decompiled function 0044FEC0
 *
 * Name      : HumanAI_RunAction
 * Module    : human
 * Signature : uint32_t HumanAI_RunAction(int32_t arg1)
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

uint32_t HumanAI_RunAction(int32_t arg1)
{
  bool bVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;

  bVal1 = false;
  uPtr2 = *(uint32_t **)(arg1 + 0x8fc);
  uPtr3 = (uint32_t *)**(uint32_t **)(arg1 + 0x8fc);
  while( true ) {
    if (uPtr3 == (uint32_t *)0x0) {
      Debug_Log(arg1,0xffffffff,string_No_items_on_actionstack_was_run_0053ddec);
      return;
    }
    if (uPtr2[6] != 0) break;
    if ((uPtr2[3] != 0) && (!bVal1)) {
      bVal1 = true;
      uPtr2[3] = uPtr2[3] + -1;
    }
    uPtr2 = uPtr3;
    uPtr3 = (uint32_t *)*uPtr3;
  }
  Debug_Log
            (arg1,0xffffffff,string_Action_pushed_by_s_0053ddd4,
             (&globalPointer_string_EVENT_CREATE_0053ca38)[*(int32_t *)(arg1 + 0x81c + uPtr2[2] * 4)]);
  (*(CodePointer *)uPtr2[6])(arg1,uPtr2);
  return;
}
