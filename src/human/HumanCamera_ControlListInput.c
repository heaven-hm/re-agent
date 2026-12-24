/*
 * Project I.G.I. (2000) - decompiled function 004828D0
 *
 * Name      : HumanCamera_ControlListInput
 * Module    : human
 * Signature : void HumanCamera_ControlListInput(HumanCamera * camera)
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

void HumanCamera_ControlListInput(HumanCamera * camera)
{
  rt_native_method_enter(0x004828D0u, "HumanCamera_ControlListInput", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((camera))))));
  GuestHumanCamera *self = (GuestHumanCamera *)igi_ptr((uintptr_t)(camera));
  int32_t keyPressed;

  keyPressed = Game_CheatKeyPressed(0x10);
  if (keyPressed != 0) {
    HumanCamera_NextHuman(camera);
    return;
  }
  keyPressed = Game_CheatKeyPressed(0x1e);
  if (keyPressed != 0) {
    self->ref = self->savedRef;
    self->index = self->savedIndex;
    return;
  }
  keyPressed = Game_CheatKeyPressed(0x12);
  if (keyPressed != 0) {
    HumanCamera_PrevHuman(camera);
  }
  return;
}
