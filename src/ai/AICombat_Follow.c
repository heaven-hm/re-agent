/*
 * Project I.G.I. (2000) - decompiled function 0048C860
 *
 * Name      : AICombat_Follow
 * Module    : ai
 * Signature : uint32_t AICombat_Follow(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_Follow(int32_t arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  ptrVal1 = arg2;
  iVal3 = arg2[10];
  Debug_Log(arg1,0xffffffff,string_Combat_Follow_005418cc);
  *(uint32_t *)(arg1 + 0x3cdc) = 0x3f800000;
  AICombat_Update(arg1,iVal3 + 8);
  if (*(int32_t *)(arg1 + 0x3de4) == 0) {
    HumanAI_EndAction(arg1,ptrVal1);
    return;
  }
  if (*(int32_t *)(arg1 + 0x3de8) == -1) {
    AIAction_SetStep(arg1,ptrVal1,ptrVal1[7],0);
    return;
  }
  HumanAI_SetRun(arg1);
  Debug_Log
            (arg1,0xffffffff,string_Tracking_target_at_node_d_005418b0,
             *(uint32_t *)(arg1 + 0x3de8));
  if (*(char *)(arg1 + 0x3df0) != '\0') {
    arg2 = (int32_t *)0x0;
    AICombat_FindCover(&arg2,arg1,*(uint8_t *)(*(int32_t *)(arg1 + 0x3de4) + 0x29),5);
    if ((arg2 != (int32_t *)0x0) && (*arg2 != *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c)))) {
      *(int32_t *)(arg1 + 0x3de8) = *arg2;
      *(uint32_t *)(iVal3 + 0x20) = 0;
    }
    *(uint8_t *)(arg1 + 0x3df0) = 0;
  }
  cVal2 = HumanAI_RunTo(arg1,*(uint32_t *)(arg1 + 0x3de8),arg1 + 0x3eb0,0);
  if (cVal2 != '\0') {
    *(uint32_t *)(arg1 + 0x3de8) = 0xffffffff;
    AIAction_SetStep(arg1,ptrVal1,ptrVal1[7],0);
    AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,0xffffffff);
    return;
  }
  if (*(char *)(*(int32_t *)(arg1 + 0x3de4) + 0x29) != '\0') {
    iVal3 = *(int32_t *)(arg1 + 0x3aa8);
    stackD_30 = *(double *)(iVal3 + 0x110) - *(double *)(arg1 + 0x20);
    stackD_28 = *(double *)(iVal3 + 0x118) - *(double *)(arg1 + 0x28);
    stackD_20 = *(double *)(iVal3 + 0x120) - *(double *)(arg1 + 0x30);
    stackD_18 = (double)*(float *)(arg1 + 0x7c);
    stackD_10 = (double)*(float *)(arg1 + 0x88);
    stackD_8 = (double)*(float *)(arg1 + 0x94);
    Vec3d_Normalize(&stackD_30);
    if (0.96 < stackD_18 * stackD_30 + stackD_10 * stackD_28 + stackD_8 * stackD_20) {
      iVal3 = AITarget_CountState(*(uint32_t *)(arg1 + 0x3aa8),0);
      if (3 < iVal3) {
        iVal3 = AITarget_GetState(*(uint32_t *)(arg1 + 0x3aa8),arg1);
        if (iVal3 != 0) {
          AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,2);
          return;
        }
      }
      *(uint32_t *)(arg1 + 0x3c8c) = 0x3f800000;
      AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,0);
      return;
    }
  }
  AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,0xffffffff);
  return;
}
