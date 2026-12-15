/*
 * Project I.G.I. (2000) - decompiled function 00411F20
 *
 * Name      : HumanPlayer_WireSlide
 * Module    : human
 * Signature : uint32_t HumanPlayer_WireSlide(int32_t arg1)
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

uint32_t HumanPlayer_WireSlide(int32_t arg1)
{
  double dVal1;
  double dVal2;
  bool bVal3;
  int32_t iVal4;
  uint32_t uVal5;
  CodePointer * cPtr6;
  int32_t iVal7;
  double * dPtr8;
  double * dPtr9;
  double local_b8;
  double local_b0;
  double local_a8;
  float local_a0;
  int32_t local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  double local_70;
  double local_68;
  double local_60;
  uint8_t local_58 [4];
  float local_54;
  uint8_t local_4c [4];
  float local_48;
  double local_40;
  double local_38;
  double local_30;
  uint8_t local_28 [4];
  uint8_t local_24 [4];
  double local_20;
  double local_18;
  double local_10;

  iVal4 = Human_GetClimbObject(arg1);
  local_9c = iVal4;
  if (*(char *)(arg1 + 0xda0) == '\0') {
    bVal3 = false;
    Wire_GetMatrix(&local_98,iVal4);
    local_68 = (double)local_94 * (*(double *)(arg1 + 0x20) - *(double *)(iVal4 + 0x20)) +
               (double)local_88 * (*(double *)(arg1 + 0x28) - *(double *)(iVal4 + 0x28)) +
               (double)local_7c * (*(double *)(arg1 + 0x30) - *(double *)(iVal4 + 0x30));
    Model_GetLocalPoint(local_58,iVal4,0);
    Model_GetLocalPoint(local_4c,iVal4,1);
    if (((float)local_68 < local_54 + 3072.0) || (local_48 - 3072.0 < (float)local_68)) {
      bVal3 = true;
    }
    if ((((*(float *)(arg1 + 0x1d4) == 0.0) || (*(float *)(arg1 + 0x134) != 0.0)) && (!bVal3))
       && ((*(uint32_t *)(arg1 + 0x2f4) & 0x20000) == 0)) {
      return;
    }
    *(uint8_t *)(arg1 + 0xda1) = 0;
    Human_EndUse(arg1);
    Human_UnfreezeView(arg1);
    HumanView_UnlockPitch(*(uint32_t *)(arg1 + 0x4ec));
    Human_EnableCollision(arg1);
    Human_ClearExactMotion(arg1);
    HumanViewCam(arg1,1);
    HumanPlayer_ClearFlagD44(arg1);
    if (*(int32_t *)(arg1 + 0xdb4) != 0) {
      Sound_Stop(*(int32_t *)(arg1 + 0xdb4));
      *(uint32_t *)(arg1 + 0xdb4) = 0;
    }
    Human_ShowShadow(arg1);
    *(uint8_t *)(iVal4 + 0x130) = 0;
    if ((*(uint32_t *)(arg1 + 0x2f4) & 0x20000) == 0) {
      *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
      *(uint32_t *)(arg1 + 0x2fc) = 0x1d;
      cPtr6 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0x74);
    }
    else {
      *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
      *(uint32_t *)(arg1 + 0x2fc) = 0x2f;
      cPtr6 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0xbc);
    }
  }
  else {
    Wire_GetMatrix(&local_98,iVal4);
    iVal7 = local_9c;
    dVal1 = *(double *)(arg1 + 0x20) - *(double *)(iVal4 + 0x20);
    local_68 = *(double *)(arg1 + 0x28) - *(double *)(iVal4 + 0x28);
    dVal2 = *(double *)(arg1 + 0x30) - *(double *)(iVal4 + 0x30);
    local_b8 = (double)local_98 * dVal1 + (double)local_8c * local_68 + (double)local_80 * dVal2;
    local_b0 = (double)local_94 * dVal1 + (double)local_88 * local_68 + (double)local_7c * dVal2;
    local_a8 = (double)local_90 * dVal1 + (double)local_84 * local_68 + (double)local_78 * dVal2;
    dPtr8 = &local_b8;
    dPtr9 = &local_70;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *(uint32_t *)dPtr9 = *(uint32_t *)dPtr8;
      dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    }
    Model_GetLocalPoint(local_58,local_9c,0);
    Model_GetLocalPoint(local_4c,iVal7,1);
    iVal4 = local_9c;
    local_54 = local_54 + 3072.0;
    if ((local_54 <= (float)local_b0) && (local_54 = local_48 - 3072.0, (float)local_b0 <= local_54)
       ) {
      local_54 = (float)local_68;
    }
    local_b8 = (double)(local_94 * local_54 - local_90 * 3686.4);
    local_b0 = (double)(local_88 * local_54 - local_84 * 3686.4);
    local_a8 = (double)(local_7c * local_54 - local_78 * 3686.4);
    dPtr8 = &local_b8;
    dPtr9 = &local_40;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *(uint32_t *)dPtr9 = *(uint32_t *)dPtr8;
      dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    }
    local_40 = local_b8 + *(double *)(local_9c + 0x20);
    local_38 = local_38 + *(double *)(local_9c + 0x28);
    local_30 = local_30 + *(double *)(local_9c + 0x30);
    Human_SetPosition(arg1,&local_40);
    Mat33_ToEulerAngles(&local_98,local_28,local_24,&local_a0);
    Model_GetPoint(&local_70,iVal4,0);
    Model_GetPoint(&local_20,iVal4,1);
    local_b8 = local_20 - local_70;
    local_b0 = local_18 - local_68;
    local_a8 = local_10 - local_60;
    if (0.0 < local_a8) {
      local_b8 = -local_b8;
      local_b0 = -local_b0;
      local_a8 = -local_a8;
      local_a0 = local_a0 + 3.1415927;
    }
    Vec3d_Normalize(&local_b8);
    *(uint32_t *)(arg1 + 0xdb0) = 0;
    *(float *)(arg1 + 0xda4) = (float)local_b8;
    *(float *)(arg1 + 0xda8) = (float)local_b0;
    *(float *)(arg1 + 0xdac) = (float)local_a8;
    Human_SetYaw(arg1,local_a0);
    *(uint8_t *)(arg1 + 0xda0) = 0;
    *(uint8_t *)(arg1 + 0xda1) = 1;
    Human_BeginUse(arg1);
    Human_FreezeView(arg1);
    HumanView_LockPitch(*(uint32_t *)(arg1 + 0x4ec));
    HumanView_ClearAngles(*(uint32_t *)(arg1 + 0x4ec));
    Human_DisableCollision(arg1);
    Human_SetExactMotion(arg1);
    Human_LeaveGround(arg1);
    HumanViewCam(arg1,3);
    HumanPlayer_SetFlagD44(arg1);
    uVal5 = Sound_Play(arg1,string_wire_slide_1_00538dc4);
    *(uint32_t *)(arg1 + 0xdb4) = uVal5;
    Human_HideShadow(arg1);
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x2b;
    cPtr6 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0xac);
  }
  *(CodePointer **)(arg1 + 0x300) = cPtr6;
  (*cPtr6)(arg1 + 0x2ec,arg1);
  return;
}
