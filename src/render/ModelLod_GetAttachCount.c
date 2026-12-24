/*
 * Project I.G.I. (2000) - decompiled function 004D0D10
 *
 * Name      : ModelLod_GetAttachCount
 * Module    : render
 * Signature : int ModelLod_GetAttachCount(ModelLod * lod)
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

int ModelLod_GetAttachCount(ModelLod * lod)
{
  rt_native_method_enter(0x004D0D10u, "ModelLod_GetAttachCount", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lod))))));
  GuestModelLod *self = (GuestModelLod *)igi_ptr((uintptr_t)(lod));
  if (self == NULL || self->mesh == 0) {
    /* Crash hardening, not retail behaviour: retail dereferences the chain
     * unconditionally and faults when a lod has no mesh. A lod without a mesh
     * has no attachment points, so report zero instead of aborting the load. */
    return 0;
  }
  GuestMesh *mesh = (GuestMesh *)igi_ptr(self->mesh);
  if (mesh->header == 0) {
    return 0;
  }
  GuestMeshHeader *header = (GuestMeshHeader *)igi_ptr(mesh->header);
  return (int)header->attachCount;

}
