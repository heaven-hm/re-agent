/*
 * Project I.G.I. (2000) - decompiled function 0043EC30
 *
 * Name      : GenericPhysicsObj_Collide
 * Module    : genericphysicsobj
 * Signature : uint32_t GenericPhysicsObj_Collide(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

uint32_t GenericPhysicsObj_Collide(uint32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t local_8 [4];
  uint32_t local_4;

  iVal1 = PhysicsObj_IsResting(arg1);
  if (iVal1 == 0) {
    local_4 = arg1;
    uVal2 = Game_GetWorld(0xc,local_8);
    PhysicsObj_Collide(arg1,0x4232674f,0x3f733333,0x3f733333,uVal2);
  }
  return;
}
