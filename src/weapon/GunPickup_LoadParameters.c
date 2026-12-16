/*
 * Project I.G.I. (2000) - decompiled function 0046CD20
 *
 * Name      : GunPickup_LoadParameters
 * Module    : weapon
 * Signature : uint32_t GunPickup_LoadParameters(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunPickup_LoadParameters(int32_t param1)
{
  float floatValue1;
  uint32_t taskList2;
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
  taskList2 = Game_GetTaskList2();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList2)), (void *)(uintptr_t)((void *)0));
  taskList2 = Game_GetWorld(param1,0);
  RigidDynCubeObj_Init(taskList2);
  if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
    floatValue1 = *(float *)(param1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param1 + 0x9c);
  }
  if (*(float *)(param1 + 0x98) <= floatValue1) {
    if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
      floatValue1 = *(float *)(param1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param1 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c),1);
  taskList2 = Game_GetWorld(param1,&localVar_20,(float)(radius * (long double)floatValue1));
  DynCube_Add(taskList2);
  taskList2 = DynCubeObj_GetPosition(param1);
  Sector_AddObject(*(uint32_t *)(param1 + 0x68),param1,taskList2);
  *(uint32_t *)(param1 + 0xf0) = 0;
  *(uint32_t *)(param1 + 0xf8) = 0;
  *(uint32_t *)(param1 + 0x100) = 0;
  *(uint32_t *)(param1 + 0x108) = 0;
  *(uint32_t *)(param1 + 0x110) = 0;
  *(uint32_t *)(param1 + 0x118) = 0;
  *(uint32_t *)(param1 + 0x120) = 0;
  *(uint32_t *)(param1 + 0xf4) = 0;
  *(uint32_t *)(param1 + 0xfc) = 0;
  *(uint32_t *)(param1 + 0x104) = 0;
  *(uint32_t *)(param1 + 0x10c) = 0;
  *(uint32_t *)(param1 + 0x114) = 0;
  *(uint32_t *)(param1 + 0x11c) = 0;
  *(uint32_t *)(param1 + 0x124) = 0;
  *(uint8_t *)(param1 + 0x128) = 0;
  *(uint8_t *)(param1 + 0x129) = 0;
  *(uint32_t *)(param1 + 300) = 0xc;
  *(uint8_t *)(param1 + 0x130) = 0;
  *(uint32_t *)(param1 + 0x150) = 0;
  return 0;
}
