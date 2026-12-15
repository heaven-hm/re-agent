/*
 * Project I.G.I. (2000) - decompiled function 004F2B90
 *
 * Name      : EditRigidObj_ParamsChanged
 * Module    : editrigidobj
 * Signature : uint32_t EditRigidObj_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.9, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

uint32_t EditRigidObj_ParamsChanged(int32_t arg1)
{
  float fVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  long double fVal9;

  *(uint32_t *)(arg1 + 0xa8) = *(uint32_t *)(arg1 + 0x140);
  *(uint32_t *)(arg1 + 0xac) = *(uint32_t *)(arg1 + 0x144);
  *(uint32_t *)(arg1 + 0xb0) = *(uint32_t *)(arg1 + 0x148);
  *(uint32_t *)(arg1 + 0xb4) = *(uint32_t *)(arg1 + 0x14c);
  *(uint32_t *)(arg1 + 0xb8) = *(uint32_t *)(arg1 + 0x150);
  *(uint32_t *)(arg1 + 0xbc) = *(uint32_t *)(arg1 + 0x154);
  uPtr6 = (uint32_t *)(arg1 + 0x108);
  uPtr8 = (uint32_t *)(arg1 + 0x70);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr8 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr8 = uPtr8 + 1;
  }
  iVal5 = VirModel_Find(arg1 + 0x130);
  if (iVal5 != 0) {
    RigidDynCubeObj_SetModel(arg1,iVal5);
  }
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
  fVal9 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,arg1 + 0xf0,(float)(fVal9 * (long double)fVal1))
  ;
  Sector_MoveObject(*(uint32_t *)(arg1 + 0x68),arg1,arg1 + 0xf0);
  if (*(int32_t *)(arg1 + 0xe8) != 0) {
    QTask_FindType(*(int32_t *)(arg1 + 0xe8));
  }
  uVal3 = MagicObjContainer_New(0,arg1);
  *(uint32_t *)(arg1 + 0xe8) = uVal3;
  RigidDynCubeObj_CreateMagicObjs(uVal3,arg1,arg1);
  uPtr7 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal4 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  EditRigidObj_Attach(arg1);
  return;
}
