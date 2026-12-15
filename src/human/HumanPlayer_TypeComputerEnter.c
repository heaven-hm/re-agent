/*
 * Project I.G.I. (2000) - decompiled function 0040C670
 *
 * Name      : HumanPlayer_TypeComputerEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_TypeComputerEnter(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_TypeComputerEnter(int32_t arg1, double arg2)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  uint32_t uVal7;
  long double fVal8;
  uint8_t stackArr_60 [4];
  uint8_t stackArr_5c [4];
  uint64_t stackU_58;
  double stackD_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  uint8_t stackArr_28 [4];
  float stackF_24;
  float stackF_18;
  float stackF_c;

  fVal6 = arg2;
  uVal7 = Human_GetClimbObject(arg2);
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x33d)) = 0;
  HumanPlayer_SetWeaponAnim(fVal6,0);
  Human_PlayAnim(fVal6,0x5a,1,0);
  fPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x520));
  BoneObj_GetRootMotion((int32_t)fVal6 + 0x514,fPtr1,(int32_t)fVal6 + 0x68);
  fVal4 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x78)) * *fPtr1 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x7c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x524)) +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x80)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x528));
  fVal5 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x84)) * *fPtr1 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x524)) +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x528));
  stackU_58 = ((uint64_t)(((uint64_t)(fVal5) << 32) | ((uint64_t)(fVal4) & 0xFFFFFFFFULL)));
  fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x524));
  fVal3 = *fPtr1;
  *fPtr1 = fVal4;
  *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x524)) = fVal5;
  fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x90)) * fVal3 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x94)) * fVal2 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x98)) * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x528));
  stackD_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackD_50), 4)) << 32) | ((uint64_t)(fVal2) & 0xFFFFFFFFULL)));
  *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x528)) = fVal2;
  GenericTBA_GetUsePos(uVal7,&stackD_40,stackArr_28);
  stackD_50 = (double)(stackF_18 * 2764.8);
  stackD_48 = (double)(stackF_c * 2764.8);
  stackD_40 = (double)((float)stackD_40 + stackF_24 * 2764.8);
  stackD_38 = stackD_38 + stackD_50;
  stackD_30 = stackD_30 + stackD_48;
  Human_SetPosition(fVal6,&stackD_40);
  Human_SnapToGround(fVal6);
  Mat33_ToEulerAngles(stackArr_28,stackArr_5c,stackArr_60,&arg2);
  arg2 = arg2 + 3.1415927;
  Human_SetYaw(fVal6,arg2);
  HumanPlayer_SetFlagD44(fVal6);
  fVal8 = (long double)GenericTBA_GetUseTime(uVal7);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd64)) = 0;
  stackU_58 = (int64_t)ROUND(fVal8 * (long double)30.0);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd60)) = (uint32_t)stackU_58;
  HumanViewCam(fVal6,3);
  HumanPlayer_SetFlagD68(fVal6);
  Human_SetExactMotion(fVal6);
  HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x4ec)));
  HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x4ec)));
  Human_FreezeView(fVal6);
  uVal7 = Sound_Play(fVal6,string_typecomp_loop_00538d94);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd70)) = uVal7;
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_Processtypecompend;
  return;
}
