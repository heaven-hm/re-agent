/*
 * Project I.G.I. (2000) - decompiled function 004ECED0
 *
 * Name      : Body_SetBox
 * Module    : human
 * Signature : uint32_t Body_SetBox(uint32_t valueB, double mass, double coordX, double coordY, double coordZ)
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

uint32_t Body_SetBox(uint32_t valueB, double mass, double coordX, double coordY, double coordZ)
{
  Body_SetMass(valueB,mass,(coordZ * coordZ + coordY * coordY) * mass * 0.083333336,
               (coordZ * coordZ + coordX * coordX) * mass * 0.083333336,
               (coordY * coordY + coordX * coordX) * mass * 0.083333336);
  return 0;
}
