/*
 * Project I.G.I. (2000) - decompiled function 004F42D0
 *
 * Name      : Vehicle_GetInfo
 * Module    : vehicle
 * Signature : void Vehicle_GetInfo(Vehicle * vehicle, ObjInfo * objInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_GetInfo(Vehicle * vehicle, ObjInfo * objInfo)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(vehicle));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(objInfo));
  float floatValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  long double radius;

  uintPtr3 = (uint32_t *)(vector + 0x20);
  uintPtr4 = out;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  out[6] = *(uint32_t *)(vector + 0x108);
  out[7] = *(uint32_t *)(vector + 0x10c);
  out[8] = *(uint32_t *)(vector + 0x110);
  uintPtr3 = (uint32_t *)(vector + 0x70);
  uintPtr4 = out + 9;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  if (*(float *)(vector + 0x9c) <= *(float *)(vector + 0xa0)) {
    floatValue1 = *(float *)(vector + 0xa0);
  }
  else {
    floatValue1 = *(float *)(vector + 0x9c);
  }
  if (*(float *)(vector + 0x98) <= floatValue1) {
    if (*(float *)(vector + 0x9c) <= *(float *)(vector + 0xa0)) {
      floatValue1 = *(float *)(vector + 0xa0);
    }
    else {
      floatValue1 = *(float *)(vector + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(vector + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(vector + 0x6c));
  out[0x14] = 0;
  out[0x13] = (float)(radius * (long double)floatValue1);
  return;

}
