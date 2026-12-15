/*
 * Project I.G.I. (2000) - decompiled function 00434CD0
 *
 * Name      : Plane_LoadState
 * Module    : vehicle
 * Signature : void Plane_LoadState(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_LoadState(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  long double floatValue4;

  integerValue2 = *parameter2;
  Vehicle_LoadState(parameter1,parameter2);
  *(uint8_t *)(parameter1 + 0x82c) = *(uint8_t *)(integerValue2 + 0x70);
  *(uint8_t *)(parameter1 + 0x82d) = *(uint8_t *)(integerValue2 + 0x71);
  *(uint8_t *)(parameter1 + 0x744) = *(uint8_t *)(integerValue2 + 0x72);
  *(uint8_t *)(parameter1 + 0x82e) = *(uint8_t *)(integerValue2 + 0x73);
  *(uint8_t *)(parameter1 + 0x82f) = *(uint8_t *)(integerValue2 + 0x74);
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue4 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue3 = Game_GetWorld(parameter1,integerValue2 + 0x10,(float)(floatValue4 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue3);
  return;
}
