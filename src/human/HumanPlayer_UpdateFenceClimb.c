/*
 * Project I.G.I. (2000) - decompiled function 00411770
 *
 * Name      : HumanPlayer_UpdateFenceClimb
 * Module    : human
 * Signature : void HumanPlayer_UpdateFenceClimb(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_UpdateFenceClimb(float parameter1)
{
  float *floatPointer1;
  CodePointer *codePointer2;
  double doubleValue3;
  float floatValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint64_t *unsignedPointer8;
  double *doublePointer9;
  float localValue_40;
  uint8_t localValue_3c [4];
  uint8_t localValue_38 [4];
  double localValue_34;
  double localValue_2c;
  double localValue_24;
  uint64_t localValue_1c;
  double localValue_14;
  uint64_t localValue_c;
  float localValue_4;

  floatValue4 = parameter1;
  integerValue5 = Human_GetClimbObject(parameter1);
  if (*(char *)((int32_t)floatValue4 + 0xd90) != '\0') {
    localValue_34 = *(double *)((int32_t)floatValue4 + 0x20) - *(double *)(integerValue5 + 0x20);
    floatPointer1 = (float *)(integerValue5 + 0x70);
    doubleValue3 = *(double *)((int32_t)floatValue4 + 0x28) - *(double *)(integerValue5 + 0x28);
    localValue_24 = *(double *)((int32_t)floatValue4 + 0x30) - *(double *)(integerValue5 + 0x30);
    localValue_1c = (double)*floatPointer1 * localValue_34 +
               (double)*(float *)(integerValue5 + 0x88) * localValue_24 +
               (double)*(float *)(integerValue5 + 0x7c) * doubleValue3;
    localValue_14 = (double)*(float *)(integerValue5 + 0x74) * localValue_34 +
               (double)*(float *)(integerValue5 + 0x8c) * localValue_24 +
               (double)*(float *)(integerValue5 + 0x80) * doubleValue3;
    localValue_c = (double)*(float *)(integerValue5 + 0x84) * doubleValue3 +
              (double)*(float *)(integerValue5 + 0x78) * localValue_34 +
              (double)*(float *)(integerValue5 + 0x90) * localValue_24;
    unsignedPointer8 = &localValue_1c;
    doublePointer9 = &localValue_34;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *(uint32_t *)doublePointer9 = *(uint32_t *)unsignedPointer8;
      unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    }
    if (0.0 <= localValue_14) {
      doubleValue3 = 2457.6;
      localValue_40 = 3.1415927;
      localValue_2c = 2457.6;
    }
    else {
      doubleValue3 = -2457.6;
      localValue_40 = 0.0;
      localValue_2c = -2457.6;
    }
    localValue_1c = (double)*(float *)(integerValue5 + 0x78) * 3891.2 +
               (double)*floatPointer1 * localValue_34 + (double)*(float *)(integerValue5 + 0x74) * doubleValue3;
    localValue_14 = (double)*(float *)(integerValue5 + 0x84) * 3891.2 +
               (double)*(float *)(integerValue5 + 0x7c) * localValue_34 +
               (double)*(float *)(integerValue5 + 0x80) * doubleValue3;
    localValue_c = (double)*(float *)(integerValue5 + 0x90) * 3891.2 +
              (double)*(float *)(integerValue5 + 0x88) * localValue_34 + (double)*(float *)(integerValue5 + 0x8c) * doubleValue3
    ;
    unsignedPointer8 = &localValue_1c;
    doublePointer9 = &localValue_34;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *(uint32_t *)doublePointer9 = *(uint32_t *)unsignedPointer8;
      unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    }
    localValue_34 = localValue_1c + *(double *)(integerValue5 + 0x20);
    localValue_2c = localValue_2c + *(double *)(integerValue5 + 0x28);
    localValue_24 = localValue_24 + *(double *)(integerValue5 + 0x30);
    Human_SetPosition(floatValue4,&localValue_34);
    Mat33_ToEulerAngles(floatPointer1,localValue_38,localValue_3c,&parameter1);
    parameter1 = parameter1 + localValue_40;
    Human_SetYaw(floatValue4,parameter1);
    *(uint32_t *)((int32_t)floatValue4 + 0x664) = 0;
    *(uint32_t *)((int32_t)floatValue4 + 0x668) = 0;
    *(uint32_t *)((int32_t)floatValue4 + 0x66c) = 0;
    *(uint32_t *)((int32_t)floatValue4 + 0x670) = 0;
    *(uint32_t *)((int32_t)floatValue4 + 0x674) = 0;
    *(uint32_t *)((int32_t)floatValue4 + 0x678) = 0;
    *(uint8_t *)((int32_t)floatValue4 + 0xd90) = 0;
    *(uint8_t *)((int32_t)floatValue4 + 0xd91) = 1;
    Human_BeginUse(floatValue4);
    Human_FreezeView(floatValue4);
    HumanView_ClearAngles(*(uint32_t *)((int32_t)floatValue4 + 0x4ec));
    HumanView_LockPitch(*(uint32_t *)((int32_t)floatValue4 + 0x4ec));
    Human_DisableCollision(floatValue4);
    Human_HideShadow(floatValue4);
    Human_LeaveGround(floatValue4);
    Human_SetExactMotion(floatValue4);
    Human_ViewCam(floatValue4,3);
    HumanPlayer_SetFlagD44(floatValue4);
    *(uint32_t *)((int32_t)floatValue4 + 0x2f8) = *(uint32_t *)((int32_t)floatValue4 + 0x2fc);
    *(uint32_t *)((int32_t)floatValue4 + 0x2fc) = 0x29;
    codePointer2 = *(CodePointer **)(*(int32_t *)((int32_t)floatValue4 + 0x2f0) + 0xa4);
    *(CodePointer **)((int32_t)floatValue4 + 0x300) = codePointer2;
    (*codePointer2)((int32_t)floatValue4 + 0x2ec,floatValue4);
    return;
  }
  if (*(char *)((int32_t)floatValue4 + 0xd92) == '\0') {
    localValue_1c = (double)((uint64_t)(((uint64_t)(*(uint32_t *)((int32_t)floatValue4 + 0xfc)) << 32) | ((uint64_t)(0xd) & 0xFFFFFFFFULL)));
    localValue_14 = 1.622592768292159e+32;
    unsignedValue6 = DynCubeObj_GetPosition(floatValue4);
    localValue_c = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(unsignedValue6) & 0xFFFFFFFFULL)));
    localValue_4 = floatValue4;
    AI_EventBroadcast(&localValue_1c);
  }
  else {
    *(uint8_t *)((int32_t)floatValue4 + 0xd92) = 0;
    *(uint8_t *)((int32_t)floatValue4 + 0xd91) = 0;
    Human_EndUse(floatValue4);
    Human_UnfreezeView(floatValue4);
    HumanView_UnlockPitch(*(uint32_t *)((int32_t)floatValue4 + 0x4ec));
    Human_ShowShadow(floatValue4);
    Human_EnableCollision(floatValue4);
    Human_ClearExactMotion(floatValue4);
    Human_ViewCam(floatValue4,1);
    HumanPlayer_ClearFlagD44(floatValue4);
    Human_SetClimbObject(floatValue4,0);
    Human_StateAnimation(floatValue4,0,0);
    if ((*(uint32_t *)((int32_t)floatValue4 + 0x2f4) & 0x20000) != 0) {
      *(uint32_t *)((int32_t)floatValue4 + 0x2f8) = *(uint32_t *)((int32_t)floatValue4 + 0x2fc);
      *(uint32_t *)((int32_t)floatValue4 + 0x2fc) = 0x2f;
      codePointer2 = *(CodePointer **)(*(int32_t *)((int32_t)floatValue4 + 0x2f0) + 0xbc);
      *(CodePointer **)((int32_t)floatValue4 + 0x300) = codePointer2;
      (*codePointer2)((int32_t)floatValue4 + 0x2ec,floatValue4);
      return;
    }
  }
  return;
}
