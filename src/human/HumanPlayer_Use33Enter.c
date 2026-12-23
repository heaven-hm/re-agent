/*
 * Project I.G.I. (2000) - decompiled function 0040C970
 *
 * Name      : HumanPlayer_Use33Enter
 * Module    : human
 * Signature : void HumanPlayer_Use33Enter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Use33Enter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  double human = (double)igi_guest_addr((const void *)(humanPlayer));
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
  climbObject = Human_GetClimbObject((Human *)(uintptr_t)(human));
  Obj_GetUsePoint((RigidDynCubeObj *)(uintptr_t)(climbObject), (Vec3d *)(uintptr_t)(&stackDouble_58), (Matrix *)(uintptr_t)(stackBytes_28));
  if ((double)stackFloat_24 * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x20)) - stackDouble_58) +
      (double)stackFloat_18 * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x28)) - stackDouble_50) +
      (double)stackFloat_c * (*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x30)) - (double)((uint64_t)(((uint64_t)(stackUint_44) << 32) | ((uint64_t)(stackUint_48) & 0xFFFFFFFFULL)))) <
      0.0) {
    Matrix_RotateZ((Matrix *)(uintptr_t)(stackBytes_28), (const Matrix *)(uintptr_t)(stackBytes_28), (float)(0x40490fdb));
  }
  stackUint_48 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x30));
  stackUint_44 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x34));
  stackDouble_38 = (double)(stackFloat_18 * 2867.2);
  stackDouble_58 = (double)(stackFloat_24 * 2867.2 + (float)stackDouble_58);
  stackDouble_50 = stackDouble_38 + stackDouble_50;
  Human_SetPosition((Human *)(uintptr_t)(floatValue1), (double *)(uintptr_t)(&stackDouble_58));
  Matrix_GetEuler((const Matrix *)(uintptr_t)(stackBytes_28), (float *)(uintptr_t)(stackBytes_5c), (float *)(uintptr_t)(stackBytes_60), (float *)(uintptr_t)(&human));
  human = human + 3.1415927;
  Human_SetYaw((Human *)(uintptr_t)(floatValue1), (float)(human));
  HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(floatValue1), (int)(0));
  HumanPlayer_SetFlagD44((HumanPlayer *)(uintptr_t)(floatValue1));
  Human_PlayAnim((Human *)(uintptr_t)(floatValue1), (int)(0xc6), (int)(0), (float)(0));
  HumanView_ClearAngles((HumanView *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec))));
  HumanView_LockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec))));
  Human_FreezeView((Human *)(uintptr_t)(floatValue1));
  Human_SetPlatform((Human *)(uintptr_t)(floatValue1), (Task *)(uintptr_t)(climbObject));
  Human_SetExactMotion((Human *)(uintptr_t)(floatValue1));
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4d0)) = 0;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_Use33Update;
  return;

}
