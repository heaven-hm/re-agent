/*
 * Project I.G.I. (2000) - decompiled function 00429F80
 *
 * Name      : Train_CreateHandler
 * Module    : vehicle
 * Signature : void Train_CreateHandler(Train * train)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_CreateHandler(Train * train)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(train));
  int32_t * ptrVal1;
  float floatValue2;
  uint32_t world;
  long double radius;

  if (*(int16_t *)(*(int32_t *)(task + 0x14) + 0x1c) == globalData_0057bcb8) {
    ptrVal1 = (int32_t *)(*(int32_t *)(task + 0x14) + 0x778);
    *ptrVal1 = *ptrVal1 + 1;
  }
  *(uint32_t *)(task + 0x20) = 0;
  *(uint32_t *)(task + 0x28) = 0;
  *(uint32_t *)(task + 0x30) = 0;
  *(uint32_t *)(task + 0x76c) = 0;
  *(uint32_t *)(task + 0x768) = 0;
  *(uint32_t *)(task + 0x764) = 0;
  *(uint32_t *)(task + 0x758) = 0;
  *(uint32_t *)(task + 0x754) = 0x43480000;
  *(uint32_t *)(task + 0x750) = 0x3f800000;
  *(uint32_t *)(task + 0x77c) = 0xffffffff;
  *(uint32_t *)(task + 0x778) = 0;
  *(uint8_t *)(task + 0x880) = 0;
  *(uint32_t *)(task + 0x770) = 0;
  *(uint32_t *)(task + 0x774) = 0;
  *(uint32_t *)(task + 0x70) = 0x3f800000;
  *(uint32_t *)(task + 0x74) = 0;
  *(uint32_t *)(task + 0x78) = 0;
  *(uint32_t *)(task + 0x7c) = 0;
  *(uint32_t *)(task + 0x80) = 0x3f800000;
  *(uint32_t *)(task + 0x84) = 0;
  *(uint32_t *)(task + 0x88) = 0;
  *(uint32_t *)(task + 0x8c) = 0;
  *(uint32_t *)(task + 0x90) = 0x3f800000;
  *(uint32_t *)(task + 0x94) = 0;
  *(uint32_t *)(task + 0x24) = 0;
  *(uint32_t *)(task + 0x2c) = 0;
  *(uint32_t *)(task + 0x34) = 0;
  *(uint8_t *)(task + 0x780) = 0;
  world = Game_GetWorld(task,0);
  RigidDynCubeObj_Init(world);
  if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
    floatValue2 = *(float *)(task + 0xa0);
  }
  else {
    floatValue2 = *(float *)(task + 0x9c);
  }
  if (*(float *)(task + 0x98) <= floatValue2) {
    if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
      floatValue2 = *(float *)(task + 0xa0);
    }
    else {
      floatValue2 = *(float *)(task + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(task + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c),2);
  world = Game_GetWorld(task,(uint32_t *)(task + 0x20),(float)(radius * (long double)floatValue2));
  DynCube_Add(world);
  world = SoundParams_New(2);
  *(uint32_t *)(task + 0x884) = world;
  Vehicle_Init((Vehicle *)(uintptr_t)(task));
  *(uint32_t *)(task + 0x888) = 0xffffffff;
  *(uint32_t *)(task + 0x88c) = 0;
  VarString_Init((VarString *)(uintptr_t)(task + 0x890));
  return;

}
