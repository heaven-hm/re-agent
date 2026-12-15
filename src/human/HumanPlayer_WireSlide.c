/*
 * Project I.G.I. (2000) - decompiled function 00411F20
 *
 * Name      : HumanPlayer_WireSlide
 * Module    : human
 * Signature : void HumanPlayer_WireSlide(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.741, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WireSlide(int32_t parameter1)
{
  double doubleValue1;
  double doubleValue2;
  bool byteValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  CodePointer *codePointer6;
  int32_t integerValue7;
  double *doublePointer8;
  double *doublePointer9;
  double localValue_b8;
  double localValue_b0;
  double localValue_a8;
  float localValue_a0;
  int32_t localValue_9c;
  float localValue_98;
  float localValue_94;
  float localValue_90;
  float localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  float localValue_7c;
  float localValue_78;
  double localValue_70;
  double localValue_68;
  double localValue_60;
  uint8_t localValue_58 [4];
  float localValue_54;
  uint8_t localValue_4c [4];
  float localValue_48;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  uint8_t localValue_28 [4];
  uint8_t localValue_24 [4];
  double localValue_20;
  double localValue_18;
  double localValue_10;

  integerValue4 = Human_GetClimbObject(parameter1);
  localValue_9c = integerValue4;
  if (*(char *)(parameter1 + 0xda0) == '\0') {
    byteValue3 = false;
    Wire_GetMatrix(&localValue_98,integerValue4);
    localValue_68 = (double)localValue_94 * (*(double *)(parameter1 + 0x20) - *(double *)(integerValue4 + 0x20)) +
               (double)localValue_88 * (*(double *)(parameter1 + 0x28) - *(double *)(integerValue4 + 0x28)) +
               (double)localValue_7c * (*(double *)(parameter1 + 0x30) - *(double *)(integerValue4 + 0x30));
    Model_GetLocalPoint(localValue_58,integerValue4,0);
    Model_GetLocalPoint(localValue_4c,integerValue4,1);
    if (((float)localValue_68 < localValue_54 + 3072.0) || (localValue_48 - 3072.0 < (float)localValue_68)) {
      byteValue3 = true;
    }
    if ((((*(float *)(parameter1 + 0x1d4) == 0.0) || (*(float *)(parameter1 + 0x134) != 0.0)) && (!byteValue3))
       && ((*(uint32_t *)(parameter1 + 0x2f4) & 0x20000) == 0)) {
      return;
    }
    *(uint8_t *)(parameter1 + 0xda1) = 0;
    Human_EndUse(parameter1);
    Human_UnfreezeView(parameter1);
    HumanView_UnlockPitch(*(uint32_t *)(parameter1 + 0x4ec));
    Human_EnableCollision(parameter1);
    Human_ClearExactMotion(parameter1);
    Human_ViewCam(parameter1,1);
    HumanPlayer_ClearFlagD44(parameter1);
    if (*(int32_t *)(parameter1 + 0xdb4) != 0) {
      Sound_Stop(*(int32_t *)(parameter1 + 0xdb4));
      *(uint32_t *)(parameter1 + 0xdb4) = 0;
    }
    Human_ShowShadow(parameter1);
    *(uint8_t *)(integerValue4 + 0x130) = 0;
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
  }
  else {
    Wire_GetMatrix(&localValue_98,integerValue4);
    integerValue7 = localValue_9c;
    doubleValue1 = *(double *)(parameter1 + 0x20) - *(double *)(integerValue4 + 0x20);
    localValue_68 = *(double *)(parameter1 + 0x28) - *(double *)(integerValue4 + 0x28);
    doubleValue2 = *(double *)(parameter1 + 0x30) - *(double *)(integerValue4 + 0x30);
    localValue_b8 = (double)localValue_98 * doubleValue1 + (double)localValue_8c * localValue_68 + (double)localValue_80 * doubleValue2;
    localValue_b0 = (double)localValue_94 * doubleValue1 + (double)localValue_88 * localValue_68 + (double)localValue_7c * doubleValue2;
    localValue_a8 = (double)localValue_90 * doubleValue1 + (double)localValue_84 * localValue_68 + (double)localValue_78 * doubleValue2;
    doublePointer8 = &localValue_b8;
    doublePointer9 = &localValue_70;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *(uint32_t *)doublePointer9 = *(uint32_t *)doublePointer8;
      doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    }
    Model_GetLocalPoint(localValue_58,localValue_9c,0);
    Model_GetLocalPoint(localValue_4c,integerValue7,1);
    integerValue4 = localValue_9c;
    localValue_54 = localValue_54 + 3072.0;
    if ((localValue_54 <= (float)localValue_b0) && (localValue_54 = localValue_48 - 3072.0, (float)localValue_b0 <= localValue_54)
       ) {
      localValue_54 = (float)localValue_68;
    }
    localValue_b8 = (double)(localValue_94 * localValue_54 - localValue_90 * 3686.4);
    localValue_b0 = (double)(localValue_88 * localValue_54 - localValue_84 * 3686.4);
    localValue_a8 = (double)(localValue_7c * localValue_54 - localValue_78 * 3686.4);
    doublePointer8 = &localValue_b8;
    doublePointer9 = &localValue_40;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *(uint32_t *)doublePointer9 = *(uint32_t *)doublePointer8;
      doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    }
    localValue_40 = localValue_b8 + *(double *)(localValue_9c + 0x20);
    localValue_38 = localValue_38 + *(double *)(localValue_9c + 0x28);
    localValue_30 = localValue_30 + *(double *)(localValue_9c + 0x30);
    Human_SetPosition(parameter1,&localValue_40);
    Mat33_ToEulerAngles(&localValue_98,localValue_28,localValue_24,&localValue_a0);
    WeaponType_UpdateAnim(&localValue_70,integerValue4,0);
    WeaponType_UpdateAnim(&localValue_20,integerValue4,1);
    localValue_b8 = localValue_20 - localValue_70;
    localValue_b0 = localValue_18 - localValue_68;
    localValue_a8 = localValue_10 - localValue_60;
    if (0.0 < localValue_a8) {
      localValue_b8 = -localValue_b8;
      localValue_b0 = -localValue_b0;
      localValue_a8 = -localValue_a8;
      localValue_a0 = localValue_a0 + 3.1415927;
    }
    Vec3_Normalize(&localValue_b8);
    *(uint32_t *)(parameter1 + 0xdb0) = 0;
    *(float *)(parameter1 + 0xda4) = (float)localValue_b8;
    *(float *)(parameter1 + 0xda8) = (float)localValue_b0;
    *(float *)(parameter1 + 0xdac) = (float)localValue_a8;
    Human_SetYaw(parameter1,localValue_a0);
    *(uint8_t *)(parameter1 + 0xda0) = 0;
    *(uint8_t *)(parameter1 + 0xda1) = 1;
    Human_BeginUse(parameter1);
    Human_FreezeView(parameter1);
    HumanView_LockPitch(*(uint32_t *)(parameter1 + 0x4ec));
    HumanView_ClearAngles(*(uint32_t *)(parameter1 + 0x4ec));
    Human_DisableCollision(parameter1);
    Human_SetExactMotion(parameter1);
    Human_LeaveGround(parameter1);
    Human_ViewCam(parameter1,3);
    HumanPlayer_SetFlagD44(parameter1);
    unsignedValue5 = Sound_Play(parameter1,string_wire_slide_1_00538dc4);
    *(uint32_t *)(parameter1 + 0xdb4) = unsignedValue5;
    Human_HideShadow(parameter1);
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x2b;
    codePointer6 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0xac);
  }
  *(CodePointer **)(parameter1 + 0x300) = codePointer6;
  (*codePointer6)(parameter1 + 0x2ec,parameter1);
  return;
}
