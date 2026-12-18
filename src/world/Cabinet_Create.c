/*
 * Project I.G.I. (2000) - decompiled function 00444420
 *
 * Name      : Cabinet_Create
 * Module    : world
 * Signature : void Cabinet_Create(Cabinet * cabinet)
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

void Cabinet_Create(Cabinet * cabinet)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cabinet));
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
  RigidDynCubeObj_Init(globalData_00a44344,count,0);
  if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
    floatValue1 = *(float *)(count + 0xa0);
  }
  else {
    floatValue1 = *(float *)(count + 0x9c);
  }
  if (*(float *)(count + 0x98) <= floatValue1) {
    if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
      floatValue1 = *(float *)(count + 0xa0);
    }
    else {
      floatValue1 = *(float *)(count + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(count + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(count + 0x6c),1);
  DynCube_Add(globalData_00a44344,count,&localVar_20,(float)(radius * (long double)floatValue1));
  taskList0 = DynCubeObj_GetPosition(count);
  Sector_AddObject(*(uint32_t *)(count + 0x68),count,taskList0);
  *(uint32_t *)(count + 0xf0) = 0;
  *(uint32_t *)(count + 0xf8) = 0;
  *(uint32_t *)(count + 0x100) = 0;
  *(uint32_t *)(count + 0xf4) = 0;
  *(uint32_t *)(count + 0xfc) = 0;
  *(uint32_t *)(count + 0x104) = 0;
  *(uint32_t *)(count + 0x108) = 0;
  *(uint8_t *)(count + 0x10c) = 0;
  *(uint8_t *)(count + 0x11c) = 0;
  *(uint8_t *)(count + 0x11d) = 0;
  *(uint8_t *)(count + 0x11f) = 0;
  *(uint8_t *)(count + 0x120) = 0;
  *(uint32_t *)(count + 0x124) = 0;
  *(uint8_t *)(count + 0x128) = 0;
  *(uint8_t *)(count + 0x129) = 0;
  *(uint32_t *)(count + 300) = 0x40800000;
  *(uint8_t *)(count + 0x130) = 0;
  return;

}
