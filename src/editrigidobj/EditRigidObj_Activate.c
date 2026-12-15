/*
 * Project I.G.I. (2000) - decompiled function 004F30A0
 *
 * Name      : EditRigidObj_Activate
 * Module    : editrigidobj
 * Signature : uint32_t EditRigidObj_Activate(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

uint32_t EditRigidObj_Activate(int32_t arg1, int32_t arg2)
{
  float fVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  long double fVal6;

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
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  DynCube_Add(*(uint32_t *)(arg2 + 4),arg1,arg1 + 0xf0,(float)(fVal6 * (long double)fVal1));
  uVal3 = DynCubeObj_GetPosition(arg1);
  Sector_AddObject(*(uint32_t *)(arg2 + 4),arg1,uVal3);
  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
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
      uVal4 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])(uPtr5,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(arg1 + 0xe8) != 0) &&
     (uPtr5 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8), *uPtr5 != 0)) {
    while (uPtr5 != (uint32_t *)0x0) {
      ptrVal2 = (int32_t *)*uPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal4 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])(uPtr5,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    }
  }
  *(uint32_t *)(arg1 + 0x198) = 1;
  return;
}
