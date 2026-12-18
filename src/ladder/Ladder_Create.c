/*
 * Project I.G.I. (2000) - decompiled function 00440280
 *
 * Name      : Ladder_Create
 * Module    : ladder
 * Signature : void Ladder_Create(Ladder * ladder, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

void Ladder_Create(Ladder * ladder, MagicCreateArg * magicCreateArg)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(ladder));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  float floatValue1;
  uint32_t taskList0;
  int32_t find;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;
  uint32_t stackBytes_18 [2];
  float stackFloat_10;
  uint8_t stackBytes_c [8];
  float stackFloat_4;

  taskList0 = Game_GetTaskList0();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)(ladder));
  find = VirModel_Find((const char *)(uintptr_t)(*arg));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *arg);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_Init(arg[1],length,find);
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
  DynCube_Add(arg[1],length,arg + 2,(float)(radius * (long double)floatValue1));
  uintPtr4 = arg + 0xe;
  uintPtr5 = (uint32_t *)(length + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  taskList0 = arg[0x22];
  *(uint32_t *)(length + 0x130) = taskList0;
  RigidDynCubeObj_CreateMagicObjs(length,length,taskList0);
  Model_GetLocalPoint((int *)(uintptr_t)(stackBytes_18), (ModelTask *)(uintptr_t)(length), (int)(2));
  Model_GetLocalPoint((int *)(uintptr_t)(stackBytes_c), (ModelTask *)(uintptr_t)(length), (int)(3));
  stackFloat_10 = stackFloat_10 - stackFloat_4;
  if (stackFloat_10 < 0.0) {
    stackFloat_10 = -stackFloat_10;
  }
  stackBytes_18[0] = (uint32_t)(int64_t)ROUND(stackFloat_10 * 0.00081380206);
  *(uint32_t *)(length + 0x138) = stackBytes_18[0];
  return;

}
