/*
 * Project I.G.I. (2000) - decompiled function 00411AE0
 *
 * Name      : HumanPlayer_UpdateWire
 * Module    : human
 * Signature : uint32_t HumanPlayer_UpdateWire(int32_t arg1)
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

uint32_t HumanPlayer_UpdateWire(int32_t arg1)
{
  double dVal1;
  double dVal2;
  bool bVal3;
  int32_t iVal4;
  int32_t iVal5;
  CodePointer * cPtr6;
  double * dPtr7;
  uint32_t * uPtr8;
  double * dPtr9;
  float local_a0;
  int32_t local_9c;
  double local_98;
  double local_90;
  double local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  uint8_t local_58 [4];
  float local_54;
  uint8_t local_4c [4];
  float local_48;
  uint32_t local_40 [2];
  double local_38;
  double local_28;
  double local_20;
  double local_18;
  uint8_t local_10 [4];
  uint8_t local_c [8];

  iVal5 = Human_GetClimbObject(arg1);
  local_9c = iVal5;
  if (*(char *)(arg1 + 0xd93) != '\0') {
    Wire_GetMatrix(&local_80,iVal5);
    iVal4 = local_9c;
    dVal1 = *(double *)(arg1 + 0x20) - *(double *)(iVal5 + 0x20);
    local_38 = *(double *)(arg1 + 0x28) - *(double *)(iVal5 + 0x28);
    dVal2 = *(double *)(arg1 + 0x30) - *(double *)(iVal5 + 0x30);
    local_98 = (double)local_80 * dVal1 + (double)local_74 * local_38 + (double)local_68 * dVal2;
    local_90 = (double)local_7c * dVal1 + (double)local_70 * local_38 + (double)local_64 * dVal2;
    local_88 = (double)local_78 * dVal1 + (double)local_6c * local_38 + (double)local_60 * dVal2;
    dPtr7 = &local_98;
    uPtr8 = local_40;
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *uPtr8 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      uPtr8 = uPtr8 + 1;
    }
    Model_GetLocalPoint(local_58,local_9c,0);
    Model_GetLocalPoint(local_4c,iVal4,1);
    if (local_54 + 3072.0 <= (float)local_90) {
      if (local_48 - 3072.0 < (float)local_90) {
        local_38 = (double)(local_48 - 3072.0);
      }
    }
    else {
      local_38 = (double)(local_54 + 3072.0);
    }
    local_98 = (double)(local_7c * (float)local_38 - local_78 * 2150.4);
    local_90 = (double)(local_70 * (float)local_38 - local_6c * 2150.4);
    local_88 = (double)(local_64 * (float)local_38 - local_60 * 2150.4);
    dPtr7 = &local_98;
    dPtr9 = &local_28;
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *(uint32_t *)dPtr9 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    }
    local_28 = local_98 + *(double *)(local_9c + 0x20);
    local_20 = local_20 + *(double *)(local_9c + 0x28);
    local_18 = local_18 + *(double *)(local_9c + 0x30);
    Human_SetPosition(arg1,&local_28);
    *(uint32_t *)(arg1 + 0x664) = 0;
    *(uint32_t *)(arg1 + 0x668) = 0;
    *(uint32_t *)(arg1 + 0x66c) = 0;
    *(uint32_t *)(arg1 + 0x670) = 0;
    *(uint32_t *)(arg1 + 0x674) = 0;
    *(uint32_t *)(arg1 + 0x678) = 0;
    Mat33_ToEulerAngles(&local_80,local_10,local_c,&local_a0);
    if (0.0 < local_38) {
      local_a0 = local_a0 + 3.1415927;
    }
    Human_SetYaw(arg1,local_a0);
    *(uint8_t *)(arg1 + 0xd93) = 0;
    *(uint8_t *)(arg1 + 0xd94) = 1;
    Human_BeginUse(arg1);
    Human_FreezeView(arg1);
    HumanView_LockPitch(*(uint32_t *)(arg1 + 0x4ec));
    Human_DisableCollision(arg1);
    Human_LeaveGround(arg1);
    HumanView_ClearAngles(*(uint32_t *)(arg1 + 0x4ec));
    Human_SetExactMotion(arg1);
    HumanViewCam(arg1,3);
    HumanPlayer_SetFlagD44(arg1);
    Human_HideShadow(arg1);
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x2a;
    cPtr6 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0xa8);
    *(CodePointer **)(arg1 + 0x300) = cPtr6;
    (*cPtr6)(arg1 + 0x2ec,arg1);
    return;
  }
  bVal3 = false;
  Wire_GetMatrix(&local_80,iVal5);
  local_90 = (double)local_7c * (*(double *)(arg1 + 0x20) - *(double *)(iVal5 + 0x20)) +
             (double)local_70 * (*(double *)(arg1 + 0x28) - *(double *)(iVal5 + 0x28)) +
             (double)local_64 * (*(double *)(arg1 + 0x30) - *(double *)(iVal5 + 0x30));
  Model_GetLocalPoint(local_58,iVal5,0);
  Model_GetLocalPoint(local_4c,iVal5,1);
  if (((float)local_90 < local_54 + 3072.0) || (local_48 - 3072.0 < (float)local_90)) {
    bVal3 = true;
  }
  if ((((*(float *)(arg1 + 0x1d4) != 0.0) && (*(float *)(arg1 + 0x134) == 0.0)) || (bVal3)) ||
     ((*(uint32_t *)(arg1 + 0x2f4) & 0x20000) != 0)) {
    *(uint8_t *)(arg1 + 0xd94) = 0;
    Human_EndUse(arg1);
    Human_UnfreezeView(arg1);
    HumanView_UnlockPitch(*(uint32_t *)(arg1 + 0x4ec));
    Human_EnableCollision(arg1);
    Human_ClearExactMotion(arg1);
    HumanViewCam(arg1,1);
    HumanPlayer_ClearFlagD44(arg1);
    Human_ShowShadow(arg1);
    *(uint8_t *)(iVal5 + 0x130) = 0;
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
    *(CodePointer **)(arg1 + 0x300) = cPtr6;
    (*cPtr6)(arg1 + 0x2ec,arg1);
  }
  return;
}
