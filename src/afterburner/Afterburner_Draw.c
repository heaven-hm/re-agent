/*
 * Project I.G.I. (2000) - decompiled function 0042BD40
 *
 * Name      : Afterburner_Draw
 * Module    : afterburner
 * Signature : void Afterburner_Draw(Part * part)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_Draw(Part * part)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(part));
  float floatValue1;
  int32_t * ptrVal2;
  int32_t alloc;
  uint32_t active;
  int32_t intValue5;
  uint32_t event2;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  uint32_t stackBytes_40 [6];
  uint32_t stackBytes_28 [10];

  alloc = Frame_Alloc((int)(0x30));
  *(uint32_t *)(alloc + 4) = globalData_00bc2364;
  *(int32_t *)(alloc + 0xc) = object;
  *(float *)(alloc + 0x24) = *(float *)(object + 0x138) * 255.0;
  *(float *)(alloc + 0x28) = *(float *)(object + 0x138) * 255.0;
  *(float *)(alloc + 0x2c) = *(float *)(object + 0x138) * 255.0;
  active = Light_GetActive(alloc + 0x18);
  *(uint32_t *)(alloc + 0x14) = active;
  Haze_GetVisible((HazeLayer ***)(uintptr_t)(alloc + 0x20), (int *)(uintptr_t)(alloc + 0x1c));
  floatValue1 = (float)((long double)globalData_00bcaaf8 *
                  ((long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08) +
                 (long double)globalData_00bcaafc *
                 ((long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10) +
                 (long double)globalData_00bcab00 *
                 ((long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18));
  intValue5 = Float_Log2(floatValue1);
  if (intValue5 < 1) {
    active = 1;
  }
  else {
    active = Float_Log2(floatValue1);
  }
  RenderQueue_Add((int)(active), (void *)(uintptr_t)(alloc));
  uintPtr7 = (uint32_t *)(object + 0x20);
  uintPtr9 = stackBytes_40;
  for (alloc = 6; alloc != 0; alloc = alloc + -1) {
    *uintPtr9 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr9 = uintPtr9 + 1;
  }
  uintPtr7 = (uint32_t *)(object + 0x70);
  uintPtr9 = stackBytes_28;
  for (alloc = 10; alloc != 0; alloc = alloc + -1) {
    *uintPtr9 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr9 = uintPtr9 + 1;
  }
  uintPtr8 = *(uint32_t **)(object + 8);
  if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr8;
      if (ptrVal2 == (int32_t *)0x0) {
        event2 = 0;
      }
      else {
        event2 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event2 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]])
                  (uintPtr8,stackBytes_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr8 != (uint32_t *)0x0);
  }
  return;

}
