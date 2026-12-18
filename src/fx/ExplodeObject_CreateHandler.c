/*
 * Project I.G.I. (2000) - decompiled function 00481780
 *
 * Name      : ExplodeObject_CreateHandler
 * Module    : fx
 * Signature : void ExplodeObject_CreateHandler(ExplodeObject * explodeObject)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_CreateHandler(ExplodeObject * explodeObject)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  float floatValue1;
  uint32_t taskList3;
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
  taskList3 = Game_GetTaskList3();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList3)), (void *)(uintptr_t)(explodeObject));
  RigidDynCubeObj_Init(globalData_00a44344,object,0);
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
  DynCube_Add(globalData_00a44344,object,&stackUint_18,(float)(radius * (long double)floatValue1));
  taskList3 = DynCubeObj_GetPosition(object);
  Sector_AddObject(*(uint32_t *)(object + 0x68),object,taskList3);
  *(uint32_t *)(object + 0x70) = 0x3f800000;
  *(uint32_t *)(object + 0x74) = 0;
  *(uint32_t *)(object + 0x78) = 0;
  *(uint32_t *)(object + 0x7c) = 0;
  *(uint32_t *)(object + 0x80) = 0x3f800000;
  *(uint32_t *)(object + 0x84) = 0;
  *(uint32_t *)(object + 0x88) = 0;
  *(uint32_t *)(object + 0x8c) = 0;
  *(uint32_t *)(object + 0x90) = 0x3f800000;
  *(uint32_t *)(object + 0x94) = 0;
  *(uint32_t *)(object + 0x108) = 0x3f800000;
  *(uint32_t *)(object + 0x10c) = 0;
  *(uint32_t *)(object + 0x110) = 0;
  *(uint32_t *)(object + 0x114) = 0;
  *(uint32_t *)(object + 0x118) = 0x3f800000;
  *(uint32_t *)(object + 0x11c) = 0;
  *(uint32_t *)(object + 0x120) = 0;
  *(uint32_t *)(object + 0x124) = 0;
  *(uint32_t *)(object + 0x128) = 0x3f800000;
  *(uint32_t *)(object + 300) = 0;
  *(uint8_t *)(object + 0x170) = 0;
  *(uint8_t *)(object + 0x180) = 0;
  *(uint8_t *)(uintptr_t)(int64_t)((object + 0x1e4)) = 0;
  *(uint8_t *)(object + 400) = 0;
  *(uint8_t *)(object + 0x191) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((object + 0x1e8)) = 0;
  *(uint32_t *)(object + 0x1f0) = 0x3f800000;
  *(uint32_t *)(object + 0x1f8) = 0x40000000;
  *(uint32_t *)(object + 0x1fc) = 0x3fc00000;
  *(uint32_t *)(object + 0x204) = 0x3f800000;
  *(uint32_t *)(object + 0x200) = 0x3f800000;
  *(uint32_t *)(object + 0x20c) = 3;
  *(uint32_t *)(object + 0x210) = 3;
  *(uint32_t *)(object + 0x208) = 0x3f800000;
  *(uint32_t *)(object + 500) = 0xffffffff;
  VarString_Init((VarString *)(uintptr_t)(object + 0x194));
  *(uint8_t *)(object + 0x214) = 0;
  *(uint8_t *)(object + 0x234) = 1;
  return;

}
