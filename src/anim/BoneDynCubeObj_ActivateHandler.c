/*
 * Project I.G.I. (2000) - decompiled function 004D94F0
 *
 * Name      : BoneDynCubeObj_ActivateHandler
 * Module    : anim
 * Signature : void BoneDynCubeObj_ActivateHandler(BoneDynCubeObj * boneDynCubeObj, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_ActivateHandler(BoneDynCubeObj * boneDynCubeObj, int * intPtr)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(boneDynCubeObj));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t * ptrVal1;
  uint32_t event0;
  uint32_t * uintPtr3;

  if (*arg == 0) {
    DynCube_Add(arg[1],object,object + 0x20,*(uint32_t *)(object + 0xa0),arg[2]);
  }
  uintPtr3 = *(uint32_t **)(object + 8);
  if ((*uintPtr3 != 0) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        event0 = 0;
      }
      else {
        event0 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event0;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event0 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]])(uintPtr3,arg)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  return;

}
