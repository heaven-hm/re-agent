/*
 * Project I.G.I. (2000) - decompiled function 0045C740
 *
 * Name      : Human_DeadRun
 * Module    : human
 * Signature : void Human_DeadRun(HumanSM * stateMachine, Human * human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"
#include "../us_guest_types.h"

void Human_DeadRun(HumanSM * stateMachine, Human * human)
{
  rt_native_method_enter(0x0045C740u, "Human_DeadRun", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((stateMachine))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human))))));
  GuestHuman *self = (GuestHuman *)igi_ptr((uintptr_t)(human));
  (void)stateMachine;
  self->deadState = 1;
  return;

}
