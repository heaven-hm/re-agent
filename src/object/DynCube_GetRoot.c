/*
 * Project I.G.I. (2000) - decompiled function 004C7750
 *
 * Name      : DynCube_GetRoot
 * Module    : object
 * Signature : DynCubeNode * DynCube_GetRoot(Terrain * terrain, int tree)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"
#include "../us_guest_types.h"

DynCubeNode * DynCube_GetRoot(Terrain * terrain, int tree)
{
  rt_native_method_enter(0x004C7750u, "DynCube_GetRoot", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terrain))))), (uint64_t)(uint32_t)(tree));
  GuestTerrain *self = (GuestTerrain *)igi_ptr((uintptr_t)(terrain));
  return (DynCubeNode *)igi_ptr(self->roots[tree]);

}
