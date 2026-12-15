/*
 * Project I.G.I. (2000) - decompiled function 0040C970
 *
 * Name      : HumanPlayer_Use33Enter
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use33Enter(int32_t stateMachine, double human)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Use33Enter(int32_t stateMachine, double human)
{
  float floatValue1;
  uint32_t climbObject;
  uint8_t stackBytes_60 [4];
  uint8_t stackBytes_5c [4];
  double stackDouble_58;
  double stackDouble_50;
  uint32_t stackUint_48;
  uint32_t stackUint_44;
  double stackDouble_38;
  uint8_t stackBytes_28 [4];
  float stackFloat_24;
  float stackFloat_18;
  float stackFloat_c;

  floatValue1 = human;
  climbObject = Human_GetClimbObject(human);
  Obj_GetUsePoint(climbObject,&stackDouble_58,stackBytes_28);
  if ((double)stackFloat_24 * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x20)) - stackDouble_58) +
      (double)stackFloat_18 * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x28)) - stackDouble_50) +
      (double)stackFloat_c * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x30)) - (double)((uint64_t)(((uint64_t)(stackUint_44) << 32) | ((uint64_t)(stackUint_48) & 0xFFFFFFFFULL)))) <
      0.0) {
    Matrix_RotateZ(stackBytes_28,stackBytes_28,0x40490fdb);
  }
  stackUint_48 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x30));
  stackUint_44 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x34));
  stackDouble_38 = (double)(stackFloat_18 * 2867.2);
  stackDouble_58 = (double)(stackFloat_24 * 2867.2 + (float)stackDouble_58);
  stackDouble_50 = stackDouble_38 + stackDouble_50;
  Human_SetPosition(floatValue1,&stackDouble_58);
  Matrix_GetEuler(stackBytes_28,stackBytes_5c,stackBytes_60,&human);
  human = human + 3.1415927;
  Human_SetYaw(floatValue1,human);
  HumanPlayer_SetWeaponAnim(floatValue1,0);
  HumanPlayer_SetFlagD44(floatValue1);
  Human_PlayAnim(floatValue1,0xc6,0,0);
  HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec)));
  HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec)));
  Human_FreezeView(floatValue1);
  Human_SetPlatform(floatValue1,climbObject);
  Human_SetExactMotion(floatValue1);
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4d0)) = 0;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_Use33Update;
  return 0;
}
