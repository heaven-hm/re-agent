/*
 * Project I.G.I. (2000) - decompiled function 0043FAE0
 *
 * Name      : Fence_Create
 * Module    : world
 * Signature : void Fence_Create(Fence * fence)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_Create(Fence * fence)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(fence));
  float floatValue1;
  uint32_t taskList0;
  long double radius;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;

  localVar_20 = 0;
  localVar_1c = 0;
  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  taskList0 = Game_GetTaskList0();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)((void *)0));
  taskList0 = Game_GetTaskList1();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)((void *)0));
  taskList0 = Game_GetWorld(filePtr,0);
  RigidDynCubeObj_Init(taskList0);
  if (*(float *)(filePtr + 0x9c) <= *(float *)(filePtr + 0xa0)) {
    floatValue1 = *(float *)(filePtr + 0xa0);
  }
  else {
    floatValue1 = *(float *)(filePtr + 0x9c);
  }
  if (*(float *)(filePtr + 0x98) <= floatValue1) {
    if (*(float *)(filePtr + 0x9c) <= *(float *)(filePtr + 0xa0)) {
      floatValue1 = *(float *)(filePtr + 0xa0);
    }
    else {
      floatValue1 = *(float *)(filePtr + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(filePtr + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(filePtr + 0x6c),1);
  taskList0 = Game_GetWorld(filePtr,&localVar_20,(float)(radius * (long double)floatValue1));
  DynCube_Add(taskList0);
  *(uint32_t *)(filePtr + 0xf0) = 0;
  *(uint32_t *)(filePtr + 0xf8) = 0;
  *(uint32_t *)(filePtr + 0x100) = 0;
  *(uint32_t *)(filePtr + 0xf4) = 0;
  *(uint32_t *)(filePtr + 0xfc) = 0;
  *(uint32_t *)(filePtr + 0x104) = 0;
  *(uint32_t *)(filePtr + 0x108) = 0;
  *(uint8_t *)(filePtr + 0x10c) = 0;
  *(uint8_t *)(filePtr + 0x11c) = 0;
  VarString_Init((VarString *)(uintptr_t)(filePtr + 0x120));
  *(uint32_t *)(filePtr + 0x170) = 0;
  return;

}
