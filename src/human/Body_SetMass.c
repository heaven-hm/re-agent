/*
 * Project I.G.I. (2000) - decompiled function 004EC5E0
 *
 * Name      : Body_SetMass
 * Module    : human
 * Signature : void Body_SetMass(Body * body, float floatValue, float floatValue2, float floatValue3, float floatValue4)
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

void Body_SetMass(Body * body, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  float * valueB = (float *)igi_ptr((uintptr_t)(body));
  double mass = (double)(floatValue);
  double indexX = (double)(floatValue2);
  double indexY = (double)(floatValue3);
  double indexZ = (double)(floatValue4);
  *valueB = mass;
  valueB[3] = 1.0 / indexX;
  valueB[4] = 1.0 / indexY;
  valueB[5] = 1.0 / indexZ;
  valueB[1] = 1.0 / mass;
  Body_Reset((Body *)(uintptr_t)(valueB));
  return;

}
