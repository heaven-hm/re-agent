/*
 * Project I.G.I. (2000) - decompiled function 00440280
 *
 * Name      : Ladder_Create
 * Module    : ladder
 * Signature : uint32_t Ladder_Create(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

uint32_t Ladder_Create(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;
  uint32_t stackArr_18 [2];
  float stackF_10;
  uint8_t stackArr_c [8];
  float stackF_4;

  uVal2 = Game_GetTaskList0(arg1);
  QTaskList_Add(uVal2);
  iVal3 = VirModel_Find(*arg2);
  if (iVal3 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_Init(arg2[1],arg1,iVal3);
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
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
  DynCube_Add(arg2[1],arg1,arg2 + 2,(float)(fVal6 * (long double)fVal1));
  uPtr4 = arg2 + 0xe;
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uVal2 = arg2[0x22];
  *(uint32_t *)(arg1 + 0x130) = uVal2;
  RigidDynCubeObj_CreateMagicObjs(arg1,arg1,uVal2);
  Model_GetLocalPoint(stackArr_18,arg1,2);
  Model_GetLocalPoint(stackArr_c,arg1,3);
  stackF_10 = stackF_10 - stackF_4;
  if (stackF_10 < 0.0) {
    stackF_10 = -stackF_10;
  }
  stackArr_18[0] = (uint32_t)(int64_t)ROUND(stackF_10 * 0.00081380206);
  *(uint32_t *)(arg1 + 0x138) = stackArr_18[0];
  return;
}
