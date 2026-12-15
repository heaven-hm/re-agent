/*
 * Project I.G.I. (2000) - decompiled function 0046C2B0
 *
 * Name      : PickupTrigger_Invoke5
 * Module    : object
 * Signature : uint32_t PickupTrigger_Invoke5(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t PickupTrigger_Invoke5(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;

  uVal2 = Game_GetTaskList2(arg1);
  QTaskList_Add(uVal2);
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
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
  fVal3 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  uVal2 = Game_GetWorld(arg1,(uint32_t *)(arg1 + 0xf0),(float)(fVal3 * (long double)fVal1));
  DynCube_Add(uVal2);
  uVal2 = DynCubeObj_GetPosition(arg1);
  uVal2 = Game_GetWorld(arg1,uVal2);
  Sector_AddObject(uVal2);
  *(uint8_t *)(arg1 + 0x118) = 0;
  *(uint8_t *)(arg1 + 0x119) = 0;
  *(uint8_t *)(arg1 + 0x11a) = 1;
  *(uint8_t *)(arg1 + 0x108) = 0;
  return;
}
