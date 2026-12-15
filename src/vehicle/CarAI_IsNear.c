/*
 * Project I.G.I. (2000) - decompiled function 004260C0
 *
 * Name      : CarAI_IsNear
 * Module    : vehicle
 * Signature : uint32_t CarAI_IsNear(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_IsNear(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  double *doublePointer2;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  unsignedValue1 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x2c),parameter2);
  Graph_GetNodePos(&localValue_18,unsignedValue1);
  doublePointer2 = (double *)CarAI_GetCarPos(parameter1);
  if ((localValue_18 - *doublePointer2) * (localValue_18 - *doublePointer2) +
      (localValue_10 - doublePointer2[1]) * (localValue_10 - doublePointer2[1]) +
      (localValue_8 - doublePointer2[2]) * (localValue_8 - doublePointer2[2]) < 150994944.0) {
    return 1;
  }
  return 0;
}
