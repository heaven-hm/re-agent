/*
 * Project I.G.I. (2000) - decompiled function 0043E650
 *
 * Name      : GenericPhysicsObj_Delete
 * Module    : genericphysicsobj
 * Signature : uint32_t GenericPhysicsObj_Delete(uint32_t object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

uint32_t GenericPhysicsObj_Delete(uint32_t object)
{
  uint32_t world;

  PhysicsObj_Free(object);
  world = Game_GetWorld(object);
  DynCube_Remove(world);
  return 0;
}
