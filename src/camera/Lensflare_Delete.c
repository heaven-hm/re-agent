/*
 * Project I.G.I. (2000) - decompiled function 00520F20
 *
 * Name      : Lensflare_Delete
 * Module    : camera
 * Signature : void Lensflare_Delete(Lensflare * lensflare)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"
#include "../us_guest_types.h"

void Lensflare_Delete(Lensflare * lensflare)
{
  rt_native_method_enter(0x00520F20u, "Lensflare_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lensflare))))));
  GuestLensflare *self = (GuestLensflare *)igi_ptr((uintptr_t)(lensflare));
  DynCube_ListRemove((Terrain *)igi_ptr((uintptr_t)(self->world)), ((DynCubeObj *)igi_ptr((uintptr_t)(self))), 0);
  return;

}
