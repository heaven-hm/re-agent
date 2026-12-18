/*
 * Project I.G.I. (2000) - decompiled function 00439A50
 *
 * Name      : AlarmLightReflector_Create
 * Module    : world
 * Signature : void AlarmLightReflector_Create(Reflector * reflector, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLightReflector_Create(Reflector * reflector, MagicCreateArg * magicCreateArg)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(reflector));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  float floatValue1;
  uint32_t uintValue2;
  int32_t find;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  uintPtr4 = valueA + 8;
  uintPtr5 = (uint32_t *)(task + 0xf0);
  for (find = 6; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  uintPtr4 = valueA + 0x18;
  uintPtr5 = (uint32_t *)(task + 0x108);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  find = VirModel_Find((const char *)(uintptr_t)(*valueA));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *valueA);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_Init(valueA[1],task,find);
  if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
    floatValue1 = *(float *)(task + 0xa0);
  }
  else {
    floatValue1 = *(float *)(task + 0x9c);
  }
  if (*(float *)(task + 0x98) <= floatValue1) {
    if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
      floatValue1 = *(float *)(task + 0xa0);
    }
    else {
      floatValue1 = *(float *)(task + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(task + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c),1);
  DynCube_Add(valueA[1],task,valueA + 2,(float)(radius * (long double)floatValue1));
  uintPtr4 = valueA + 0xe;
  uintPtr5 = (uint32_t *)(task + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  uintValue2 = valueA[0x22];
  *(uint32_t *)(task + 0x130) = uintValue2;
  RigidDynCubeObj_CreateMagicObjs(task,task,uintValue2);
  *(uint32_t *)(task + 0x138) = 0;
  return;

}
