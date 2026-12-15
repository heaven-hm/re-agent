/*
 * Project I.G.I. (2000) - decompiled function 004452F0
 *
 * Name      : Switch_ParamsChanged
 * Module    : world
 * Signature : uint32_t Switch_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Switch_ParamsChanged(int32_t arg1)
{
  float fVal1;
  uint8_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;

  uVal3 = VirModel_Find(arg1 + 0x170);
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
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,arg1 + 0xf0,(float)(fVal7 * (long double)fVal1))
  ;
  uVal3 = DynCubeObj_GetPosition(arg1);
  Sector_MoveObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal3);
  uVal2 = *(uint8_t *)(arg1 + 0x1c0);
  uPtr5 = (uint32_t *)(arg1 + 0x108);
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  *(uint8_t *)(arg1 + 0x1c1) = uVal2;
  VarString_Bind(arg1 + 0x1d0,arg1);
  Switch_UpdateLocal(arg1);
  return;
}
