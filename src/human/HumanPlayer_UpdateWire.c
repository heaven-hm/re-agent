/*
 * Project I.G.I. (2000) - decompiled function 00411AE0
 *
 * Name      : HumanPlayer_UpdateWire
 * Module    : human
 * Signature : void HumanPlayer_UpdateWire(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.696, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_UpdateWire(int32_t parameter1)
{
  double doubleValue1;
  double doubleValue2;
  bool byteValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  CodePointer *codePointer6;
  double *doublePointer7;
  uint32_t *unsignedPointer8;
  double *doublePointer9;
  float localValue_a0;
  int32_t localValue_9c;
  double localValue_98;
  double localValue_90;
  double localValue_88;
  float localValue_80;
  float localValue_7c;
  float localValue_78;
  float localValue_74;
  float localValue_70;
  float localValue_6c;
  float localValue_68;
  float localValue_64;
  float localValue_60;
  uint8_t localValue_58 [4];
  float localValue_54;
  uint8_t localValue_4c [4];
  float localValue_48;
  uint32_t localValue_40 [2];
  double localValue_38;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  uint8_t localValue_10 [4];
  uint8_t localValue_c [8];

  integerValue5 = Human_GetClimbObject(parameter1);
  localValue_9c = integerValue5;
  if (*(char *)(parameter1 + 0xd93) != '\0') {
    Wire_GetMatrix(&localValue_80,integerValue5);
    integerValue4 = localValue_9c;
    doubleValue1 = *(double *)(parameter1 + 0x20) - *(double *)(integerValue5 + 0x20);
    localValue_38 = *(double *)(parameter1 + 0x28) - *(double *)(integerValue5 + 0x28);
    doubleValue2 = *(double *)(parameter1 + 0x30) - *(double *)(integerValue5 + 0x30);
    localValue_98 = (double)localValue_80 * doubleValue1 + (double)localValue_74 * localValue_38 + (double)localValue_68 * doubleValue2;
    localValue_90 = (double)localValue_7c * doubleValue1 + (double)localValue_70 * localValue_38 + (double)localValue_64 * doubleValue2;
    localValue_88 = (double)localValue_78 * doubleValue1 + (double)localValue_6c * localValue_38 + (double)localValue_60 * doubleValue2;
    doublePointer7 = &localValue_98;
    unsignedPointer8 = localValue_40;
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer8 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    Model_GetLocalPoint(localValue_58,localValue_9c,0);
    Model_GetLocalPoint(localValue_4c,integerValue4,1);
    if (localValue_54 + 3072.0 <= (float)localValue_90) {
      if (localValue_48 - 3072.0 < (float)localValue_90) {
        localValue_38 = (double)(localValue_48 - 3072.0);
      }
    }
    else {
      localValue_38 = (double)(localValue_54 + 3072.0);
    }
    localValue_98 = (double)(localValue_7c * (float)localValue_38 - localValue_78 * 2150.4);
    localValue_90 = (double)(localValue_70 * (float)localValue_38 - localValue_6c * 2150.4);
    localValue_88 = (double)(localValue_64 * (float)localValue_38 - localValue_60 * 2150.4);
    doublePointer7 = &localValue_98;
    doublePointer9 = &localValue_28;
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *(uint32_t *)doublePointer9 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    }
    localValue_28 = localValue_98 + *(double *)(localValue_9c + 0x20);
    localValue_20 = localValue_20 + *(double *)(localValue_9c + 0x28);
    localValue_18 = localValue_18 + *(double *)(localValue_9c + 0x30);
    Human_SetPosition(parameter1,&localValue_28);
    *(uint32_t *)(parameter1 + 0x664) = 0;
    *(uint32_t *)(parameter1 + 0x668) = 0;
    *(uint32_t *)(parameter1 + 0x66c) = 0;
    *(uint32_t *)(parameter1 + 0x670) = 0;
    *(uint32_t *)(parameter1 + 0x674) = 0;
    *(uint32_t *)(parameter1 + 0x678) = 0;
    Mat33_ToEulerAngles(&localValue_80,localValue_10,localValue_c,&localValue_a0);
    if (0.0 < localValue_38) {
      localValue_a0 = localValue_a0 + 3.1415927;
    }
    Human_SetYaw(parameter1,localValue_a0);
    *(uint8_t *)(parameter1 + 0xd93) = 0;
    *(uint8_t *)(parameter1 + 0xd94) = 1;
    Human_BeginUse(parameter1);
    Human_FreezeView(parameter1);
    HumanView_LockPitch(*(uint32_t *)(parameter1 + 0x4ec));
    Human_DisableCollision(parameter1);
    Human_LeaveGround(parameter1);
    HumanView_ClearAngles(*(uint32_t *)(parameter1 + 0x4ec));
    Human_SetExactMotion(parameter1);
    Human_ViewCam(parameter1,3);
    HumanPlayer_SetFlagD44(parameter1);
    Human_HideShadow(parameter1);
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x2a;
    codePointer6 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0xa8);
    *(CodePointer **)(parameter1 + 0x300) = codePointer6;
    (*codePointer6)(parameter1 + 0x2ec,parameter1);
    return;
  }
  byteValue3 = false;
  Wire_GetMatrix(&localValue_80,integerValue5);
  localValue_90 = (double)localValue_7c * (*(double *)(parameter1 + 0x20) - *(double *)(integerValue5 + 0x20)) +
             (double)localValue_70 * (*(double *)(parameter1 + 0x28) - *(double *)(integerValue5 + 0x28)) +
             (double)localValue_64 * (*(double *)(parameter1 + 0x30) - *(double *)(integerValue5 + 0x30));
  Model_GetLocalPoint(localValue_58,integerValue5,0);
  Model_GetLocalPoint(localValue_4c,integerValue5,1);
  if (((float)localValue_90 < localValue_54 + 3072.0) || (localValue_48 - 3072.0 < (float)localValue_90)) {
    byteValue3 = true;
  }
  if ((((*(float *)(parameter1 + 0x1d4) != 0.0) && (*(float *)(parameter1 + 0x134) == 0.0)) || (byteValue3)) ||
     ((*(uint32_t *)(parameter1 + 0x2f4) & 0x20000) != 0)) {
    *(uint8_t *)(parameter1 + 0xd94) = 0;
    Human_EndUse(parameter1);
    Human_UnfreezeView(parameter1);
    HumanView_UnlockPitch(*(uint32_t *)(parameter1 + 0x4ec));
    Human_EnableCollision(parameter1);
    Human_ClearExactMotion(parameter1);
    Human_ViewCam(parameter1,1);
    HumanPlayer_ClearFlagD44(parameter1);
    Human_ShowShadow(parameter1);
    *(uint8_t *)(integerValue5 + 0x130) = 0;
    if ((*(uint32_t *)(parameter1 + 0x2f4) & 0x20000) == 0) {
      *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
      *(uint32_t *)(parameter1 + 0x2fc) = 0x1d;
      codePointer6 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0x74);
    }
    else {
      *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
      *(uint32_t *)(parameter1 + 0x2fc) = 0x2f;
      codePointer6 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0xbc);
    }
    *(CodePointer **)(parameter1 + 0x300) = codePointer6;
    (*codePointer6)(parameter1 + 0x2ec,parameter1);
  }
  return;
}
