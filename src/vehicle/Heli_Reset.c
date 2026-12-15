/*
 * Project I.G.I. (2000) - decompiled function 00431560
 *
 * Name      : Heli_Reset
 * Module    : vehicle
 * Signature : uint32_t Heli_Reset(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Heli_Reset(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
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
  fVal3 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  uVal2 = Game_GetWorld(arg1,&local_18,(float)(fVal3 * (long double)fVal1));
  DynCube_Add(uVal2);
  uVal2 = SoundParams_New(2);
  *(uint32_t *)(arg1 + 0x748) = uVal2;
  *(uint32_t *)(arg1 + 0x74c) = 0;
  *(uint8_t *)(arg1 + 0x154) = 0;
  Vehicle_Init(arg1);
  *(uint32_t *)(arg1 + 0x740) = 0x3f800000;
  *(uint8_t *)(arg1 + 0x750) = 0;
  *(uint32_t *)(arg1 + 0x754) = 0xffffffff;
  VarString_Init(arg1 + 0x758);
  VarString_Init(arg1 + 0x7a8);
  VarString_Init(arg1 + 0x7f8);
  *(uint8_t *)(arg1 + 0x751) = 0;
  uVal2 = Game_GetTaskList4(arg1);
  QTaskList_Add(uVal2);
  *(uint32_t *)(arg1 + 0x2cf0) = 0x43340000;
  *(uint32_t *)(arg1 + 0x2cf4) = 0x43b40000;
  *(uint32_t *)(arg1 + 0x2cf8) = 0x42700000;
  return;
}
