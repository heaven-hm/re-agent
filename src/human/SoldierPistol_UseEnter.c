/*
 * Project I.G.I. (2000) - decompiled function 00459750
 *
 * Name      : SoldierPistol_UseEnter
 * Module    : human
 * Signature : void SoldierPistol_UseEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_UseEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  double human = (double)igi_guest_addr((const void *)(soldier));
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

  floatValue1 = human;
  climbObject = Human_GetClimbObject((Human *)(uintptr_t)(human));
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x696)) = 0;
  Obj_GetUsePoint((RigidDynCubeObj *)(uintptr_t)(climbObject), (Vec3d *)(uintptr_t)(&stackDouble_58), (Matrix *)(uintptr_t)(stackBytes_28));
  stackUint_48 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x30));
  stackUint_44 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x34));
  stackDouble_38 = (double)(stackFloat_18 * 2867.2);
  stackDouble_58 = (double)(stackFloat_24 * 2867.2 + (float)stackDouble_58);
  stackDouble_50 = stackDouble_38 + stackDouble_50;
  Human_SetPosition((Human *)(uintptr_t)(floatValue1), (double *)(uintptr_t)(&stackDouble_58));
  Matrix_GetEuler((const Matrix *)(uintptr_t)(stackBytes_28), (float *)(uintptr_t)(stackBytes_5c), (float *)(uintptr_t)(stackBytes_60), (float *)(uintptr_t)(&human));
  human = human + 3.1415927;
  Human_SetYaw((Human *)(uintptr_t)(floatValue1), (float)(human));
  Human_PlayAnim((Human *)(uintptr_t)(floatValue1), (int)(0x27), (int)(0), (float)(0));
  HumanView_ClearAngles((HumanView *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec))));
  HumanView_LockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec))));
  Human_FreezeView((Human *)(uintptr_t)(floatValue1));
  Human_SetPlatform((Human *)(uintptr_t)(floatValue1), (Task *)(uintptr_t)(climbObject));
  *(CodePointer **)(stateMachine + 0x14) = Soldier_MountRun;
  return;

}
