/*
 * Project I.G.I. (2000) - decompiled function 004468F0
 *
 * Name      : Door_CreateHandler
 * Module    : world
 * Signature : void Door_CreateHandler(Door * door)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_CreateHandler(Door * door)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(door));
  float floatValue1;
  uint32_t taskList0;
  uint8_t * uintPtr3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double radius;

  taskList0 = Game_GetTaskList0();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)(door));
  taskList0 = Game_GetWorld(data,0);
  RigidDynCubeObj_Init(taskList0);
  *(uint32_t *)(data + 0xf8) = 0;
  *(uint32_t *)(data + 0x100) = 0;
  *(uint32_t *)(data + 0xf0) = 0;
  *(uint32_t *)(data + 0xf4) = 0;
  *(uint32_t *)(data + 0xfc) = 0;
  *(uint32_t *)(data + 0x104) = 0;
  if (*(float *)(data + 0x9c) <= *(float *)(data + 0xa0)) {
    floatValue1 = *(float *)(data + 0xa0);
  }
  else {
    floatValue1 = *(float *)(data + 0x9c);
  }
  if (*(float *)(data + 0x98) <= floatValue1) {
    if (*(float *)(data + 0x9c) <= *(float *)(data + 0xa0)) {
      floatValue1 = *(float *)(data + 0xa0);
    }
    else {
      floatValue1 = *(float *)(data + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(data + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(data + 0x6c),2);
  taskList0 = Game_GetWorld(data,(uint32_t *)(data + 0xf0),(float)(radius * (long double)floatValue1));
  DynCube_Add(taskList0);
  *(uint32_t *)(data + 0x74) = 0;
  *(uint32_t *)(data + 0x78) = 0;
  *(uint32_t *)(data + 0x70) = 0x3f800000;
  *(uint32_t *)(data + 0x7c) = 0;
  *(uint32_t *)(data + 0x80) = 0x3f800000;
  *(uint32_t *)(data + 0x84) = 0;
  *(uint32_t *)(data + 0x88) = 0;
  *(uint32_t *)(data + 0x8c) = 0;
  *(uint32_t *)(data + 0x90) = 0x3f800000;
  *(uint32_t *)(data + 0x94) = 0;
  *(uint8_t *)(data + 0x13c) = 0;
  *(uint32_t *)(data + 0x140) = 0x42b40000;
  *(uint32_t *)(data + 0x144) = 0x3f000000;
  *(uint8_t *)(data + 0x148) = 0;
  uintPtr5 = (uint32_t *)(data + 0x70);
  uintPtr6 = (uint32_t *)(data + 0x110);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  *(uint32_t *)(data + 0x188) = 0;
  *(uint32_t *)(data + 0x18c) = 0;
  *(uint32_t *)(data + 0x108) = 0;
  *(uint32_t *)(data + 0x10c) = 0;
  *(uint8_t *)(data + 0x198) = 0;
  *(uint8_t *)(data + 0x19d) = 0;
  *(uint8_t *)(data + 0x19e) = 0;
  VarString_Init((VarString *)(uintptr_t)(data + 0x1a0));
  VarString_Init((VarString *)(uintptr_t)(data + 0x1f0));
  VarString_Init((VarString *)(uintptr_t)(data + 0x240));
  *(uint8_t *)(data + 0x290) = 0;
  *(uint32_t *)(data + 0x294) = 0x40800000;
  *(uint32_t *)(data + 0x298) = 0;
  *(uint32_t *)(data + 0x138) = 0;
  *(uint32_t *)(data + 0x194) = 0;
  uintPtr3 = (uint8_t *)(data + 0x158);
  intValue4 = 3;
  do {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 0x10;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  *(uint32_t *)(uintptr_t)(int64_t)((data + 0x2e0)) = 0;
  return;

}
