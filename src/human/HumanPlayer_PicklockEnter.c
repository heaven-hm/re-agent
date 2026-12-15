/*
 * Project I.G.I. (2000) - decompiled function 0040BED0
 *
 * Name      : HumanPlayer_PicklockEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_PicklockEnter(int32_t stateMachine, double human)
 * Evidence  : CFG gate PASS, structural score 0.526, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_PicklockEnter(int32_t stateMachine, double human)
{
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  double doubleValue6;
  float floatValue7;
  uint32_t climbObject;
  long double pickTime;
  uint8_t stackBytes_60 [4];
  uint8_t stackBytes_5c [4];
  uint64_t stackUint_58;
  double stackDouble_50;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_10;
  float stackFloat_c;

  floatValue7 = human;
  climbObject = Human_GetClimbObject(human);
  HumanPlayer_SetWeaponAnim(floatValue7,0);
  Human_PlayAnim(floatValue7,0x59,1,0);
  floatPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x520));
  BoneObj_GetRootMotion((int32_t)floatValue7 + 0x514,floatPtr1,(int32_t)floatValue7 + 0x68);
  floatValue4 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x78)) * *floatPtr1 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x7c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x524)) +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x80)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x528));
  floatValue5 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x84)) * *floatPtr1 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x524)) +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x528));
  stackUint_58 = (double)((uint64_t)(((uint64_t)(floatValue5) << 32) | ((uint64_t)(floatValue4) & 0xFFFFFFFFULL)));
  floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x524));
  floatValue3 = *floatPtr1;
  *floatPtr1 = floatValue4;
  *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x524)) = floatValue5;
  floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x90)) * floatValue3 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x94)) * floatValue2 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x98)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x528));
  stackDouble_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDouble_50), 4)) << 32) | ((uint64_t)(floatValue2) & 0xFFFFFFFFULL)));
  *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x528)) = floatValue2;
  Obj_GetUsePoint(climbObject,&stackDouble_40,&stackFloat_28);
  if (0.0 <= (double)stackFloat_24 * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x20)) - stackDouble_40) +
             (double)stackFloat_18 * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x28)) - stackDouble_38) +
             (double)stackFloat_c * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x30)) - stackDouble_30)) {
    doubleValue6 = -409.6;
  }
  else {
    Matrix_RotateZ(&stackFloat_28,&stackFloat_28,0x40490fdb);
    doubleValue6 = 409.6;
  }
  stackUint_58 = (double)stackFloat_24 * 2949.12 + (double)stackFloat_28 * doubleValue6;
  stackDouble_50 = (double)stackFloat_18 * 2949.12 + (double)stackFloat_1c * doubleValue6;
  stackDouble_40 = stackUint_58 + stackDouble_40;
  stackDouble_38 = stackDouble_50 + stackDouble_38;
  stackDouble_30 = (double)stackFloat_c * 2949.12 + doubleValue6 * (double)stackFloat_10 + stackDouble_30;
  Human_SetPosition(floatValue7,&stackDouble_40);
  Human_SnapToGround(floatValue7);
  Matrix_GetEuler(&stackFloat_28,stackBytes_5c,stackBytes_60,&human);
  human = human + 3.1415927;
  Human_SetYaw(floatValue7,human);
  pickTime = (long double)Door_GetPickTime(climbObject);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0xd64)) = 0;
  stackUint_58 = (double)(int64_t)ROUND(pickTime * (long double)30.0);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0xd60)) = (uint32_t)stackUint_58;
  HumanViewCam(floatValue7,3);
  HumanPlayer_SetFlagD68(floatValue7);
  Human_SetExactMotion(floatValue7);
  HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x4ec)));
  HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0x4ec)));
  Human_FreezeView(floatValue7);
  HumanPlayer_SetFlagD44(floatValue7);
  climbObject = Sound_Play(floatValue7,string_picklock_loop_00538d74);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue7 + 0xd70)) = climbObject;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_PicklockUpdate;
  return 0;
}
