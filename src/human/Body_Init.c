/*
 * Project I.G.I. (2000) - decompiled function 004ECEA0
 *
 * Name      : Body_Init
 * Module    : human
 * Signature : uint32_t Body_Init(uint32_t valueB, uint32_t mass, uint32_t coordX, uint32_t coordY, uint32_t coordZ, uint32_t maxForces)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_Init(uint32_t valueB, uint32_t mass, uint32_t coordX, uint32_t coordY, uint32_t coordZ, uint32_t maxForces)
{
  Body_SetBox(valueB,mass,coordX,coordY,coordZ);
  Body_AllocForces(valueB,maxForces);
  return 0;
}
