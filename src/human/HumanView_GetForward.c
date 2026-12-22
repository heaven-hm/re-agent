/*
 * Project I.G.I. (2000) - decompiled function 004658A0
 *
 * Name      : HumanView_GetForward
 * Module    : human
 * Signature : void HumanView_GetForward(float * out, HumanView * view)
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

void HumanView_GetForward(float * out, HumanView * view)
{
  float *forward = (float *)igi_ptr((uintptr_t)(out));
  GuestHumanView *self = (GuestHumanView *)igi_ptr((uintptr_t)(view));
  forward[0] = self->cam.m[1];
  forward[1] = self->cam.m[4];
  forward[2] = self->cam.m[7];
  return;

}
