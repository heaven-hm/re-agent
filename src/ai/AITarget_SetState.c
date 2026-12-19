/*
 * Project I.G.I. (2000) - decompiled function 004511F0
 *
 * Name      : AITarget_SetState
 * Module    : ai
 * Signature : void AITarget_SetState(AITarget * target, HumanAI * humanAI, int state)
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
#include "../us_guest_types.h"

void AITarget_SetState(AITarget * target, HumanAI * humanAI, int state)
{
  rt_native_method_enter(0x004511F0u, "AITarget_SetState", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(target)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)), (uint64_t)(uint32_t)(state));
  GuestAITarget *self = (GuestAITarget *)igi_ptr((uintptr_t)(target));
  const GuestHumanAI *aiView = (const GuestHumanAI *)igi_ptr((uintptr_t)(humanAI));
  uint32_t aiHuman = aiView->humanTask;

  /* First entry whose human matches gets the new state; retail trusts count
   * and does not bound it against the fixed 32-entry arrays. */
  for (int32_t index = 0; index < self->count; index++) {
    if (aiHuman == self->humans[index]) {
      self->states[index] = state;
      return;
    }
  }
}
