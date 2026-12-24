/*
 * Project I.G.I. (2000) - decompiled function 00464580
 *
 * Name      : HumanView_LeaveWorldHandler
 * Module    : human
 * Signature : void HumanView_LeaveWorldHandler(HumanView * v, void ** worldOut)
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

void HumanView_LeaveWorldHandler(HumanView * view, void ** worldOut)
{
  rt_native_method_enter(0x00464580u, "HumanView_LeaveWorldHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((view))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((worldOut))))));
  GuestHumanView *self = (GuestHumanView *)igi_ptr((uintptr_t)(view));
  uint32_t *world = (uint32_t *)igi_ptr((uintptr_t)(worldOut));
  uint32_t viewAddress = igi_guest_addr(self);
  if (self->inWorld != 0) {
    BoneDynCubeObj_Deinit(((BoneDynCubeObj *)igi_ptr((uintptr_t)(self))));
    DynCube_Remove(*world, viewAddress);
    self->inWorld = 0;
  }
  return;

}
