/*
 * Project I.G.I. (2000) - decompiled function 004D0DA0
 *
 * Name      : ModelLod_GetTexAnimFrames
 * Module    : render
 * Signature : int ModelLod_GetTexAnimFrames(ModelLod * lod, int index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"
#include "../us_guest_types.h"

int ModelLod_GetTexAnimFrames(ModelLod * lod, int index)
{
  rt_native_method_enter(0x004D0DA0u, "ModelLod_GetTexAnimFrames", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lod))))), (uint64_t)(uint32_t)(index));
  GuestModelLod *self = (GuestModelLod *)igi_ptr((uintptr_t)(lod));
  GuestMesh *mesh = (GuestMesh *)igi_ptr(self->mesh);
  uint8_t *anims = (uint8_t *)igi_ptr(mesh->anims);
  return (int)*((uint32_t *)igi_ptr((uintptr_t)((anims + (uint32_t)index * 0x14u))));

}
