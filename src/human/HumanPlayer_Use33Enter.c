/*
 * Project I.G.I. (2000) - decompiled function 0040C970
 *
 * Name      : HumanPlayer_Use33Enter
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use33Enter(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Use33Enter(int32_t arg1, double arg2)
{
  float fVal1;
  uint32_t uVal2;
  uint8_t stackArr_60 [4];
  uint8_t stackArr_5c [4];
  double stackD_58;
  double stackD_50;
  uint32_t stackU_48;
  uint32_t stackU_44;
  double stackD_38;
  uint8_t stackArr_28 [4];
  float stackF_24;
  float stackF_18;
  float stackF_c;

  fVal1 = arg2;
  uVal2 = Human_GetClimbObject(arg2);
  Obj_GetUsePoint(uVal2,&stackD_58,stackArr_28);
  if ((double)stackF_24 * (*(double *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x20)) - stackD_58) +
      (double)stackF_18 * (*(double *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x28)) - stackD_50) +
      (double)stackF_c * (*(double *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x30)) - (double)((uint64_t)(((uint64_t)(stackU_44) << 32) | ((uint64_t)(stackU_48) & 0xFFFFFFFFULL)))) <
      0.0) {
    Matrix_RotateZ(stackArr_28,stackArr_28,0x40490fdb);
  }
  stackU_48 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x30));
  stackU_44 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x34));
  stackD_38 = (double)(stackF_18 * 2867.2);
  stackD_58 = (double)(stackF_24 * 2867.2 + (float)stackD_58);
  stackD_50 = stackD_38 + stackD_50;
  Human_SetPosition(fVal1,&stackD_58);
  Mat33_ToEulerAngles(stackArr_28,stackArr_5c,stackArr_60,&arg2);
  arg2 = arg2 + 3.1415927;
  Human_SetYaw(fVal1,arg2);
  HumanPlayer_SetWeaponAnim(fVal1,0);
  HumanPlayer_SetFlagD44(fVal1);
  Human_PlayAnim(fVal1,0xc6,0,0);
  HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x4ec)));
  HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x4ec)));
  Human_FreezeView(fVal1);
  Human_SetPlatform(fVal1,uVal2);
  Human_SetExactMotion(fVal1);
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x4d0)) = 0;
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_Use33Update;
  return;
}
