/*
 * Project I.G.I. (2000) - decompiled function 004F4800
 *
 * Name      : Vehicle_NewParts
 * Module    : vehicle
 * Signature : void Vehicle_NewParts(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_NewParts(int32_t parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = MagicObjContainer_New(0,parameter1);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue1;
  RigidDynCubeObj_CreateMagicObjs(unsignedValue1,parameter1,parameter1);
  return;
}
