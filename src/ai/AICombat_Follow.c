/*
 * Project I.G.I. (2000) - decompiled function 0048C860
 *
 * Name      : AICombat_Follow
 * Module    : ai
 * Signature : void AICombat_Follow(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_Follow(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(aiAction));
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
  AICombat_Update((HumanAI *)(uintptr_t)(aiState), (CombatData *)(uintptr_t)(state + 8));
  if (*(int32_t *)(aiState + 0x3de4) == 0) {
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(ptrVal1));
    return;
  }
  if (*(int32_t *)(aiState + 0x3de8) == -1) {
    AIAction_SetStep(aiState,ptrVal1,ptrVal1[7],0);
    return;
  }
  HumanAI_SetRun((HumanAI *)(uintptr_t)(aiState));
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
  charValue2 = HumanAI_RunTo((HumanAI *)(uintptr_t)(aiState), (int)(*(uint32_t *)(aiState + 0x3de8)), (const Vec3d *)(uintptr_t)(aiState + 0x3eb0), (char)(0));
  if (charValue2 != '\0') {
    *(uint32_t *)(aiState + 0x3de8) = 0xffffffff;
    AIAction_SetStep(aiState,ptrVal1,ptrVal1[7],0);
    AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(0xffffffff));
    return;
  }
  if (*(char *)(*(int32_t *)(aiState + 0x3de4) + 0x29) != '\0') {
    state = *(int32_t *)(aiState + 0x3aa8);
    stackDouble_30 = *(double *)(state + 0x110) - *(double *)(aiState + 0x20);
    stackDouble_28 = *(double *)(state + 0x118) - *(double *)(aiState + 0x28);
    stackDouble_20 = *(double *)(state + 0x120) - *(double *)(aiState + 0x30);
    stackDouble_18 = (double)*(float *)(aiState + 0x7c);
    stackDouble_10 = (double)*(float *)(aiState + 0x88);
    stackDouble_8 = (double)*(float *)(aiState + 0x94);
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&stackDouble_30));
    if (0.96 < stackDouble_18 * stackDouble_30 + stackDouble_10 * stackDouble_28 + stackDouble_8 * stackDouble_20) {
      state = AITarget_CountState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (int)(0));
      if (3 < state) {
        state = AITarget_GetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState));
        if (state != 0) {
          AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(2));
          return;
        }
      }
      *(uint32_t *)(aiState + 0x3c8c) = 0x3f800000;
      AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(0));
      return;
    }
  }
  AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(0xffffffff));
  return;

}
