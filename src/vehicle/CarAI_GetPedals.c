/*
 * Project I.G.I. (2000) - decompiled function 00426260
 *
 * Name      : CarAI_GetPedals
 * Module    : vehicle
 * Signature : void CarAI_GetPedals(float *parameter1,uint32_t *parameter2,int32_t parameter3)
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

void CarAI_GetPedals(float *parameter1,uint32_t *parameter2,int32_t parameter3)
{
  float floatValue1;
  float floatValue2;

  floatValue1 = *(float *)(parameter3 + 100) - *(float *)(*(int32_t *)(parameter3 + 0x4c) + 0xf8) * 0.026367188;
  floatValue2 = floatValue1 * 0.01 + *(float *)(*(int32_t *)(parameter3 + 0x4c) + 0x720);
  *parameter1 = floatValue2;
  if (0.0 <= floatValue2) {
    if (1.0 < floatValue2) {
      *parameter1 = 1.0;
    }
  }
  else {
    *parameter1 = 0.0;
  }
  if ((*(float *)(parameter3 + 0x70) == 0.0) && (-5.0 <= floatValue1)) {
    *parameter2 = 0;
    return;
  }
  *parameter2 = 0x3f800000;
  return;
}
