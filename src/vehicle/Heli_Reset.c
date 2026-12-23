/*
 * Project I.G.I. (2000) - decompiled function 00431560
 *
 * Name      : Heli_Reset
 * Module    : vehicle
 * Signature : void Heli_Reset(Heli * heli)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_Reset(Heli * heli)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(heli));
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
  world = Game_GetWorld(handle,0);
  RigidDynCubeObj_Init(world);
  if (*(float *)(handle + 0x9c) <= *(float *)(handle + 0xa0)) {
    floatValue1 = *(float *)(handle + 0xa0);
  }
  else {
    floatValue1 = *(float *)(handle + 0x9c);
  }
  if (*(float *)(handle + 0x98) <= floatValue1) {
    if (*(float *)(handle + 0x9c) <= *(float *)(handle + 0xa0)) {
      floatValue1 = *(float *)(handle + 0xa0);
    }
    else {
      floatValue1 = *(float *)(handle + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(handle + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(handle + 0x6c),2);
  world = Game_GetWorld(handle,&localVar_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(world);
  world = SoundParams_New(2);
  *(uint32_t *)(handle + 0x748) = world;
  *(uint32_t *)(handle + 0x74c) = 0;
  *(uint8_t *)(handle + 0x154) = 0;
  Vehicle_Init((Vehicle *)(uintptr_t)(handle));
  *(uint32_t *)(handle + 0x740) = 0x3f800000;
  *(uint8_t *)(handle + 0x750) = 0;
  *(uint32_t *)(handle + 0x754) = 0xffffffff;
  VarString_Init((VarString *)(uintptr_t)(handle + 0x758));
  VarString_Init((VarString *)(uintptr_t)(handle + 0x7a8));
  VarString_Init((VarString *)(uintptr_t)(handle + 0x7f8));
  *(uint8_t *)(handle + 0x751) = 0;
  world = Game_GetTaskList4();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(world)), (void *)(uintptr_t)((void *)0));
  *(uint32_t *)(handle + 0x2cf0) = 0x43340000;
  *(uint32_t *)(handle + 0x2cf4) = 0x43b40000;
  *(uint32_t *)(handle + 0x2cf8) = 0x42700000;
  return;

}
