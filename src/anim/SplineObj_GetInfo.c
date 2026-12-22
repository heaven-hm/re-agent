/*
 * Project I.G.I. (2000) - decompiled function 00502E90
 *
 * Name      : SplineObj_GetInfo
 * Module    : anim
 * Signature : void SplineObj_GetInfo(SplineObj * splineObj, ObjInfo * objInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_GetInfo(SplineObj * splineObj, ObjInfo * objInfo)
{
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(splineObj));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(objInfo));
  float floatValue1;
  int32_t child;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  child = Task_FindChild((Task *)(uintptr_t)(object), (uint16_t)(globalData_00a7a620));
  *out = 0;
  out[2] = 0;
  out[4] = 0;
  out[1] = 0;
  out[3] = 0;
  out[5] = 0;
  out[0x13] = 0x45800000;
  if (child != 0) {
    uintPtr4 = (uint32_t *)(child + 0xf8);
    uintPtr5 = out;
    for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr5 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    if (*(float *)(child + 0x9c) <= *(float *)(child + 0xa0)) {
      floatValue1 = *(float *)(child + 0xa0);
    }
    else {
      floatValue1 = *(float *)(child + 0x9c);
    }
    if (*(float *)(child + 0x98) <= floatValue1) {
      if (*(float *)(child + 0x9c) <= *(float *)(child + 0xa0)) {
        floatValue1 = *(float *)(child + 0xa0);
      }
      else {
        floatValue1 = *(float *)(child + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(child + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(child + 0x6c));
    out[0x13] = (float)(radius * (long double)floatValue1);
  }
  out[6] = 0;
  out[7] = 0;
  out[8] = 0;
  out[10] = 0;
  out[0xb] = 0;
  out[0xc] = 0;
  out[0xe] = 0;
  out[0xf] = 0;
  out[0x10] = 0;
  out[0x12] = 0;
  out[0x14] = 0;
  out[9] = 0x3f800000;
  out[0xd] = 0x3f800000;
  out[0x11] = 0x3f800000;
  return;

}
