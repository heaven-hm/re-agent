/*
 * Project I.G.I. (2000) - decompiled function 004F2B90
 *
 * Name      : EditRigidObj_ParamsChanged
 * Module    : editrigidobj
 * Signature : uint32_t EditRigidObj_ParamsChanged(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.9, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

uint32_t EditRigidObj_ParamsChanged(int32_t param1)
{
  float floatValue1;
  int32_t * ptrVal2;
  uint32_t uintValue3;
  uint32_t changedEvent;
  int32_t find;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  long double radius;

  *(uint32_t *)(param1 + 0xa8) = *(uint32_t *)(param1 + 0x140);
  *(uint32_t *)(param1 + 0xac) = *(uint32_t *)(param1 + 0x144);
  *(uint32_t *)(param1 + 0xb0) = *(uint32_t *)(param1 + 0x148);
  *(uint32_t *)(param1 + 0xb4) = *(uint32_t *)(param1 + 0x14c);
  *(uint32_t *)(param1 + 0xb8) = *(uint32_t *)(param1 + 0x150);
  *(uint32_t *)(param1 + 0xbc) = *(uint32_t *)(param1 + 0x154);
  uintPtr6 = (uint32_t *)(param1 + 0x108);
  uintPtr8 = (uint32_t *)(param1 + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr8 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  find = VirModel_Find((const char *)(uintptr_t)(param1 + 0x130));
  if (find != 0) {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(param1), (void **)(uintptr_t)(find));
  }
  if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
    floatValue1 = *(float *)(param1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param1 + 0x9c);
  }
  if (*(float *)(param1 + 0x98) <= floatValue1) {
    if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
      floatValue1 = *(float *)(param1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param1 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(param1 + 0x68),param1,param1 + 0xf0,(float)(radius * (long double)floatValue1))
  ;
  Sector_MoveObject(*(uint32_t *)(param1 + 0x68),param1,param1 + 0xf0);
  if (*(int32_t *)(param1 + 0xe8) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(param1 + 0xe8)));
  }
  uintValue3 = MagicObjContainer_New((Task *)(uintptr_t)(0), (void *)(uintptr_t)(param1));
  *(uint32_t *)(param1 + 0xe8) = uintValue3;
  RigidDynCubeObj_CreateMagicObjs(uintValue3,param1,param1);
  uintPtr7 = *(uint32_t **)(*(int32_t *)(param1 + 0xe8) + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])(uintPtr7,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  EditRigidObj_Attach((EditRigidObj *)(uintptr_t)(param1));
  return 0;
}
