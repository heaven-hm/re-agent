/*
 * Project I.G.I. (2000) - decompiled function 0042B040
 *
 * Name      : Train_InputHandler
 * Module    : vehicle
 * Signature : uint32_t Train_InputHandler(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_InputHandler(int32_t arg1, int32_t *arg2)
{
  float fVal1;

  if (*(int32_t *)arg2[1] != -0x40800000) {
    *(int32_t *)(arg1 + 0x730) = *(int32_t *)arg2[1];
  }
  if (*arg2 == 0) {
    *(uint32_t *)(arg2[1] + 4) = 0xc0000000;
    *(uint32_t *)(arg1 + 0x768) = *(uint32_t *)(arg1 + 0x76c);
    PhysicsObj_SetPhysType(arg1,0);
    Vehicle_ResetControls(arg1);
    Vehicle_DeleteParts(arg1);
    Vehicle_NewParts(arg1);
    Train_Place(arg1,1);
    fVal1 = *(float *)(arg1 + 0x754) * *(float *)(arg1 + 0x758) * 37.925926;
    *(float *)(arg1 + 0x764) = fVal1;
    *(float *)(arg1 + 0x108) = fVal1;
    *(uint32_t *)(arg1 + 0x10c) = 0;
    *(uint32_t *)(arg1 + 0x110) = 0;
    Body_Update(arg1 + 0xf0);
    *(uint32_t *)(arg1 + 0x730) = *(uint32_t *)(arg1 + 0x758);
    *(uint32_t *)(arg1 + 0x720) = *(uint32_t *)(arg1 + 0x758);
    return;
  }
  if (*(float *)(arg1 + 0x730) <= *(float *)(arg1 + 0x720)) {
    if ((*(float *)(arg1 + 0x730) < *(float *)(arg1 + 0x720)) &&
       (fVal1 = *(float *)(arg1 + 0x720) - *(float *)(arg1 + 0x750),
       *(float *)(arg1 + 0x720) = fVal1, fVal1 < *(float *)(arg1 + 0x730))) {
      *(uint32_t *)(arg1 + 0x720) = *(uint32_t *)(arg1 + 0x730);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x750) + *(float *)(arg1 + 0x720);
    *(float *)(arg1 + 0x720) = fVal1;
    if (*(float *)(arg1 + 0x730) < fVal1) {
      *(uint32_t *)(arg1 + 0x720) = *(uint32_t *)(arg1 + 0x730);
    }
  }
  fVal1 = *(float *)(arg1 + 0x754) * *(float *)(arg1 + 0x720) * 4.096e+06 * 9.259259e-06;
  *(float *)(arg1 + 0x764) = fVal1;
  *(float *)(arg1 + 0x108) = fVal1;
  *(uint32_t *)(arg1 + 0x10c) = 0;
  *(uint32_t *)(arg1 + 0x110) = 0;
  Body_Update(arg1 + 0xf0);
  fVal1 = *(float *)(arg1 + 0x764);
  if (*(char *)(arg1 + 0x880) != '\0') {
    fVal1 = -fVal1;
  }
  *(float *)(arg1 + 0x768) = fVal1 + *(float *)(arg1 + 0x768);
  Vehicle_RunParts(arg1);
  Train_Place(arg1,0);
  return;
}
