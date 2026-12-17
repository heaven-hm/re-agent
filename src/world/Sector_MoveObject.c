/*
 * Project I.G.I. (2000) - decompiled function 004DCF00
 *
 * Name      : Sector_MoveObject
 * Module    : world
 * Signature : uint32_t Sector_MoveObject(uint32_t world, uint32_t object, uint32_t position)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Sector_MoveObject(uint32_t world, uint32_t object, uint32_t position)
{
  rt_native_method_enter(0x004DCF00u, "Sector_MoveObject", 3u, (uint64_t)(uint32_t)(world), (uint64_t)(uint32_t)(object), (uint64_t)(uint32_t)(position));
  Sector_RemoveObject(((RigidDynCubeObj *)igi_ptr((uintptr_t)((object)))));
  Sector_AddObject(world,object,position);
  return 0;
}
