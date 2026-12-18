/*
 * Project I.G.I. (2000) - decompiled function 00473D30
 *
 * Name      : StationaryGun_CreateHandler
 * Module    : world
 * Signature : void StationaryGun_CreateHandler(StatGun * statGun)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_CreateHandler(StatGun * statGun)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  float floatValue1;
  uint32_t taskList0;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  taskList0 = Game_GetTaskList0();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)(statGun));
  taskList0 = Game_GetWorld(object,0);
  RigidDynCubeObj_Init(taskList0);
  *(uint32_t *)(object + 0x100) = 0;
  *(uint32_t *)(object + 0x104) = 0;
  *(uint32_t *)(object + 0xf0) = 0;
  *(uint32_t *)(object + 0xf4) = 0;
  *(uint32_t *)(object + 0xf8) = 0;
  *(uint32_t *)(object + 0xfc) = 0;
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
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c),1);
  taskList0 = Game_GetWorld(object,(uint32_t *)(object + 0xf0),(float)(radius * (long double)floatValue1));
  DynCube_Add(taskList0);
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
  uintPtr4 = (uint32_t *)(object + 0x108);
  uintPtr5 = (uint32_t *)(object + 0x70);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(object + 0x200) = 0;
  *(uint32_t *)(object + 0x204) = 0;
  *(uint32_t *)(object + 0x1f8) = 0;
  *(uint32_t *)(object + 0x1fc) = 0;
  *(uint32_t *)(object + 0x1f0) = 0;
  *(uint32_t *)(object + 500) = 0;
  *(uint32_t *)(object + 0x208) = 0;
  *(uint32_t *)(object + 0x218) = 0xffffffff;
  *(uint8_t *)(object + 0x21c) = 0;
  *(uint8_t *)(object + 0x1b0) = 0;
  Game_DataSymbolLoad(object + 0x1c0,string_WEAPON_ID_M2HB_0054051c);
  *(uint32_t *)(object + 0x1ec) = 0xffffffff;
  *(uint32_t *)(uintptr_t)(int64_t)((object + 0x1e0)) = 0x41c80000;
  *(uint32_t *)(uintptr_t)(int64_t)((object + 0x1e4)) = 0xc1c80000;
  *(uint32_t *)(uintptr_t)(int64_t)((object + 0x1e8)) = 0x42b40000;
  return;

}
