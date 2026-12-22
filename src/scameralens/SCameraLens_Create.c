/*
 * Project I.G.I. (2000) - decompiled function 004415C0
 *
 * Name      : SCameraLens_Create
 * Module    : scameralens
 * Signature : void SCameraLens_Create(SCameraLens * sCameraLens)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Create(SCameraLens * sCameraLens)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(sCameraLens));
  float floatValue1;
  uint32_t taskList3;
  uint32_t maskType;
  uint32_t detectMask;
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
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList3)), (void *)(uintptr_t)(sCameraLens));
  QTaskList_Add((QTaskList *)(uintptr_t)(globalData_0057c18c), (void *)(uintptr_t)(length));
  taskList3 = Game_GetWorld(length,0);
  RigidDynCubeObj_Init(taskList3);
  if (*(float *)(length + 0x9c) <= *(float *)(length + 0xa0)) {
    floatValue1 = *(float *)(length + 0xa0);
  }
  else {
    floatValue1 = *(float *)(length + 0x9c);
  }
  if (*(float *)(length + 0x98) <= floatValue1) {
    if (*(float *)(length + 0x9c) <= *(float *)(length + 0xa0)) {
      floatValue1 = *(float *)(length + 0xa0);
    }
    else {
      floatValue1 = *(float *)(length + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(length + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(length + 0x6c),1);
  taskList3 = Game_GetWorld(length,&stackUint_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(taskList3);
  taskList3 = DynCubeObj_GetPosition(length);
  Sector_AddObject(*(uint32_t *)(length + 0x68),length,taskList3);
  *(uint32_t *)(length + 0x25d0) = *(uint32_t *)(length + 0x14);
  *(uint32_t *)(length + 0xf0) = 0;
  *(uint32_t *)(length + 0xf4) = 0;
  *(uint32_t *)(length + 0xf8) = 0;
  *(uint32_t *)(length + 0xfc) = 0;
  *(uint32_t *)(length + 0x100) = 0;
  maskType = Human_GetMaskType(4,8);
  detectMask = SCamera_GetDetectMask();
  AIDetector_Init(length + 0x188,1,6,maskType | detectMask);
  *(uint32_t *)(length + 0x25b8) = 0;
  *(uint32_t *)(length + 0x25bc) = 0;
  *(uint32_t *)(length + 0x25c0) = 0;
  *(uint32_t *)(length + 0x25c4) = 0;
  *(uint32_t *)(length + 0x25c8) = 0;
  *(uint32_t *)(length + 0x104) = 0;
  *(uint32_t *)(length + 0x108) = 0x3f000000;
  *(uint8_t *)(length + 0x25cc) = 0;
  *(uint32_t *)(length + 0x25d4) = 0;
  *(uint32_t *)(length + 0x25d8) = 0;
  *(uint32_t *)(length + 0x25dc) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((length + 0x25e0)) = 0;
  return;

}
