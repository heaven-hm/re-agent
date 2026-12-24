/*
 * Project I.G.I. (2000) - decompiled function 00520F50
 *
 * Name      : Lensflare_Changed
 * Module    : camera
 * Signature : void Lensflare_Changed(Lensflare * lensflare)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"
#include "../us_guest_types.h"

void Lensflare_Changed(Lensflare * lensflare)
{
  rt_native_method_enter(0x00520F50u, "Lensflare_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lensflare))))));
  GuestLensflare *self = (GuestLensflare *)igi_ptr((uintptr_t)(lensflare));
  GuestDirlight *source;
  if (self->lightId == -1) {
    source = (GuestDirlight *)igi_ptr((uintptr_t)(self->task.parent));
  } else {
    source = (GuestDirlight *)igi_ptr((uintptr_t)(Task_FindById((int)(self->lightId))));
  }
  if (source != 0 && source->task.type == (uint16_t)Dirlight_GetType()) {
    self->dir[0] = source->dir[0];
    self->dir[1] = source->dir[1];
    self->dir[2] = source->dir[2];
    self->color[0] = source->color[0];
    self->color[1] = source->color[1];
    self->color[2] = source->color[2];
  }
  return;

}
