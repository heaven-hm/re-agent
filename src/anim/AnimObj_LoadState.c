/*
 * Project I.G.I. (2000) - decompiled function 0052AC50
 *
 * Name      : AnimObj_LoadState
 * Module    : anim
 * Signature : void AnimObj_LoadState(AnimObj * animObj, AnimObjState ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimObj_LoadState(AnimObj * animObj, AnimObjState ** msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(animObj));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double radius;

  floatValue1 = *(float *)(object + 0x9c);
  floatValue2 = *(float *)(object + 0xa0);
  intValue3 = *message;
  uintPtr5 = (uint32_t *)(intValue3 + 0x18);
  uintPtr6 = (uint32_t *)(object + 0x70);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  if (floatValue1 <= floatValue2) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  DynCube_Move
            (*(uint32_t *)(object + 0x68),object,intValue3,(float)(radius * (long double)floatValue1));
  return;

}
