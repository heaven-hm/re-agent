/*
 * Project I.G.I. (2000) - decompiled function 00426740
 *
 * Name      : CarDoor_Create
 * Module    : vehicle
 * Signature : void CarDoor_Create(VehiclePart * vehiclePart, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarDoor_Create(VehiclePart * vehiclePart, MagicCreateArg * magicCreateArg)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(vehiclePart));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  float floatValue1;
  int32_t find;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(*arg));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *arg);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintPtr4 = arg + 8;
  uintPtr5 = (uint32_t *)(param + 0xf0);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  uintPtr4 = arg + 0x18;
  uintPtr5 = (uint32_t *)(param + 0x108);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  RigidDynCubeObj_Init(arg[1],param,find);
  if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
    floatValue1 = *(float *)(param + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param + 0x9c);
  }
  if (*(float *)(param + 0x98) <= floatValue1) {
    if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
      floatValue1 = *(float *)(param + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param + 0x6c),2);
  DynCube_Add(arg[1],param,arg + 2,(float)(radius * (long double)floatValue1));
  uintPtr4 = arg + 0xe;
  uintPtr5 = (uint32_t *)(param + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(param + 0x138) = arg[0x23];
  *(uint32_t *)(param + 0x130) = arg[0x22];
  *(uint8_t *)(param + 0x140) = 0;
  *(uint32_t *)(param + 0x13c) = 0;
  return;

}
