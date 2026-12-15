/*
 * Project I.G.I. (2000) - decompiled function 0046E7F0
 *
 * Name      : GunHolder_Changed
 * Module    : weapon
 * Signature : uint32_t GunHolder_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.917, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunHolder_Changed(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  long double fVal10;

  uVal4 = VirModel_Find(arg1 + 0x25d8);
  RigidDynCubeObj_SetModel(arg1,uVal4);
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
  fVal10 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal4 = Game_GetWorld(arg1,arg1 + 0x2598,(float)(fVal10 * (long double)fVal1));
  DynCube_Move(uVal4);
  iVal2 = *(int32_t *)(arg1 + 0xe8);
  uPtr7 = (uint32_t *)(arg1 + 0x25b0);
  uPtr9 = (uint32_t *)(arg1 + 0x70);
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr9 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr9 = uPtr9 + 1;
  }
  if (iVal2 != 0) {
    QTask_FindType(iVal2);
  }
  uVal4 = MagicObjContainer_New(0,arg1);
  *(uint32_t *)(arg1 + 0xe8) = uVal4;
  RigidDynCubeObj_CreateMagicObjs(uVal4,arg1,arg1);
  uPtr8 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
  if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uPtr8;
      if (ptrVal3 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal5 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]])(uPtr8,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr8 != (uint32_t *)0x0);
  }
  VarString_Bind(arg1 + 0x25f4,arg1);
  VarString_Bind(arg1 + 0x2644,arg1);
  *(double *)(arg1 + 0x130) = (double)(*(float *)(uintptr_t)(int64_t)((arg1 + 0x25e8)) * 0.017453292);
  *(double *)(arg1 + 0x138) = (double)(*(float *)(arg1 + 0x25ec) * 0.017453292);
  *(double *)(arg1 + 0x140) = (double)(*(float *)(arg1 + 0x25f0) * 4096.0);
  uVal4 = Human_GetMaskType(4,8);
  AIDetector_Init(arg1 + 0x168,1,4,uVal4);
  return;
}
