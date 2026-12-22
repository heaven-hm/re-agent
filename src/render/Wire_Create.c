/*
 * Project I.G.I. (2000) - decompiled function 0043F1F0
 *
 * Name      : Wire_Create
 * Module    : render
 * Signature : void Wire_Create(Wire * wire)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Wire_Create(Wire * wire)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(wire));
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
  RigidDynCubeObj_Init(globalData_00a44344,weight,0);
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
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(weight + 0x6c),1);
  DynCube_Add(globalData_00a44344,weight,&localVar_20,(float)(radius * (long double)floatValue1));
  *(uint32_t *)(weight + 0xf0) = 0;
  *(uint32_t *)(weight + 0xf8) = 0;
  *(uint32_t *)(weight + 0x100) = 0;
  *(uint32_t *)(weight + 0x108) = 0;
  *(uint32_t *)(weight + 0x110) = 0;
  *(uint32_t *)(weight + 0x118) = 0;
  *(uint32_t *)(weight + 0xf4) = 0;
  *(uint32_t *)(weight + 0xfc) = 0;
  *(uint32_t *)(weight + 0x104) = 0;
  *(uint32_t *)(weight + 0x10c) = 0;
  *(uint32_t *)(weight + 0x114) = 0;
  *(uint32_t *)(weight + 0x11c) = 0;
  *(uint8_t *)(weight + 0x120) = 0;
  *(uint8_t *)(weight + 0x130) = 0;
  *(uint8_t *)(weight + 0x131) = 0;
  *(uint8_t *)(weight + 0x132) = 0;
  return;

}
