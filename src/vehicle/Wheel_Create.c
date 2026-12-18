/*
 * Project I.G.I. (2000) - decompiled function 00430000
 *
 * Name      : Wheel_Create
 * Module    : vehicle
 * Signature : void Wheel_Create(Wheel * wheel, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_Create(Wheel * wheel, MagicCreateArg * magicCreateArg)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(wheel));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  float floatValue1;
  int16_t type;
  int32_t find;
  uint32_t find2;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(*valueA));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *valueA);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintPtr6 = valueA + 8;
  uintPtr7 = (uint32_t *)(weight + 0xf0);
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintPtr6 = valueA + 0x18;
  uintPtr7 = (uint32_t *)(weight + 0x108);
  for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  RigidDynCubeObj_Init(valueA[1],weight,find);
  if (*(float *)(weight + 0x9c) <= *(float *)(weight + 0xa0)) {
    floatValue1 = *(float *)(weight + 0xa0);
  }
  else {
    floatValue1 = *(float *)(weight + 0x9c);
  }
  if (*(float *)(weight + 0x98) <= floatValue1) {
    if (*(float *)(weight + 0x9c) <= *(float *)(weight + 0xa0)) {
      floatValue1 = *(float *)(weight + 0xa0);
    }
    else {
      floatValue1 = *(float *)(weight + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(weight + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(weight + 0x6c),2);
  DynCube_Add(valueA[1],weight,valueA + 2,(float)(radius * (long double)floatValue1));
  uintPtr6 = valueA + 0xe;
  uintPtr7 = (uint32_t *)(weight + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  find2 = PhysicsObjType_Find((const char *)(uintptr_t)(*valueA));
  *(uint32_t *)(weight + 0x14c) = find2;
  *(uint32_t *)(weight + 0x13c) = 0;
  *(uint32_t *)(weight + 0x140) = 0;
  *(uint32_t *)(weight + 0x144) = 0;
  *(uint32_t *)(weight + 0x138) = 0;
  find = valueA[0x22];
  *(int32_t *)(weight + 0x130) = find;
  type = Car_GetType();
  if (*(int16_t *)(find + 0x1c) == type) {
    *(uint32_t *)(weight + 0x148) = *(uint32_t *)(find + 0x750);
    *(int32_t *)(find + 0x750) = *(int32_t *)(find + 0x750) + 1;
    *(uint8_t *)(find + 0x75c + *(int32_t *)(weight + 0x148) * 0x1c) = 1;
  }
  *(uint8_t *)(weight + 0x150) = 0;
  return;

}
