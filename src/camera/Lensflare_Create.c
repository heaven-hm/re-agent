/*
 * Project I.G.I. (2000) - decompiled function 00520EC0
 *
 * Name      : Lensflare_Create
 * Module    : camera
 * Signature : void Lensflare_Create(Lensflare * lensflare)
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

void Lensflare_Create(Lensflare * lensflare)
{
  rt_native_method_enter(0x00520EC0u, "Lensflare_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lensflare))))));
  GuestLensflare *self = (GuestLensflare *)igi_ptr((uintptr_t)(lensflare));
  self->world = globalData_00a44344;
  self->dir[0] = 0;
  self->dir[1] = 0;
  self->dir[2] = 0x3F800000u;
  self->color[0] = 0x3F800000u;
  self->color[1] = 0x3F800000u;
  self->color[2] = 0x3F800000u;
  self->lightId = -1;
  self->unk88[0] = 0;
  self->unk88[1] = 0;
  self->unk88[2] = 0;
  self->unk88[3] = 0;
  DynCube_ListAdd((Terrain *)igi_ptr((uintptr_t)(self->world)), ((DynCubeObj *)igi_ptr((uintptr_t)(self))), 0);
  return;

}
