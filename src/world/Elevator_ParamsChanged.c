/*
 * Project I.G.I. (2000) - decompiled function 0043DDB0
 *
 * Name      : Elevator_ParamsChanged
 * Module    : world
 * Signature : uint32_t Elevator_ParamsChanged(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Elevator_ParamsChanged(int32_t arg1, char *arg2)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  int32_t iVal6;
  uint32_t * uPtr7;
  long double fVal8;

  uVal2 = VirModel_Find(arg1 + 0x170);
  RigidDynCubeObj_SetModel(arg1,uVal2);
  uVal2 = *(uint32_t *)(arg1 + 0x1a4);
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  uPtr4 = (uint32_t *)(arg1 + 0x120);
  uPtr7 = uPtr5;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr7 = uPtr7 + 1;
  }
  *(uint32_t *)(arg1 + 0x1a8) = *(uint32_t *)(arg1 + 0x1a0);
  *(uint32_t *)(arg1 + 0x1bc) = 0;
  *(uint32_t *)(arg1 + 400) = 0;
  *(uint32_t *)(arg1 + 0x1ac) = uVal2;
  iVal3 = arg1 + 0x1c4;
  iVal6 = 10;
  do {
    VarString_Bind(iVal3,arg1);
    iVal3 = iVal3 + 0x50;
    iVal6 = iVal6 + -1;
  } while (iVal6 != 0);
  VarString_Bind(arg1 + 0x534,arg1);
  VarString_Bind(arg1 + 0x4e4,arg1);
  VarString_Bind(arg1 + 0x584,arg1);
  fVal8 = (long double)SplineObj_GetLength(*(uint32_t *)(arg1 + 0x180));
  fVal1 = (float)fVal8;
  *(uint32_t *)(arg1 + 0x184) = *(uint32_t *)(arg1 + 0x188);
  if (*(float *)(arg1 + 0x188) < 0.0) {
    *(uint32_t *)(arg1 + 0x184) = 0;
  }
  if (fVal1 < *(float *)(arg1 + 0x188)) {
    *(float *)(arg1 + 0x184) = fVal1;
  }
  Elevator_UpdatePlace(arg1);
  if ((arg2 != (char *)0x0) && (*arg2 != '\0')) {
    uPtr4 = (uint32_t *)(arg1 + 0x20);
    uPtr7 = (uint32_t *)(arg1 + 0x108);
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr7 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr7 = uPtr7 + 1;
    }
    uPtr4 = uPtr5;
    uPtr7 = (uint32_t *)(arg1 + 0x148);
    for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr7 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr7 = uPtr7 + 1;
    }
  }
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr7 = (uint32_t *)(arg1 + 0x108);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uPtr4 = (uint32_t *)(arg1 + 0x148);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr4 = uPtr4 + 1;
  }
  _globalData_0057c0ec = fVal1;
  *(uint8_t *)(arg1 + 0x5d7) = 0;
  *(uint8_t *)(arg1 + 0x5d8) = 0;
  *(uint8_t *)(arg1 + 0x640) = 1;
  return;
}
