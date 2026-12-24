/*
 * Project I.G.I. (2000) - decompiled function 00460090
 *
 * Name      : Human_FirstPersonHandler
 * Module    : human
 * Signature : void Human_FirstPersonHandler(Human * human, int * message)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"
#include "../us_guest_types.h"

void Human_FirstPersonHandler(Human * human, int * message)
{
  rt_native_method_enter(0x00460090u, "Human_FirstPersonHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((message))))));
  GuestHuman *self = (GuestHuman *)igi_ptr((uintptr_t)(human));
  int32_t *msg = (int32_t *)igi_ptr((uintptr_t)(message));
  GuestHumanView *view = (GuestHumanView *)igi_ptr(self->view);
  if ((*msg == 0) || (view->inWorld == 0)) {
    *msg = 0;
    return;
  }
  *msg = 1;
  return;

}
