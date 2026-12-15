/*
 * Project I.G.I. (2000) - decompiled function 00411770
 *
 * Name      : HumanPlayer_UpdateFenceClimb
 * Module    : human
 * Signature : uint32_t HumanPlayer_UpdateFenceClimb(double arg1)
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

uint32_t HumanPlayer_UpdateFenceClimb(double arg1)
{
  float * fPtr1;
  CodePointer * cPtr2;
  double dVal3;
  float fVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint64_t * uPtr8;
  double * dPtr9;
  float local_40;
  uint8_t local_3c [4];
  uint8_t local_38 [4];
  double local_34;
  double local_2c;
  double local_24;
  uint64_t local_1c;
  double local_14;
  uint64_t local_c;
  float local_4;

  fVal4 = arg1;
  iVal5 = Human_GetClimbObject(arg1);
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0xd90)) != '\0') {
    local_34 = *(double *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x20)) - *(double *)(iVal5 + 0x20);
    fPtr1 = (float *)(iVal5 + 0x70);
    dVal3 = *(double *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x28)) - *(double *)(iVal5 + 0x28);
    local_24 = *(double *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x30)) - *(double *)(iVal5 + 0x30);
    local_1c = (double)*fPtr1 * local_34 +
               (double)*(float *)(iVal5 + 0x88) * local_24 +
               (double)*(float *)(iVal5 + 0x7c) * dVal3;
    local_14 = (double)*(float *)(iVal5 + 0x74) * local_34 +
               (double)*(float *)(iVal5 + 0x8c) * local_24 +
               (double)*(float *)(iVal5 + 0x80) * dVal3;
    local_c = (double)*(float *)(iVal5 + 0x84) * dVal3 +
              (double)*(float *)(iVal5 + 0x78) * local_34 +
              (double)*(float *)(iVal5 + 0x90) * local_24;
    uPtr8 = &local_1c;
    dPtr9 = &local_34;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *(uint32_t *)dPtr9 = *(uint32_t *)uPtr8;
      uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    }
    if (0.0 <= local_14) {
      dVal3 = 2457.6;
      local_40 = 3.1415927;
      local_2c = 2457.6;
    }
    else {
      dVal3 = -2457.6;
      local_40 = 0.0;
      local_2c = -2457.6;
    }
    local_1c = (double)*(float *)(iVal5 + 0x78) * 3891.2 +
               (double)*fPtr1 * local_34 + (double)*(float *)(iVal5 + 0x74) * dVal3;
    local_14 = (double)*(float *)(iVal5 + 0x84) * 3891.2 +
               (double)*(float *)(iVal5 + 0x7c) * local_34 +
               (double)*(float *)(iVal5 + 0x80) * dVal3;
    local_c = (double)*(float *)(iVal5 + 0x90) * 3891.2 +
              (double)*(float *)(iVal5 + 0x88) * local_34 + (double)*(float *)(iVal5 + 0x8c) * dVal3
    ;
    uPtr8 = &local_1c;
    dPtr9 = &local_34;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *(uint32_t *)dPtr9 = *(uint32_t *)uPtr8;
      uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    }
    local_34 = local_1c + *(double *)(iVal5 + 0x20);
    local_2c = local_2c + *(double *)(iVal5 + 0x28);
    local_24 = local_24 + *(double *)(iVal5 + 0x30);
    Human_SetPosition(fVal4,&local_34);
    Mat33_ToEulerAngles(fPtr1,local_38,local_3c,&arg1);
    arg1 = arg1 + local_40;
    Human_SetYaw(fVal4,arg1);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x664)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x668)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x66c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x670)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x674)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x678)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0xd90)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0xd91)) = 1;
    Human_BeginUse(fVal4);
    Human_FreezeView(fVal4);
    HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x4ec)));
    HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x4ec)));
    Human_DisableCollision(fVal4);
    Human_HideShadow(fVal4);
    Human_LeaveGround(fVal4);
    Human_SetExactMotion(fVal4);
    HumanViewCam(fVal4,3);
    HumanPlayer_SetFlagD44(fVal4);
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x2f8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x2fc));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x2fc)) = 0x29;
    cPtr2 = *(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)fVal4 + 0x2f0) + 0xa4));
    *(CodePointer **)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x300)) = cPtr2;
    (*cPtr2)((int32_t)fVal4 + 0x2ec,fVal4);
    return;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0xd92)) == '\0') {
    local_1c = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0xfc))) << 32) | ((uint64_t)(0xd) & 0xFFFFFFFFULL)));
    local_14 = 1.622592768292159e+32;
    uVal6 = DynCubeObj_GetPosition(fVal4);
    local_c = (double)((uint64_t)(((uint64_t)(fVal4) << 32) | ((uint64_t)(uVal6) & 0xFFFFFFFFULL)));
    local_4 = fVal4;
    HumanAI_Broadcast(&local_1c);
  }
  else {
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0xd92)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0xd91)) = 0;
    Human_EndUse(fVal4);
    Human_UnfreezeView(fVal4);
    HumanView_UnlockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x4ec)));
    Human_ShowShadow(fVal4);
    Human_EnableCollision(fVal4);
    Human_ClearExactMotion(fVal4);
    HumanViewCam(fVal4,1);
    HumanPlayer_ClearFlagD44(fVal4);
    Human_SetClimbObject(fVal4,0);
    Human_PlayAnimSlot(fVal4,0,0);
    if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x2f4)) & 0x20000) != 0) {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x2f8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x2fc));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x2fc)) = 0x2f;
      cPtr2 = *(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)fVal4 + 0x2f0) + 0xbc));
      *(CodePointer **)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x300)) = cPtr2;
      (*cPtr2)((int32_t)fVal4 + 0x2ec,fVal4);
      return;
    }
  }
  return;
}
