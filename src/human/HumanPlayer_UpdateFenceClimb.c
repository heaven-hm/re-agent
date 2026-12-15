/*
 * Project I.G.I. (2000) - decompiled function 00411770
 *
 * Name      : HumanPlayer_UpdateFenceClimb
 * Module    : human
 * Signature : uint32_t HumanPlayer_UpdateFenceClimb(double human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_UpdateFenceClimb(double human)
{
  float * floatPtr1;
  CodePointer * charPtr2;
  double doubleValue3;
  float floatValue4;
  int32_t climbObject;
  uint32_t position;
  int32_t intValue7;
  uint64_t * uintPtr8;
  double * doublePtr9;
  float localVar_40;
  uint8_t localVar_3c [4];
  uint8_t localVar_38 [4];
  double localVar_34;
  double localVar_2c;
  double localVar_24;
  uint64_t localVar_1c;
  double localVar_14;
  uint64_t localVar_c;
  float localVar_4;

  floatValue4 = human;
  climbObject = Human_GetClimbObject(human);
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0xd90)) != '\0') {
    localVar_34 = *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x20)) - *(double *)(climbObject + 0x20);
    floatPtr1 = (float *)(climbObject + 0x70);
    doubleValue3 = *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x28)) - *(double *)(climbObject + 0x28);
    localVar_24 = *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x30)) - *(double *)(climbObject + 0x30);
    localVar_1c = (double)*floatPtr1 * localVar_34 +
               (double)*(float *)(climbObject + 0x88) * localVar_24 +
               (double)*(float *)(climbObject + 0x7c) * doubleValue3;
    localVar_14 = (double)*(float *)(climbObject + 0x74) * localVar_34 +
               (double)*(float *)(climbObject + 0x8c) * localVar_24 +
               (double)*(float *)(climbObject + 0x80) * doubleValue3;
    localVar_c = (double)*(float *)(climbObject + 0x84) * doubleValue3 +
              (double)*(float *)(climbObject + 0x78) * localVar_34 +
              (double)*(float *)(climbObject + 0x90) * localVar_24;
    uintPtr8 = &localVar_1c;
    doublePtr9 = &localVar_34;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *(uint32_t *)doublePtr9 = *(uint32_t *)uintPtr8;
      uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    }
    if (0.0 <= localVar_14) {
      doubleValue3 = 2457.6;
      localVar_40 = 3.1415927;
      localVar_2c = 2457.6;
    }
    else {
      doubleValue3 = -2457.6;
      localVar_40 = 0.0;
      localVar_2c = -2457.6;
    }
    localVar_1c = (double)*(float *)(climbObject + 0x78) * 3891.2 +
               (double)*floatPtr1 * localVar_34 + (double)*(float *)(climbObject + 0x74) * doubleValue3;
    localVar_14 = (double)*(float *)(climbObject + 0x84) * 3891.2 +
               (double)*(float *)(climbObject + 0x7c) * localVar_34 +
               (double)*(float *)(climbObject + 0x80) * doubleValue3;
    localVar_c = (double)*(float *)(climbObject + 0x90) * 3891.2 +
              (double)*(float *)(climbObject + 0x88) * localVar_34 + (double)*(float *)(climbObject + 0x8c) * doubleValue3
    ;
    uintPtr8 = &localVar_1c;
    doublePtr9 = &localVar_34;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *(uint32_t *)doublePtr9 = *(uint32_t *)uintPtr8;
      uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    }
    localVar_34 = localVar_1c + *(double *)(climbObject + 0x20);
    localVar_2c = localVar_2c + *(double *)(climbObject + 0x28);
    localVar_24 = localVar_24 + *(double *)(climbObject + 0x30);
    Human_SetPosition(floatValue4,&localVar_34);
    Matrix_GetEuler(floatPtr1,localVar_38,localVar_3c,&human);
    human = human + localVar_40;
    Human_SetYaw(floatValue4,human);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x664)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x668)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x66c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x670)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x674)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x678)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0xd90)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0xd91)) = 1;
    Human_BeginUse(floatValue4);
    Human_FreezeView(floatValue4);
    HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x4ec)));
    HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x4ec)));
    Human_DisableCollision(floatValue4);
    Human_HideShadow(floatValue4);
    Human_LeaveGround(floatValue4);
    Human_SetExactMotion(floatValue4);
    HumanViewCam(floatValue4,3);
    HumanPlayer_SetFlagD44(floatValue4);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x2f8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x2fc));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x2fc)) = 0x29;
    charPtr2 = *(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)floatValue4 + 0x2f0)) + 0xa4));
    *(CodePointer **)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x300)) = charPtr2;
    (*charPtr2)((int32_t)floatValue4 + 0x2ec,floatValue4);
    return 0;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0xd92)) == '\0') {
    localVar_1c = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0xfc))) << 32) | ((uint64_t)(0xd) & 0xFFFFFFFFULL)));
    localVar_14 = 1.622592768292159e+32;
    position = DynCubeObj_GetPosition(floatValue4);
    localVar_c = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(position) & 0xFFFFFFFFULL)));
    localVar_4 = floatValue4;
    HumanAI_Broadcast(&localVar_1c);
  }
  else {
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0xd92)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0xd91)) = 0;
    Human_EndUse(floatValue4);
    Human_UnfreezeView(floatValue4);
    HumanView_UnlockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x4ec)));
    Human_ShowShadow(floatValue4);
    Human_EnableCollision(floatValue4);
    Human_ClearExactMotion(floatValue4);
    HumanViewCam(floatValue4,1);
    HumanPlayer_ClearFlagD44(floatValue4);
    Human_SetClimbObject(floatValue4,0);
    Human_PlayAnimSlot(floatValue4,0,0);
    if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x2f4)) & 0x20000) != 0) {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x2f8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x2fc));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x2fc)) = 0x2f;
      charPtr2 = *(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)floatValue4 + 0x2f0)) + 0xbc));
      *(CodePointer **)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x300)) = charPtr2;
      (*charPtr2)((int32_t)floatValue4 + 0x2ec,floatValue4);
      return 0;
    }
  }
  return 0;
}
