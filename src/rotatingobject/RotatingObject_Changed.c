/*
 * Project I.G.I. (2000) - decompiled function 004395D0
 *
 * Name      : RotatingObject_Changed
 * Module    : rotatingobject
 * Signature : uint32_t RotatingObject_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

uint32_t RotatingObject_Changed(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;

  uPtr5 = (uint32_t *)(arg1 + 0x70);
  uPtr6 = (uint32_t *)(arg1 + 0x160);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uVal3 = VirModel_Find(arg1 + 0x110);
  RigidDynCubeObj_SetModel(arg1,uVal3);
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
  fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal3 = Game_GetWorld(arg1,arg1 + 0x188,(float)(fVal7 * (long double)fVal1));
  DynCube_Move(uVal3);
  uVal3 = *(uint32_t *)(arg1 + 0x120);
  uVal2 = *(uint32_t *)(arg1 + 0x128);
  *(uint32_t *)(arg1 + 0x13c) = uVal3;
  uPtr5 = (uint32_t *)(arg1 + 0x160);
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  *(uint32_t *)(arg1 + 0x148) = uVal3;
  *(uint32_t *)(arg1 + 0x140) = *(uint32_t *)(arg1 + 0x124);
  *(uint32_t *)(arg1 + 0x144) = uVal2;
  *(uint32_t *)(arg1 + 0x14c) = *(uint32_t *)(arg1 + 0x124);
  *(uint32_t *)(arg1 + 0x150) = uVal2;
  *(uint32_t *)(arg1 + 0x154) = 0;
  *(uint32_t *)(arg1 + 0x158) = 0;
  *(uint32_t *)(arg1 + 0x15c) = 0;
  if (*(int32_t **)(arg1 + 0x1a0) != (int32_t *)0x0) {
    iVal4 = **(int32_t **)(arg1 + 0x1a0);
    if (iVal4 != 0) {
      QTask_FindType(iVal4);
    }
    TaskRef_Remove(*(uint32_t *)(arg1 + 0x1a0));
    *(uint32_t *)(arg1 + 0x1a0) = 0;
  }
  iVal4 = Sound_Play(arg1,arg1 + 0xf0);
  if (iVal4 != 0) {
    uVal3 = TaskRef_Add(iVal4);
    *(uint32_t *)(arg1 + 0x1a0) = uVal3;
  }
  VarString_Bind(arg1 + 0x1ac,arg1);
  return;
}
