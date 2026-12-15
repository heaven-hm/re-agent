/*
 * Project I.G.I. (2000) - decompiled function 0046C8A0
 *
 * Name      : GenericPickup_Hide
 * Module    : genericpickup
 * Signature : uint32_t GenericPickup_Hide(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

uint32_t GenericPickup_Hide(int32_t arg1, uint32_t arg2)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;

  if (*(char *)(arg1 + 0x11a) != '\0') {
    Sector_RemoveObject(arg1);
    uVal2 = Game_GetWorld(arg1);
    DynCube_Remove(uVal2);
    *(uint8_t *)(arg1 + 0x11a) = 0;
  }
  uPtr4 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr4 != 0) && (uPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr4;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal3 = World_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr4[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr4[7]])(uPtr4,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr4 != (uint32_t *)0x0);
  }
  return;
}
