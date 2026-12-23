/*
 * Project I.G.I. (2000) - decompiled function 00435C50
 *
 * Name      : Hatch_Create
 * Module    : hatch
 * Signature : void Hatch_Create(PlanePart * planePart, MagicCreateArg * arg)
 * Evidence  : CFG gate PASS, structural score 0.167, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hatch.h"

void Hatch_Create(PlanePart * planePart, MagicCreateArg * arg)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(planePart));
  uint32_t * param2 = (uint32_t *)igi_ptr((uintptr_t)(arg));
  float floatValue1;
  float * floatPtr2;
  int32_t find;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(*param2));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *param2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintPtr5 = param2 + 8;
  uintPtr6 = (uint32_t *)(param1 + 0xf0);
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr5 = param2 + 0x18;
  uintPtr6 = (uint32_t *)(param1 + 0x108);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  RigidDynCubeObj_Init(param2[1],param1,find);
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
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c),2);
  DynCube_Add(param2[1],param1,param2 + 2,(float)(radius * (long double)floatValue1));
  uintPtr5 = param2 + 0xe;
  uintPtr6 = (uint32_t *)(param1 + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  find = param2[0x22];
  *(int32_t *)(param1 + 0x130) = find;
  floatPtr2 = (float *)param2[0x23];
  *(float **)(param1 + 0x138) = floatPtr2;
  if (*(char *)(find + 0x82d) == '\0') {
    floatValue1 = *floatPtr2 * 0.017453292;
  }
  else {
    floatValue1 = 0.0;
  }
  *(float *)(param1 + 0x13c) = floatValue1;
  CockpitShield_SetMatrix((PlanePart *)(uintptr_t)(param1), (Matrix *)(uintptr_t)(find + 0x70));
  return;

}
