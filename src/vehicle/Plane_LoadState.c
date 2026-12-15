/*
 * Project I.G.I. (2000) - decompiled function 00434CD0
 *
 * Name      : Plane_LoadState
 * Module    : vehicle
 * Signature : uint32_t Plane_LoadState(int32_t arg1, int32_t *arg2)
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

uint32_t Plane_LoadState(int32_t arg1, int32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  uint32_t uVal3;
  long double fVal4;

  iVal2 = *arg2;
  Vehicle_LoadState(arg1,arg2);
  *(uint8_t *)(arg1 + 0x82c) = *(uint8_t *)(iVal2 + 0x70);
  *(uint8_t *)(arg1 + 0x82d) = *(uint8_t *)(iVal2 + 0x71);
  *(uint8_t *)(arg1 + 0x744) = *(uint8_t *)(iVal2 + 0x72);
  *(uint8_t *)(arg1 + 0x82e) = *(uint8_t *)(iVal2 + 0x73);
  *(uint8_t *)(arg1 + 0x82f) = *(uint8_t *)(iVal2 + 0x74);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal4 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal3 = Game_GetWorld(arg1,iVal2 + 0x10,(float)(fVal4 * (long double)fVal1));
  DynCube_Move(uVal3);
  return;
}
