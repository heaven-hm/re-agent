/*
 * Project I.G.I. (2000) - decompiled function 00444F20
 *
 * Name      : Switch_CreateHandler
 * Module    : world
 * Signature : void Switch_CreateHandler(Switch * switch2)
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

void Switch_CreateHandler(Switch * switch2)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(switch2));
  float floatValue1;
  uint32_t taskList0;
  uint8_t * uintPtr3;
  int32_t intValue4;
  long double radius;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_18 = 0;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  taskList0 = Game_GetTaskList0();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)(switch2));
  RigidDynCubeObj_Init(globalData_00a44344,text,0);
  if (*(float *)(text + 0x9c) <= *(float *)(text + 0xa0)) {
    floatValue1 = *(float *)(text + 0xa0);
  }
  else {
    floatValue1 = *(float *)(text + 0x9c);
  }
  if (*(float *)(text + 0x98) <= floatValue1) {
    if (*(float *)(text + 0x9c) <= *(float *)(text + 0xa0)) {
      floatValue1 = *(float *)(text + 0xa0);
    }
    else {
      floatValue1 = *(float *)(text + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(text + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(text + 0x6c),1);
  DynCube_Add(globalData_00a44344,text,&stackUint_18,(float)(radius * (long double)floatValue1));
  taskList0 = DynCubeObj_GetPosition(text);
  Sector_AddObject(*(uint32_t *)(text + 0x68),text,taskList0);
  *(uint32_t *)(text + 0x70) = 0x3f800000;
  *(uint32_t *)(text + 0x80) = 0x3f800000;
  *(uint32_t *)(text + 0x90) = 0x3f800000;
  *(uint32_t *)(text + 0x108) = 0x3f800000;
  *(uint32_t *)(text + 0x118) = 0x3f800000;
  *(uint32_t *)(text + 0x128) = 0x3f800000;
  *(uint32_t *)(text + 0x74) = 0;
  *(uint32_t *)(text + 0x78) = 0;
  *(uint32_t *)(text + 0x7c) = 0;
  *(uint32_t *)(text + 0x84) = 0;
  *(uint32_t *)(text + 0x88) = 0;
  *(uint32_t *)(text + 0x8c) = 0;
  *(uint32_t *)(text + 0x94) = 0;
  *(uint32_t *)(text + 0x10c) = 0;
  *(uint32_t *)(text + 0x110) = 0;
  *(uint32_t *)(text + 0x114) = 0;
  *(uint32_t *)(text + 0x11c) = 0;
  *(uint32_t *)(text + 0x120) = 0;
  *(uint32_t *)(text + 0x124) = 0;
  *(uint32_t *)(text + 300) = 0;
  uintPtr3 = (uint8_t *)(text + 0x170);
  intValue4 = 5;
  do {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 0x10;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  *(uint8_t *)(text + 0x1c0) = 1;
  *(uint8_t *)(text + 0x1c2) = 0;
  *(uint8_t *)(text + 0x1c4) = 0;
  *(uint8_t *)(text + 0x1c1) = 1;
  *(uint8_t *)(text + 0x1c3) = 0;
  *(uint8_t *)(text + 0x1c5) = 0;
  *(uint32_t *)(text + 0x1c8) = 0;
  *(uint8_t *)(text + 0x1cc) = 0;
  *(uint8_t *)(text + 0x220) = 1;
  VarString_Init((VarString *)(uintptr_t)(text + 0x1d0));
  return;

}
