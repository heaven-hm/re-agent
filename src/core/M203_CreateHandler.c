/*
 * Project I.G.I. (2000) - decompiled function 004761B0
 *
 * Name      : M203_CreateHandler
 * Module    : core
 * Signature : uint32_t M203_CreateHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t M203_CreateHandler(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;
  uint32_t stackU_38;
  uint32_t stackU_34;
  uint32_t stackU_30;
  uint32_t stackU_2c;
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  stackU_18 = 0;
  stackU_14 = 0;
  stackU_10 = 0;
  stackU_c = 0;
  stackU_8 = 0;
  stackU_4 = 0;
  uVal2 = Game_GetCutsceneList(arg1);
  QTaskList_Add(uVal2);
  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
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
  fVal3 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  uVal2 = Game_GetWorld(arg1,&stackU_18,(float)(fVal3 * (long double)fVal1));
  DynCube_Add(uVal2);
  *(uint32_t *)(arg1 + 0x114) = 0;
  *(uint32_t *)(arg1 + 0x118) = 0;
  stackU_24 = 0;
  stackU_20 = 0;
  stackU_1c = 0;
  stackU_30 = 0x42fe0000;
  stackU_2c = 0x42fe0000;
  stackU_28 = 0x42fe0000;
  stackU_38 = 0x4419999a;
  stackU_34 = 0x4419999a;
  uVal2 = Game_GetWorld(globalData_005be3ac + 0x18,&stackU_24,&stackU_30,&stackU_38,0x49480000,0x1000008,0,
                        0x3dcccccd,0,0x14,0);
  uVal2 = Level_GetDynamic(uVal2);
  uVal2 = Particle2D_New(uVal2);
  *(uint32_t *)(arg1 + 0x11c) = uVal2;
  return;
}
