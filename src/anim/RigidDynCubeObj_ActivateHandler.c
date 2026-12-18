/*
 * Project I.G.I. (2000) - decompiled function 004C4660
 *
 * Name      : RigidDynCubeObj_ActivateHandler
 * Module    : anim
 * Signature : void RigidDynCubeObj_ActivateHandler(RigidDynCubeObj * rigidDynCubeObj, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_ActivateHandler(RigidDynCubeObj * rigidDynCubeObj, int * intPtr)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidDynCubeObj));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  float floatValue1;
  int32_t * ptrVal2;
  uint32_t event0;
  uint32_t * uintPtr4;
  long double radius;

  if (*arg == 0) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
    if (*(float *)(object + 0x98) <= floatValue1) {
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        floatValue1 = *(float *)(object + 0xa0);
      }
      else {
        floatValue1 = *(float *)(object + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(object + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c),arg[2]);
    DynCube_Add(arg[1],object,object + 0x20,(float)(radius * (long double)floatValue1));
  }
  uintPtr4 = *(uint32_t **)(object + 8);
  if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr4;
      if (ptrVal2 == (int32_t *)0x0) {
        event0 = 0;
      }
      else {
        event0 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event0;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event0 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]])(uintPtr4,arg)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  return;

}
