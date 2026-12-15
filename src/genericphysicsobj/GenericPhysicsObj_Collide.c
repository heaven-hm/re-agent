/*
 * Project I.G.I. (2000) - decompiled function 0043EC30
 *
 * Name      : GenericPhysicsObj_Collide
 * Module    : genericphysicsobj
 * Signature : uint32_t GenericPhysicsObj_Collide(uint32_t object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

uint32_t GenericPhysicsObj_Collide(uint32_t object)
{
  int32_t resting;
  uint32_t world;
  uint8_t localVar_8 [4];
  uint32_t localVar_4;

  resting = PhysicsObj_IsResting(object);
  if (resting == 0) {
    localVar_4 = object;
    world = Game_GetWorld(0xc,localVar_8);
    PhysicsObj_Collide(object,0x4232674f,0x3f733333,0x3f733333,world);
  }
  return 0;
}
