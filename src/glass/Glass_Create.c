/*
 * Project I.G.I. (2000) - decompiled function 004497F0
 *
 * Name      : Glass_Create
 * Module    : glass
 * Signature : void Glass_Create(Glass * glass, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

void Glass_Create(Glass * glass, MagicCreateArg * magicCreateArg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(glass));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  float floatValue1;
  uint32_t taskList3;
  int32_t find;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double radius;

  taskList3 = Game_GetTaskList3();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList3)), (void *)(uintptr_t)(glass));
  find = VirModel_Find((const char *)(uintptr_t)(*arg));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *arg);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintPtr5 = arg + 8;
  uintPtr6 = (uint32_t *)(group + 0xf0);
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr5 = arg + 0x18;
  uintPtr6 = (uint32_t *)(group + 0x108);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  RigidDynCubeObj_Init(arg[1],group,find);
  if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
    floatValue1 = *(float *)(group + 0xa0);
  }
  else {
    floatValue1 = *(float *)(group + 0x9c);
  }
  if (*(float *)(group + 0x98) <= floatValue1) {
    if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
      floatValue1 = *(float *)(group + 0xa0);
    }
    else {
      floatValue1 = *(float *)(group + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(group + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c),2);
  DynCube_Add(arg[1],group,arg + 2,(float)(radius * (long double)floatValue1));
  uintPtr5 = arg + 0xe;
  uintPtr6 = (uint32_t *)(group + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  *(uint32_t *)(group + 0x13c) = 0;
  *(uint32_t *)(group + 0x140) = 0x3f400000;
  taskList3 = Game_GetRandom();
  radius = (long double)Random_Float((Random *)(uintptr_t)(taskList3));
  *(uint8_t *)(group + 0x144) = 0;
  *(float *)(group + 0x140) =
       (float)(radius * (long double)0.75 + (long double)*(float *)(group + 0x140));
  *(uint32_t *)(group + 0x138) = arg[0x23];
  taskList3 = arg[0x22];
  *(uint32_t *)(group + 0x130) = taskList3;
  RigidDynCubeObj_CreateMagicObjs(group,group,taskList3);
  return;

}
