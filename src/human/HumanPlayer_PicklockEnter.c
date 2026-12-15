/*
 * Project I.G.I. (2000) - decompiled function 0040BED0
 *
 * Name      : HumanPlayer_PicklockEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_PicklockEnter(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 0.526, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_PicklockEnter(int32_t arg1, double arg2)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  double dVal6;
  float fVal7;
  uint32_t uVal8;
  long double fVal9;
  uint8_t stackArr_60 [4];
  uint8_t stackArr_5c [4];
  uint64_t stackU_58;
  double stackD_50;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  float stackF_28;
  float stackF_24;
  float stackF_1c;
  float stackF_18;
  float stackF_10;
  float stackF_c;

  fVal7 = arg2;
  uVal8 = Human_GetClimbObject(arg2);
  HumanPlayer_SetWeaponAnim(fVal7,0);
  Human_PlayAnim(fVal7,0x59,1,0);
  fPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x520));
  BoneObj_GetRootMotion((int32_t)fVal7 + 0x514,fPtr1,(int32_t)fVal7 + 0x68);
  fVal4 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x78)) * *fPtr1 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x7c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x524)) +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x80)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x528));
  fVal5 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x84)) * *fPtr1 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x524)) +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x528));
  stackU_58 = (double)((uint64_t)(((uint64_t)(fVal5) << 32) | ((uint64_t)(fVal4) & 0xFFFFFFFFULL)));
  fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x524));
  fVal3 = *fPtr1;
  *fPtr1 = fVal4;
  *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x524)) = fVal5;
  fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x90)) * fVal3 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x94)) * fVal2 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x98)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x528));
  stackD_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackD_50), 4)) << 32) | ((uint64_t)(fVal2) & 0xFFFFFFFFULL)));
  *(float *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x528)) = fVal2;
  Obj_GetUsePoint(uVal8,&stackD_40,&stackF_28);
  if (0.0 <= (double)stackF_24 * (*(double *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x20)) - stackD_40) +
             (double)stackF_18 * (*(double *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x28)) - stackD_38) +
             (double)stackF_c * (*(double *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x30)) - stackD_30)) {
    dVal6 = -409.6;
  }
  else {
    Matrix_RotateZ(&stackF_28,&stackF_28,0x40490fdb);
    dVal6 = 409.6;
  }
  stackU_58 = (double)stackF_24 * 2949.12 + (double)stackF_28 * dVal6;
  stackD_50 = (double)stackF_18 * 2949.12 + (double)stackF_1c * dVal6;
  stackD_40 = stackU_58 + stackD_40;
  stackD_38 = stackD_50 + stackD_38;
  stackD_30 = (double)stackF_c * 2949.12 + dVal6 * (double)stackF_10 + stackD_30;
  Human_SetPosition(fVal7,&stackD_40);
  Human_SnapToGround(fVal7);
  Mat33_ToEulerAngles(&stackF_28,stackArr_5c,stackArr_60,&arg2);
  arg2 = arg2 + 3.1415927;
  Human_SetYaw(fVal7,arg2);
  fVal9 = (long double)Door_GetPickTime(uVal8);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0xd64)) = 0;
  stackU_58 = (double)(int64_t)ROUND(fVal9 * (long double)30.0);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0xd60)) = (uint32_t)stackU_58;
  HumanViewCam(fVal7,3);
  HumanPlayer_SetFlagD68(fVal7);
  Human_SetExactMotion(fVal7);
  HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x4ec)));
  HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0x4ec)));
  Human_FreezeView(fVal7);
  HumanPlayer_SetFlagD44(fVal7);
  uVal8 = Sound_Play(fVal7,string_picklock_loop_00538d74);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal7 + 0xd70)) = uVal8;
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_Processpickloopend;
  return;
}
