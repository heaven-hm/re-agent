/*
 * Project I.G.I. (2000) - decompiled function 0048C860
 *
 * Name      : AICombat_Follow
 * Module    : ai
 * Signature : void AICombat_Follow(int32_t parameter1,int32_t *parameter2)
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

void AICombat_Follow(int32_t parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  pointerValue1 = parameter2;
  integerValue3 = parameter2[10];
  AnimSound_LoadParameters(parameter1,0xffffffff,string_Combat_Follow_005418cc);
  *(uint32_t *)(parameter1 + 0x3cdc) = 0x3f800000;
  AICombat_Update(parameter1,integerValue3 + 8);
  if (*(int32_t *)(parameter1 + 0x3de4) == 0) {
    HumanAI_EndAction(parameter1,pointerValue1);
    return;
  }
  if (*(int32_t *)(parameter1 + 0x3de8) == -1) {
    AIAction_SetStep(parameter1,pointerValue1,pointerValue1[7],0);
    return;
  }
  HumanAI_SetRun(parameter1);
  AnimSound_LoadParameters
            (parameter1,0xffffffff,string_Tracking_target_at_node_d_005418b0,
             *(uint32_t *)(parameter1 + 0x3de8));
  if (*(char *)(parameter1 + 0x3df0) != '\0') {
    parameter2 = (int32_t *)0x0;
    FX_FindfreepositionStac(&parameter2,parameter1,*(uint8_t *)(*(int32_t *)(parameter1 + 0x3de4) + 0x29),5);
    if ((parameter2 != (int32_t *)0x0) && (*parameter2 != *(int32_t *)(parameter1 + 0x3e2c))) {
      *(int32_t *)(parameter1 + 0x3de8) = *parameter2;
      *(uint32_t *)(integerValue3 + 0x20) = 0;
    }
    *(uint8_t *)(parameter1 + 0x3df0) = 0;
  }
  characterValue2 = HumanAI_RunTo(parameter1,*(uint32_t *)(parameter1 + 0x3de8),parameter1 + 0x3eb0,0);
  if (characterValue2 != '\0') {
    *(uint32_t *)(parameter1 + 0x3de8) = 0xffffffff;
    AIAction_SetStep(parameter1,pointerValue1,pointerValue1[7],0);
    Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,0xffffffff);
    return;
  }
  if (*(char *)(*(int32_t *)(parameter1 + 0x3de4) + 0x29) != '\0') {
    integerValue3 = *(int32_t *)(parameter1 + 0x3aa8);
    stackDoubleValue_30 = *(double *)(integerValue3 + 0x110) - *(double *)(parameter1 + 0x20);
    stackDoubleValue_28 = *(double *)(integerValue3 + 0x118) - *(double *)(parameter1 + 0x28);
    stackDoubleValue_20 = *(double *)(integerValue3 + 0x120) - *(double *)(parameter1 + 0x30);
    stackDoubleValue_18 = (double)*(float *)(parameter1 + 0x7c);
    stackDoubleValue_10 = (double)*(float *)(parameter1 + 0x88);
    stackDoubleValue_8 = (double)*(float *)(parameter1 + 0x94);
    Vec3_Normalize(&stackDoubleValue_30);
    if (0.96 < stackDoubleValue_18 * stackDoubleValue_30 + stackDoubleValue_10 * stackDoubleValue_28 + stackDoubleValue_8 * stackDoubleValue_20) {
      integerValue3 = AITarget_CountState(*(uint32_t *)(parameter1 + 0x3aa8),0);
      if (3 < integerValue3) {
        integerValue3 = AITarget_GetState(*(uint32_t *)(parameter1 + 0x3aa8),parameter1);
        if (integerValue3 != 0) {
          Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,2);
          return;
        }
      }
      *(uint32_t *)(parameter1 + 0x3c8c) = 0x3f800000;
      Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,0);
      return;
    }
  }
  Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,0xffffffff);
  return;
}
