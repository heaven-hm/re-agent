/*
 * Project I.G.I. (2000) - decompiled function 0048C860
 *
 * Name      : AICombat_Follow
 * Module    : ai
 * Signature : uint32_t AICombat_Follow(int32_t aiState, int32_t * valueA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_Follow(int32_t aiState, int32_t * valueA)
{
  int32_t * ptrVal1;
  char charValue2;
  int32_t state;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  ptrVal1 = valueA;
  state = valueA[10];
  Debug_Log(aiState,0xffffffff,string_Combat_Follow_005418cc);
  *(uint32_t *)(aiState + 0x3cdc) = 0x3f800000;
  AICombat_Update(aiState,state + 8);
  if (*(int32_t *)(aiState + 0x3de4) == 0) {
    HumanAI_EndAction(aiState,ptrVal1);
    return 0;
  }
  if (*(int32_t *)(aiState + 0x3de8) == -1) {
    AIAction_SetStep(aiState,ptrVal1,ptrVal1[7],0);
    return 0;
  }
  HumanAI_SetRun(aiState);
  Debug_Log
            (aiState,0xffffffff,string_Tracking_target_at_node_d_005418b0,
             *(uint32_t *)(aiState + 0x3de8));
  if (*(char *)(aiState + 0x3df0) != '\0') {
    valueA = (int32_t *)0x0;
    AICombat_FindCover(&valueA,aiState,*(uint8_t *)(*(int32_t *)(aiState + 0x3de4) + 0x29),5);
    if ((valueA != (int32_t *)0x0) && (*valueA != *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c)))) {
      *(int32_t *)(aiState + 0x3de8) = *valueA;
      *(uint32_t *)(state + 0x20) = 0;
    }
    *(uint8_t *)(aiState + 0x3df0) = 0;
  }
  charValue2 = HumanAI_RunTo(aiState,*(uint32_t *)(aiState + 0x3de8),aiState + 0x3eb0,0);
  if (charValue2 != '\0') {
    *(uint32_t *)(aiState + 0x3de8) = 0xffffffff;
    AIAction_SetStep(aiState,ptrVal1,ptrVal1[7],0);
    AITarget_SetState(*(uint32_t *)(aiState + 0x3aa8),aiState,0xffffffff);
    return 0;
  }
  if (*(char *)(*(int32_t *)(aiState + 0x3de4) + 0x29) != '\0') {
    state = *(int32_t *)(aiState + 0x3aa8);
    stackDouble_30 = *(double *)(state + 0x110) - *(double *)(aiState + 0x20);
    stackDouble_28 = *(double *)(state + 0x118) - *(double *)(aiState + 0x28);
    stackDouble_20 = *(double *)(state + 0x120) - *(double *)(aiState + 0x30);
    stackDouble_18 = (double)*(float *)(aiState + 0x7c);
    stackDouble_10 = (double)*(float *)(aiState + 0x88);
    stackDouble_8 = (double)*(float *)(aiState + 0x94);
    Vec3d_Normalize(&stackDouble_30);
    if (0.96 < stackDouble_18 * stackDouble_30 + stackDouble_10 * stackDouble_28 + stackDouble_8 * stackDouble_20) {
      state = AITarget_CountState(*(uint32_t *)(aiState + 0x3aa8),0);
      if (3 < state) {
        state = AITarget_GetState(*(uint32_t *)(aiState + 0x3aa8),aiState);
        if (state != 0) {
          AITarget_SetState(*(uint32_t *)(aiState + 0x3aa8),aiState,2);
          return 0;
        }
      }
      *(uint32_t *)(aiState + 0x3c8c) = 0x3f800000;
      AITarget_SetState(*(uint32_t *)(aiState + 0x3aa8),aiState,0);
      return 0;
    }
  }
  AITarget_SetState(*(uint32_t *)(aiState + 0x3aa8),aiState,0xffffffff);
  return 0;
}
