/*
 * Project I.G.I. (2000) - decompiled function 004446E0
 *
 * Name      : Cabinet_ParamsChanged
 * Module    : world
 * Signature : void Cabinet_ParamsChanged(Cabinet * cabinet, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Cabinet_ParamsChanged(Cabinet * cabinet, char * text)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cabinet));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  float floatValue1;
  int32_t * ptrVal2;
  uint32_t find;
  uint32_t changedEvent;
  uint32_t * uintPtr5;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(count + 0x10c));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(count), (void **)(uintptr_t)(find));
  if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
    floatValue1 = *(float *)(count + 0xa0);
  }
  else {
    floatValue1 = *(float *)(count + 0x9c);
  }
  if (*(float *)(count + 0x98) <= floatValue1) {
    if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
      floatValue1 = *(float *)(count + 0xa0);
    }
    else {
      floatValue1 = *(float *)(count + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(count + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(count + 0x6c));
  DynCube_Move
            (*(uint32_t *)(count + 0x68),count,count + 0xf0,(float)(radius * (long double)floatValue1))
  ;
  find = DynCubeObj_GetPosition(count);
  Sector_MoveObject(*(uint32_t *)(count + 0x68),count,find);
  Matrix_SetRotZ((Matrix *)(uintptr_t)(count + 0x70), (float)(*(uint32_t *)(count + 0x108)));
  if (*(int32_t *)(count + 0xe8) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0xe8)));
  }
  find = MagicObjContainer_New((Task *)(uintptr_t)(0), (void *)(uintptr_t)(count));
  *(uint32_t *)(count + 0xe8) = find;
  RigidDynCubeObj_CreateMagicObjs(find,count,count);
  if ((((arg == (char *)0x0) || (*arg == '\0')) &&
      (uintPtr5 = *(uint32_t **)(*(int32_t *)(count + 0xe8) + 8), *uintPtr5 != 0)) && (uintPtr5 != (uint32_t *)0x0))
  {
    do {
      ptrVal2 = (int32_t *)*uintPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
