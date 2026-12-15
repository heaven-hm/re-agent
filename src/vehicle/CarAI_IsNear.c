/*
 * Project I.G.I. (2000) - decompiled function 004260C0
 *
 * Name      : CarAI_IsNear
 * Module    : vehicle
 * Signature : uint32_t CarAI_IsNear(int32_t arg1, uint32_t arg2)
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

uint32_t CarAI_IsNear(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  double * dPtr2;
  double local_18;
  double local_10;
  double local_8;

  uVal1 = Graph_GetNode(*(uint32_t *)(arg1 + 0x2c),arg2);
  Graph_GetNodePos(&local_18,uVal1);
  dPtr2 = (double *)CarAI_GetCarPos(arg1);
  if ((local_18 - *dPtr2) * (local_18 - *dPtr2) +
      (local_10 - dPtr2[1]) * (local_10 - dPtr2[1]) +
      (local_8 - dPtr2[2]) * (local_8 - dPtr2[2]) < 150994944.0) {
    return 1;
  }
  return 0;
}
