/*
 * Project I.G.I. (2000) - decompiled function 004113E0
 *
 * Name      : HumanPlayer_UpdateLadder
 * Module    : human
 * Signature : void HumanPlayer_UpdateLadder(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_UpdateLadder(float parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  CodePointer *codePointer3;
  uint8_t localValue_38 [4];
  uint8_t localValue_34 [4];
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_10;
  double localValue_8;

  floatValue1 = parameter1;
  integerValue2 = Human_GetClimbObject(parameter1);
  if (*(char *)((int32_t)floatValue1 + 0xd78) == '\0') {
    if (*(char *)((int32_t)floatValue1 + 0xd7a) == '\0') {
      return;
    }
    *(uint8_t *)((int32_t)floatValue1 + 0xd7a) = 0;
    *(uint8_t *)((int32_t)floatValue1 + 0xd79) = 0;
    Human_EndUse(floatValue1);
    Human_UnfreezeView(floatValue1);
    HumanView_UnlockPitch(*(uint32_t *)((int32_t)floatValue1 + 0x4ec));
    Human_ShowShadow(floatValue1);
    Human_EnableCollision(floatValue1);
    Human_ClearExactMotion(floatValue1);
    Human_ViewCam(floatValue1,1);
    HumanPlayer_ClearFlagD44(floatValue1);
    Human_StateAnimation(floatValue1,0,0);
    if ((*(uint32_t *)((int32_t)floatValue1 + 0x2f4) & 0x20000) == 0) {
      return;
    }
    *(uint32_t *)((int32_t)floatValue1 + 0x2f8) = *(uint32_t *)((int32_t)floatValue1 + 0x2fc);
    *(uint32_t *)((int32_t)floatValue1 + 0x2fc) = 0x2f;
    codePointer3 = *(CodePointer **)(*(int32_t *)((int32_t)floatValue1 + 0x2f0) + 0xbc);
  }
  else {
    if (*(char *)((int32_t)floatValue1 + 0xd7b) == '\0') {
      WeaponType_UpdateAnim(&localValue_30,integerValue2,2);
      localValue_10 = (double)(*(float *)(integerValue2 + 0x84) * 3915.776 + *(float *)(integerValue2 + 0x80) * 1515.52);
      localValue_8 = (double)(*(float *)(integerValue2 + 0x90) * 3915.776 + *(float *)(integerValue2 + 0x8c) * 1515.52);
      localValue_30 = (double)*(float *)(integerValue2 + 0x78) * 3915.776 +
                 (double)*(float *)(integerValue2 + 0x74) * 1515.52 + localValue_30 + *(double *)(integerValue2 + 0x20);
      localValue_28 = localValue_10 + localValue_28 + *(double *)(integerValue2 + 0x28);
      localValue_20 = localValue_8 + localValue_20 + *(double *)(integerValue2 + 0x30);
      Human_SetPosition(floatValue1,&localValue_30);
      Mat33_ToEulerAngles(integerValue2 + 0x70,localValue_34,localValue_38,&parameter1);
      parameter1 = parameter1 + 3.1415927;
      Human_SetYaw(floatValue1,parameter1);
      *(uint32_t *)((int32_t)floatValue1 + 0xd80) = 0;
    }
    else {
      WeaponType_UpdateAnim(&localValue_30,integerValue2,3);
      localValue_10 = (double)(*(float *)(integerValue2 + 0x84) * 3481.6 - *(float *)(integerValue2 + 0x80) * 1638.4);
      localValue_8 = (double)(*(float *)(integerValue2 + 0x90) * 3481.6 - *(float *)(integerValue2 + 0x8c) * 1638.4);
      localValue_30 = ((double)*(float *)(integerValue2 + 0x78) * 3481.6 -
                 (double)*(float *)(integerValue2 + 0x74) * 1638.4) + localValue_30 + *(double *)(integerValue2 + 0x20);
      localValue_28 = localValue_10 + localValue_28 + *(double *)(integerValue2 + 0x28);
      localValue_20 = localValue_8 + localValue_20 + *(double *)(integerValue2 + 0x30);
      Human_SetPosition(floatValue1,&localValue_30);
      Mat33_ToEulerAngles(integerValue2 + 0x70,localValue_34,localValue_38,&parameter1);
      parameter1 = parameter1 + 3.1415927;
      Human_SetYaw(floatValue1,parameter1);
      *(int32_t *)((int32_t)floatValue1 + 0xd80) = *(int32_t *)(integerValue2 + 0x138) + -6;
    }
    *(uint32_t *)((int32_t)floatValue1 + 0x664) = 0;
    *(uint32_t *)((int32_t)floatValue1 + 0x668) = 0;
    *(uint32_t *)((int32_t)floatValue1 + 0x66c) = 0;
    *(uint32_t *)((int32_t)floatValue1 + 0x670) = 0;
    *(uint32_t *)((int32_t)floatValue1 + 0x674) = 0;
    *(uint32_t *)((int32_t)floatValue1 + 0x678) = 0;
    *(uint8_t *)((int32_t)floatValue1 + 0xd78) = 0;
    *(uint8_t *)((int32_t)floatValue1 + 0xd79) = 1;
    Human_BeginUse(floatValue1);
    Human_FreezeView(floatValue1);
    HumanView_LockPitch(*(uint32_t *)((int32_t)floatValue1 + 0x4ec));
    HumanView_ClearAngles(*(uint32_t *)((int32_t)floatValue1 + 0x4ec));
    Human_DisableCollision(floatValue1);
    Human_HideShadow(floatValue1);
    Human_LeaveGround(floatValue1);
    Human_SetExactMotion(floatValue1);
    Human_ViewCam(floatValue1,3);
    HumanPlayer_SetFlagD44(floatValue1);
    *(uint32_t *)((int32_t)floatValue1 + 0xd7c) = *(uint32_t *)(integerValue2 + 0x138);
    if (*(char *)((int32_t)floatValue1 + 0xd7b) == '\0') {
      *(uint32_t *)((int32_t)floatValue1 + 0x2f8) = *(uint32_t *)((int32_t)floatValue1 + 0x2fc);
      *(uint32_t *)((int32_t)floatValue1 + 0x2fc) = 0x25;
      codePointer3 = *(CodePointer **)(*(int32_t *)((int32_t)floatValue1 + 0x2f0) + 0x94);
    }
    else {
      *(uint32_t *)((int32_t)floatValue1 + 0x2f8) = *(uint32_t *)((int32_t)floatValue1 + 0x2fc);
      *(uint32_t *)((int32_t)floatValue1 + 0x2fc) = 0x26;
      codePointer3 = *(CodePointer **)(*(int32_t *)((int32_t)floatValue1 + 0x2f0) + 0x98);
    }
  }
  *(CodePointer **)((int32_t)floatValue1 + 0x300) = codePointer3;
  (*codePointer3)((int32_t)floatValue1 + 0x2ec,floatValue1);
  return;
}
