/*
 * Project I.G.I. (2000) - decompiled function 0043A0E0
 *
 * Name      : AlarmLight_Create
 * Module    : world
 * Signature : void AlarmLight_Create(AlarmLight * alarmLight)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Create(AlarmLight * alarmLight)
{
  int32_t alphaAngle = (int32_t)igi_guest_addr((const void *)(alarmLight));
  float floatValue1;
  uint32_t position;
  uint8_t * uintPtr3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double radius;

  RigidDynCubeObj_Init(globalData_00a44344,alphaAngle,0);
  *(uint32_t *)(alphaAngle + 0xf8) = 0;
  *(uint32_t *)(alphaAngle + 0x100) = 0;
  *(uint32_t *)(alphaAngle + 0xf0) = 0;
  *(uint32_t *)(alphaAngle + 0xf4) = 0;
  *(uint32_t *)(alphaAngle + 0xfc) = 0;
  *(uint32_t *)(alphaAngle + 0x104) = 0;
  if (*(float *)(alphaAngle + 0x9c) <= *(float *)(alphaAngle + 0xa0)) {
    floatValue1 = *(float *)(alphaAngle + 0xa0);
  }
  else {
    floatValue1 = *(float *)(alphaAngle + 0x9c);
  }
  if (*(float *)(alphaAngle + 0x98) <= floatValue1) {
    if (*(float *)(alphaAngle + 0x9c) <= *(float *)(alphaAngle + 0xa0)) {
      floatValue1 = *(float *)(alphaAngle + 0xa0);
    }
    else {
      floatValue1 = *(float *)(alphaAngle + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(alphaAngle + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(alphaAngle + 0x6c),1);
  DynCube_Add(globalData_00a44344,alphaAngle,(uint32_t *)(alphaAngle + 0xf0),(float)(radius * (long double)floatValue1));
  position = DynCubeObj_GetPosition(alphaAngle);
  Sector_AddObject(*(uint32_t *)(alphaAngle + 0x68),alphaAngle,position);
  *(uint32_t *)(alphaAngle + 0x108) = 0x3f800000;
  *(uint32_t *)(alphaAngle + 0x10c) = 0;
  *(uint32_t *)(alphaAngle + 0x110) = 0;
  *(uint32_t *)(alphaAngle + 0x114) = 0;
  *(uint32_t *)(alphaAngle + 0x118) = 0x3f800000;
  *(uint32_t *)(alphaAngle + 0x11c) = 0;
  *(uint32_t *)(alphaAngle + 0x120) = 0;
  *(uint32_t *)(alphaAngle + 0x124) = 0;
  *(uint32_t *)(alphaAngle + 0x128) = 0x3f800000;
  *(uint32_t *)(alphaAngle + 300) = 0;
  uintPtr3 = (uint8_t *)(alphaAngle + 0x130);
  uintPtr5 = (uint32_t *)(alphaAngle + 0x108);
  uintPtr6 = (uint32_t *)(alphaAngle + 0x70);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  intValue4 = 3;
  do {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 0x10;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  uintPtr3 = (uint8_t *)(alphaAngle + 0x160);
  intValue4 = 2;
  do {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 0x20;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  *(uint8_t *)(alphaAngle + 0x1a0) = 0;
  *(uint8_t *)(alphaAngle + 0x1a1) = 0;
  *(uint8_t *)(alphaAngle + 0x1a2) = 0;
  VarString_Init((VarString *)(uintptr_t)(alphaAngle + 0x1a4));
  *(uint32_t *)(alphaAngle + 500) = 0;
  position = Game_GetTaskList3();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(position)), (void *)(uintptr_t)((void *)0));
  return;

}
