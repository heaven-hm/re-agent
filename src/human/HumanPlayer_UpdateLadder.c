/*
 * Project I.G.I. (2000) - decompiled function 004113E0
 *
 * Name      : HumanPlayer_UpdateLadder
 * Module    : human
 * Signature : uint32_t HumanPlayer_UpdateLadder(double human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_UpdateLadder(double human)
{
  float floatValue1;
  int32_t climbObject;
  CodePointer * charPtr3;
  uint8_t localVar_38 [4];
  uint8_t localVar_34 [4];
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_10;
  double localVar_8;

  floatValue1 = human;
  climbObject = Human_GetClimbObject(human);
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd78)) == '\0') {
    if (*(char *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd7a)) == '\0') {
      return 0;
    }
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd7a)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd79)) = 0;
    Human_EndUse(floatValue1);
    Human_UnfreezeView(floatValue1);
    HumanView_UnlockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec)));
    Human_ShowShadow(floatValue1);
    Human_EnableCollision(floatValue1);
    Human_ClearExactMotion(floatValue1);
    HumanViewCam(floatValue1,1);
    HumanPlayer_ClearFlagD44(floatValue1);
    Human_PlayAnimSlot(floatValue1,0,0);
    if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2f4)) & 0x20000) == 0) {
      return 0;
    }
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2f8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2fc));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2fc)) = 0x2f;
    charPtr3 = *(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)floatValue1 + 0x2f0)) + 0xbc));
  }
  else {
    if (*(char *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd7b)) == '\0') {
      Model_GetPoint(&localVar_30,climbObject,2);
      localVar_10 = (double)(*(float *)(climbObject + 0x84) * 3915.776 + *(float *)(climbObject + 0x80) * 1515.52);
      localVar_8 = (double)(*(float *)(climbObject + 0x90) * 3915.776 + *(float *)(climbObject + 0x8c) * 1515.52);
      localVar_30 = (double)*(float *)(climbObject + 0x78) * 3915.776 +
                 (double)*(float *)(climbObject + 0x74) * 1515.52 + localVar_30 + *(double *)(climbObject + 0x20);
      localVar_28 = localVar_10 + localVar_28 + *(double *)(climbObject + 0x28);
      localVar_20 = localVar_8 + localVar_20 + *(double *)(climbObject + 0x30);
      Human_SetPosition(floatValue1,&localVar_30);
      Matrix_GetEuler(climbObject + 0x70,localVar_34,localVar_38,&human);
      human = human + 3.1415927;
      Human_SetYaw(floatValue1,human);
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd80)) = 0;
    }
    else {
      Model_GetPoint(&localVar_30,climbObject,3);
      localVar_10 = (double)(*(float *)(climbObject + 0x84) * 3481.6 - *(float *)(climbObject + 0x80) * 1638.4);
      localVar_8 = (double)(*(float *)(climbObject + 0x90) * 3481.6 - *(float *)(climbObject + 0x8c) * 1638.4);
      localVar_30 = ((double)*(float *)(climbObject + 0x78) * 3481.6 -
                 (double)*(float *)(climbObject + 0x74) * 1638.4) + localVar_30 + *(double *)(climbObject + 0x20);
      localVar_28 = localVar_10 + localVar_28 + *(double *)(climbObject + 0x28);
      localVar_20 = localVar_8 + localVar_20 + *(double *)(climbObject + 0x30);
      Human_SetPosition(floatValue1,&localVar_30);
      Matrix_GetEuler(climbObject + 0x70,localVar_34,localVar_38,&human);
      human = human + 3.1415927;
      Human_SetYaw(floatValue1,human);
      *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd80)) = *(int32_t *)(climbObject + 0x138) + -6;
    }
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x664)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x668)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x66c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x670)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x674)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x678)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd78)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd79)) = 1;
    Human_BeginUse(floatValue1);
    Human_FreezeView(floatValue1);
    HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec)));
    HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec)));
    Human_DisableCollision(floatValue1);
    Human_HideShadow(floatValue1);
    Human_LeaveGround(floatValue1);
    Human_SetExactMotion(floatValue1);
    HumanViewCam(floatValue1,3);
    HumanPlayer_SetFlagD44(floatValue1);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd7c)) = *(uint32_t *)(climbObject + 0x138);
    if (*(char *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0xd7b)) == '\0') {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2f8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2fc));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2fc)) = 0x25;
      charPtr3 = *(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)floatValue1 + 0x2f0)) + 0x94));
    }
    else {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2f8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2fc));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x2fc)) = 0x26;
      charPtr3 = *(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)floatValue1 + 0x2f0)) + 0x98));
    }
  }
  *(CodePointer **)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x300)) = charPtr3;
  (*charPtr3)((int32_t)floatValue1 + 0x2ec,floatValue1);
  return 0;
}
