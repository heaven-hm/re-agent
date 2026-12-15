/*
 * Project I.G.I. (2000) - decompiled function 0042B040
 *
 * Name      : Train_InputHandler
 * Module    : vehicle
 * Signature : void Train_InputHandler(int32_t parameter1,int32_t *parameter2)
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

void Train_InputHandler(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;

  if (*(int32_t *)parameter2[1] != -0x40800000) {
    *(int32_t *)(parameter1 + 0x730) = *(int32_t *)parameter2[1];
  }
  if (*parameter2 == 0) {
    *(uint32_t *)(parameter2[1] + 4) = 0xc0000000;
    *(uint32_t *)(parameter1 + 0x768) = *(uint32_t *)(parameter1 + 0x76c);
    PhysicsObj_SetPhysType(parameter1,0);
    Vehicle_ResetControls(parameter1);
    Vehicle_DeleteParts(parameter1);
    CarGun_ConstructPath(parameter1);
    Train_Place(parameter1,1);
    floatValue1 = *(float *)(parameter1 + 0x754) * *(float *)(parameter1 + 0x758) * 37.925926;
    *(float *)(parameter1 + 0x764) = floatValue1;
    *(float *)(parameter1 + 0x108) = floatValue1;
    *(uint32_t *)(parameter1 + 0x10c) = 0;
    *(uint32_t *)(parameter1 + 0x110) = 0;
    Body_Update(parameter1 + 0xf0);
    *(uint32_t *)(parameter1 + 0x730) = *(uint32_t *)(parameter1 + 0x758);
    *(uint32_t *)(parameter1 + 0x720) = *(uint32_t *)(parameter1 + 0x758);
    return;
  }
  if (*(float *)(parameter1 + 0x730) <= *(float *)(parameter1 + 0x720)) {
    if ((*(float *)(parameter1 + 0x730) < *(float *)(parameter1 + 0x720)) &&
       (floatValue1 = *(float *)(parameter1 + 0x720) - *(float *)(parameter1 + 0x750),
       *(float *)(parameter1 + 0x720) = floatValue1, floatValue1 < *(float *)(parameter1 + 0x730))) {
      *(uint32_t *)(parameter1 + 0x720) = *(uint32_t *)(parameter1 + 0x730);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x750) + *(float *)(parameter1 + 0x720);
    *(float *)(parameter1 + 0x720) = floatValue1;
    if (*(float *)(parameter1 + 0x730) < floatValue1) {
      *(uint32_t *)(parameter1 + 0x720) = *(uint32_t *)(parameter1 + 0x730);
    }
  }
  floatValue1 = *(float *)(parameter1 + 0x754) * *(float *)(parameter1 + 0x720) * 4.096e+06 * 9.259259e-06;
  *(float *)(parameter1 + 0x764) = floatValue1;
  *(float *)(parameter1 + 0x108) = floatValue1;
  *(uint32_t *)(parameter1 + 0x10c) = 0;
  *(uint32_t *)(parameter1 + 0x110) = 0;
  Body_Update(parameter1 + 0xf0);
  floatValue1 = *(float *)(parameter1 + 0x764);
  if (*(char *)(parameter1 + 0x880) != '\0') {
    floatValue1 = -floatValue1;
  }
  *(float *)(parameter1 + 0x768) = floatValue1 + *(float *)(parameter1 + 0x768);
  VehicleChild_Dispatch(parameter1);
  Train_Place(parameter1,0);
  return;
}
