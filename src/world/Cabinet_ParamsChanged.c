/*
 * Project I.G.I. (2000) - decompiled function 004446E0
 *
 * Name      : Cabinet_ParamsChanged
 * Module    : world
 * Signature : uint32_t Cabinet_ParamsChanged(int32_t arg1, char *arg2)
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

uint32_t Cabinet_ParamsChanged(int32_t arg1, char *arg2)
{
  float fVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  long double fVal6;

  uVal3 = VirModel_Find(arg1 + 0x10c);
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
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,arg1 + 0xf0,(float)(fVal6 * (long double)fVal1))
  ;
  uVal3 = DynCubeObj_GetPosition(arg1);
  Sector_MoveObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal3);
  Matrix_SetRotZ(arg1 + 0x70,*(uint32_t *)(arg1 + 0x108));
  if (*(int32_t *)(arg1 + 0xe8) != 0) {
    QTask_FindType(*(int32_t *)(arg1 + 0xe8));
  }
  uVal3 = MagicObjContainer_New(0,arg1);
  *(uint32_t *)(arg1 + 0xe8) = uVal3;
  RigidDynCubeObj_CreateMagicObjs(uVal3,arg1,arg1);
  if ((((arg2 == (char *)0x0) || (*arg2 == '\0')) &&
      (uPtr5 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8), *uPtr5 != 0)) && (uPtr5 != (uint32_t *)0x0))
  {
    do {
      ptrVal2 = (int32_t *)*uPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal4 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])(uPtr5,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  return;
}
