/*
 * Project I.G.I. (2000) - decompiled function 0046E9F0
 *
 * Name      : PickupTrigger_ProcessVirModelsnotavai
 * Module    : object
 * Signature : uint32_t PickupTrigger_ProcessVirModelsnotavai(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t PickupTrigger_ProcessVirModelsnotavai(int32_t param1, int32_t param2)
{
  float floatValue1;
  int32_t get;
  long double radius;

  *(int32_t *)(param2 + 0xc) = param1 + 0x20;
  *(int32_t *)(param2 + 0x10) = param1 + 0x70;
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
  *(float *)(param2 + 0x14) = (float)(radius * (long double)floatValue1);
  get = ComputerRes_Get();
  *(int32_t *)(param2 + 0x18) = get + 0x468;
  ComputerObject_DrawSprite((MapQuery *)(uintptr_t)(param2));
  *(uint32_t *)(param2 + 0x18) = 0;
  return 0;
}
