/*
 * Project I.G.I. (2000) - decompiled function 00503DF0
 *
 * Name      : PhysicsMagicObj_Create
 * Module    : physics
 * Signature : void PhysicsMagicObj_Create(PhysicsMagicObj * physicsMagicObj, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsMagicObj_Create(PhysicsMagicObj * physicsMagicObj, MagicCreateArg * magicCreateArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physicsMagicObj));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  float floatValue1;
  int32_t find;
  uint32_t find2;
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
  RigidDynCubeObj_Init(arg[1],object,find);
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c),2);
  DynCube_Add(arg[1],object,arg + 2,(float)(radius * (long double)floatValue1));
  uintPtr4 = arg + 0xe;
  uintPtr5 = (uint32_t *)(object + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  uintPtr4 = arg + 8;
  uintPtr5 = (uint32_t *)(object + 0x720);
  for (find = 6; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  uintPtr4 = arg + 0x18;
  uintPtr5 = (uint32_t *)(object + 0x738);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(object + 0x760) = arg[0x22];
  PhysicsObj_Init((PhysObj *)(uintptr_t)(object));
  find2 = PhysicsObjType_Find((const char *)(uintptr_t)(*arg));
  PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(object), (PhysType *)(uintptr_t)(find2));
  RigidDynCubeObj_CreateMagicObjs(object,object,arg[0x22]);
  return;

}
