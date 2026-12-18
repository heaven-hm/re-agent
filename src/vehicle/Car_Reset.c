/*
 * Project I.G.I. (2000) - decompiled function 0042E180
 *
 * Name      : Car_Reset
 * Module    : vehicle
 * Signature : void Car_Reset(Car * car)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Reset(Car * car)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  float floatValue1;
  uint32_t world;
  long double radius;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0;
  world = Game_GetWorld(object,0);
  RigidDynCubeObj_Init(world);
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
  world = Game_GetWorld(object,&localVar_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(world);
  world = SoundParams_New(3);
  *(uint32_t *)(object + 0x74c) = world;
  *(uint32_t *)(object + 0x748) = 0;
  *(uint8_t *)(object + 0x154) = 0;
  *(uint32_t *)(object + 0x754) = 0;
  *(uint32_t *)(object + 0x750) = 0;
  *(uint32_t *)(object + 0x758) = 0;
  Vehicle_Init((Vehicle *)(uintptr_t)(object));
  *(uint32_t *)(object + 0x740) = 0;
  *(uint8_t *)(object + 0x91d) = 0;
  *(uint32_t *)(object + 0x924) = 0xffffffff;
  world = Game_GetTaskList4();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(world)), (void *)(uintptr_t)((void *)0));
  *(uint8_t *)(object + 0x91c) = 0;
  *(uint8_t *)(object + 0x2ed5) = 0;
  *(uint32_t *)(object + 0x920) = 0xffffffff;
  VarString_Init((VarString *)(uintptr_t)(object + 0x928));
  VarString_Init((VarString *)(uintptr_t)(object + 0x978));
  VarString_Init((VarString *)(uintptr_t)(object + 0x9c8));
  *(uint32_t *)(object + 0x2ec0) = 0x43340000;
  *(uint32_t *)(object + 0x2ec4) = 0x43b40000;
  *(uint32_t *)(object + 0x2ec8) = 0x41f00000;
  *(uint8_t *)(object + 0x2ecc) = 1;
  *(uint32_t *)(object + 0x2ed0) = 0;
  *(uint8_t *)(object + 0x2ed4) = 0;
  return;

}
