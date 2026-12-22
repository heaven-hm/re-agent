/*
 * Project I.G.I. (2000) - decompiled function 004ECED0
 *
 * Name      : Body_SetBox
 * Module    : human
 * Signature : void Body_SetBox(Body * body, float floatValue, float floatValue2, float floatValue3, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_SetBox(Body * body, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  uint32_t valueB = (uint32_t)igi_guest_addr((const void *)(body));
  double mass = (double)(floatValue);
  double coordX = (double)(floatValue2);
  double coordY = (double)(floatValue3);
  double coordZ = (double)(floatValue4);
  Body_SetMass((Body *)(uintptr_t)(valueB), (float)(mass), (float)((coordZ * coordZ + coordY * coordY) * mass * 0.083333336), (float)((coordZ * coordZ + coordX * coordX) * mass * 0.083333336), (float)((coordY * coordY + coordX * coordX) * mass * 0.083333336));
  return;

}
