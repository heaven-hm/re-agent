/*
 * Project I.G.I. (2000) - decompiled function 004761B0
 *
 * Name      : M203_CreateHandler
 * Module    : core
 * Signature : void M203_CreateHandler(M203 * m203)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M203_CreateHandler(M203 * m203)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(m203));
  float floatValue1;
  uint32_t cutsceneList;
  long double radius;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  uint32_t stackUint_30;
  uint32_t stackUint_2c;
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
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
  cutsceneList = Game_GetCutsceneList();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(cutsceneList)), (void *)(uintptr_t)(m203));
  cutsceneList = Game_GetWorld(group,0);
  RigidDynCubeObj_Init(cutsceneList);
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
  cutsceneList = Game_GetWorld(group,&stackUint_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(cutsceneList);
  *(uint32_t *)(group + 0x114) = 0;
  *(uint32_t *)(group + 0x118) = 0;
  stackUint_24 = 0;
  stackUint_20 = 0;
  stackUint_1c = 0;
  stackUint_30 = 0x42fe0000;
  stackUint_2c = 0x42fe0000;
  stackUint_28 = 0x42fe0000;
  stackUint_38 = 0x4419999a;
  stackUint_34 = 0x4419999a;
  cutsceneList = Game_GetWorld(globalData_005be3ac + 0x18,&stackUint_24,&stackUint_30,&stackUint_38,0x49480000,0x1000008,0,
                        0x3dcccccd,0,0x14,0);
  cutsceneList = Level_GetDynamic(cutsceneList);
  cutsceneList = Particle2D_New(cutsceneList);
  *(uint32_t *)(group + 0x11c) = cutsceneList;
  return;

}
