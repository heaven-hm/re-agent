/*
 * Project I.G.I. (2000) - decompiled function 00411F20
 *
 * Name      : HumanPlayer_UpdateZipline
 * Module    : human
 * Signature : uint32_t HumanPlayer_UpdateZipline(int32_t human)
 * Evidence  : CFG gate PASS, structural score 0.741, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_UpdateZipline(int32_t human)
{
  double doubleValue1;
  double doubleValue2;
  bool byteValue3;
  int32_t climbObject;
  uint32_t uintValue5;
  CodePointer * charPtr6;
  int32_t intValue7;
  double * doublePtr8;
  double * doublePtr9;
  double localVar_b8;
  double localVar_b0;
  double localVar_a8;
  float localVar_a0;
  int32_t localVar_9c;
  float localVar_98;
  float localVar_94;
  float localVar_90;
  float localVar_8c;
  float localVar_88;
  float localVar_84;
  float localVar_80;
  float localVar_7c;
  float localVar_78;
  double localVar_70;
  double localVar_68;
  double localVar_60;
  uint8_t localVar_58 [4];
  float localVar_54;
  uint8_t localVar_4c [4];
  float localVar_48;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  uint8_t localVar_28 [4];
  uint8_t localVar_24 [4];
  double localVar_20;
  double localVar_18;
  double localVar_10;

  climbObject = Human_GetClimbObject(human);
  localVar_9c = climbObject;
  if (*(char *)(human + 0xda0) == '\0') {
    byteValue3 = false;
    Wire_GetMatrix(&localVar_98,climbObject);
    localVar_68 = (double)localVar_94 * (*(double *)(human + 0x20) - *(double *)(climbObject + 0x20)) +
               (double)localVar_88 * (*(double *)(human + 0x28) - *(double *)(climbObject + 0x28)) +
               (double)localVar_7c * (*(double *)(human + 0x30) - *(double *)(climbObject + 0x30));
    Model_GetLocalPoint(localVar_58,climbObject,0);
    Model_GetLocalPoint(localVar_4c,climbObject,1);
    if (((float)localVar_68 < localVar_54 + 3072.0) || (localVar_48 - 3072.0 < (float)localVar_68)) {
      byteValue3 = true;
    }
    if ((((*(float *)(human + 0x1d4) == 0.0) || (*(float *)(human + 0x134) != 0.0)) && (!byteValue3))
       && ((*(uint32_t *)(human + 0x2f4) & 0x20000) == 0)) {
      return 0;
    }
    *(uint8_t *)(human + 0xda1) = 0;
    Human_EndUse(human);
    Human_UnfreezeView(human);
    HumanView_UnlockPitch(*(uint32_t *)(human + 0x4ec));
    Human_EnableCollision(human);
    Human_ClearExactMotion(human);
    HumanViewCam(human,1);
    HumanPlayer_ClearFlagD44(human);
    if (*(int32_t *)(human + 0xdb4) != 0) {
      Sound_Stop(*(int32_t *)(human + 0xdb4));
      *(uint32_t *)(human + 0xdb4) = 0;
    }
    Human_ShowShadow(human);
    *(uint8_t *)(climbObject + 0x130) = 0;
    if ((*(uint32_t *)(human + 0x2f4) & 0x20000) == 0) {
      *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
      *(uint32_t *)(human + 0x2fc) = 0x1d;
      charPtr6 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x74);
    }
    else {
      *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
      *(uint32_t *)(human + 0x2fc) = 0x2f;
      charPtr6 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0xbc);
    }
  }
  else {
    Wire_GetMatrix(&localVar_98,climbObject);
    intValue7 = localVar_9c;
    doubleValue1 = *(double *)(human + 0x20) - *(double *)(climbObject + 0x20);
    localVar_68 = *(double *)(human + 0x28) - *(double *)(climbObject + 0x28);
    doubleValue2 = *(double *)(human + 0x30) - *(double *)(climbObject + 0x30);
    localVar_b8 = (double)localVar_98 * doubleValue1 + (double)localVar_8c * localVar_68 + (double)localVar_80 * doubleValue2;
    localVar_b0 = (double)localVar_94 * doubleValue1 + (double)localVar_88 * localVar_68 + (double)localVar_7c * doubleValue2;
    localVar_a8 = (double)localVar_90 * doubleValue1 + (double)localVar_84 * localVar_68 + (double)localVar_78 * doubleValue2;
    doublePtr8 = &localVar_b8;
    doublePtr9 = &localVar_70;
    for (climbObject = 6; climbObject != 0; climbObject = climbObject + -1) {
      *(uint32_t *)doublePtr9 = *(uint32_t *)doublePtr8;
      doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    }
    Model_GetLocalPoint(localVar_58,localVar_9c,0);
    Model_GetLocalPoint(localVar_4c,intValue7,1);
    climbObject = localVar_9c;
    localVar_54 = localVar_54 + 3072.0;
    if ((localVar_54 <= (float)localVar_b0) && (localVar_54 = localVar_48 - 3072.0, (float)localVar_b0 <= localVar_54)
       ) {
      localVar_54 = (float)localVar_68;
    }
    localVar_b8 = (double)(localVar_94 * localVar_54 - localVar_90 * 3686.4);
    localVar_b0 = (double)(localVar_88 * localVar_54 - localVar_84 * 3686.4);
    localVar_a8 = (double)(localVar_7c * localVar_54 - localVar_78 * 3686.4);
    doublePtr8 = &localVar_b8;
    doublePtr9 = &localVar_40;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *(uint32_t *)doublePtr9 = *(uint32_t *)doublePtr8;
      doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    }
    localVar_40 = localVar_b8 + *(double *)(localVar_9c + 0x20);
    localVar_38 = localVar_38 + *(double *)(localVar_9c + 0x28);
    localVar_30 = localVar_30 + *(double *)(localVar_9c + 0x30);
    Human_SetPosition(human,&localVar_40);
    Matrix_GetEuler(&localVar_98,localVar_28,localVar_24,&localVar_a0);
    Model_GetPoint(&localVar_70,climbObject,0);
    Model_GetPoint(&localVar_20,climbObject,1);
    localVar_b8 = localVar_20 - localVar_70;
    localVar_b0 = localVar_18 - localVar_68;
    localVar_a8 = localVar_10 - localVar_60;
    if (0.0 < localVar_a8) {
      localVar_b8 = -localVar_b8;
      localVar_b0 = -localVar_b0;
      localVar_a8 = -localVar_a8;
      localVar_a0 = localVar_a0 + 3.1415927;
    }
    Vec3d_Normalize(&localVar_b8);
    *(uint32_t *)(human + 0xdb0) = 0;
    *(float *)(human + 0xda4) = (float)localVar_b8;
    *(float *)(human + 0xda8) = (float)localVar_b0;
    *(float *)(human + 0xdac) = (float)localVar_a8;
    Human_SetYaw(human,localVar_a0);
    *(uint8_t *)(human + 0xda0) = 0;
    *(uint8_t *)(human + 0xda1) = 1;
    Human_BeginUse(human);
    Human_FreezeView(human);
    HumanView_LockPitch(*(uint32_t *)(human + 0x4ec));
    HumanView_ClearAngles(*(uint32_t *)(human + 0x4ec));
    Human_DisableCollision(human);
    Human_SetExactMotion(human);
    Human_LeaveGround(human);
    HumanViewCam(human,3);
    HumanPlayer_SetFlagD44(human);
    uintValue5 = Sound_Play(human,string_wire_slide_1_00538dc4);
    *(uint32_t *)(human + 0xdb4) = uintValue5;
    Human_HideShadow(human);
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x2b;
    charPtr6 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0xac);
  }
  *(CodePointer **)(human + 0x300) = charPtr6;
  (*charPtr6)(human + 0x2ec,human);
  return 0;
}
