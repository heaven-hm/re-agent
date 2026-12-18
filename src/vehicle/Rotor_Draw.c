/*
 * Project I.G.I. (2000) - decompiled function 0042D1D0
 *
 * Name      : Rotor_Draw
 * Module    : vehicle
 * Signature : void Rotor_Draw(Part * part)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_Draw(Part * part)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(part));
  int32_t * ptrVal1;
  int32_t alloc;
  uint32_t active;
  uint32_t event2;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t stackBytes_40 [6];
  uint32_t stackBytes_28 [10];

  alloc = Frame_Alloc((int)(0x24));
  *(uint32_t *)(alloc + 4) = globalData_0057bd14;
  *(int32_t *)(alloc + 0xc) = object;
  active = Light_GetActive(alloc + 0x18);
  *(uint32_t *)(alloc + 0x14) = active;
  Haze_GetVisible((HazeLayer ***)(uintptr_t)(alloc + 0x20), (int *)(uintptr_t)(alloc + 0x1c));
  Primitive_Draw((RenderNode *)(uintptr_t)(alloc));
  uintPtr5 = (uint32_t *)(object + 0x20);
  uintPtr7 = stackBytes_40;
  for (alloc = 6; alloc != 0; alloc = alloc + -1) {
    *uintPtr7 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintPtr5 = (uint32_t *)(object + 0x70);
  uintPtr7 = stackBytes_28;
  for (alloc = 10; alloc != 0; alloc = alloc + -1) {
    *uintPtr7 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintPtr6 = *(uint32_t **)(object + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        event2 = 0;
      }
      else {
        event2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event2 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])
                  (uintPtr6,stackBytes_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  return;

}
