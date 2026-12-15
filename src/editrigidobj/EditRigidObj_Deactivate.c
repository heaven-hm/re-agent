/*
 * Project I.G.I. (2000) - decompiled function 004F3240
 *
 * Name      : EditRigidObj_Deactivate
 * Module    : editrigidobj
 * Signature : uint32_t EditRigidObj_Deactivate(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

uint32_t EditRigidObj_Deactivate(int32_t arg1, uint32_t *arg2)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;

  uPtr3 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr3 != 0) && (uPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal2 = 0;
      }
      else {
        uVal2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal2 = World_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr3[7]])(uPtr3,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr3 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(arg1 + 0xe8) != 0) &&
     (uPtr3 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8), *uPtr3 != 0)) {
    while (uPtr3 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal2 = 0;
      }
      else {
        uVal2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal2 = World_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr3[7]])(uPtr3,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    }
  }
  Sector_RemoveObject(arg1);
  DynCube_Remove(*arg2,arg1);
  *(uint32_t *)(arg1 + 0x198) = 0;
  return;
}
