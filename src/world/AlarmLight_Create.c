/*
 * Project I.G.I. (2000) - decompiled function 0043A0E0
 *
 * Name      : AlarmLight_Create
 * Module    : world
 * Signature : uint32_t AlarmLight_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmLight_Create(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  uint8_t * uPtr3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;

  RigidDynCubeObj_Init(globalData_00a44344,arg1,0);
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
  DynCube_Add(globalData_00a44344,arg1,(uint32_t *)(arg1 + 0xf0),(float)(fVal7 * (long double)fVal1));
  uVal2 = DynCubeObj_GetPosition(arg1);
  Sector_AddObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal2);
  *(uint32_t *)(arg1 + 0x108) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x10c) = 0;
  *(uint32_t *)(arg1 + 0x110) = 0;
  *(uint32_t *)(arg1 + 0x114) = 0;
  *(uint32_t *)(arg1 + 0x118) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x11c) = 0;
  *(uint32_t *)(arg1 + 0x120) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0x3f800000;
  *(uint32_t *)(arg1 + 300) = 0;
  uPtr3 = (uint8_t *)(arg1 + 0x130);
  uPtr5 = (uint32_t *)(arg1 + 0x108);
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  iVal4 = 3;
  do {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 0x10;
    iVal4 = iVal4 + -1;
  } while (iVal4 != 0);
  uPtr3 = (uint8_t *)(arg1 + 0x160);
  iVal4 = 2;
  do {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 0x20;
    iVal4 = iVal4 + -1;
  } while (iVal4 != 0);
  *(uint8_t *)(arg1 + 0x1a0) = 0;
  *(uint8_t *)(arg1 + 0x1a1) = 0;
  *(uint8_t *)(arg1 + 0x1a2) = 0;
  VarString_Init(arg1 + 0x1a4);
  *(uint32_t *)(arg1 + 500) = 0;
  uVal2 = Game_GetTaskList3(arg1);
  QTaskList_Add(uVal2);
  return;
}
