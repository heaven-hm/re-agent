/*
 * Project I.G.I. (2000) - decompiled function 00459750
 *
 * Name      : SoldierPistol_UseEnter
 * Module    : human
 * Signature : uint32_t SoldierPistol_UseEnter(int32_t stateMachine, double human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t SoldierPistol_UseEnter(int32_t stateMachine, double human)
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

  floatValue1 = human;
  climbObject = Human_GetClimbObject(human);
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x696)) = 0;
  Obj_GetUsePoint(climbObject,&stackDouble_58,stackBytes_28);
  stackUint_48 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x30));
  stackUint_44 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x34));
  stackDouble_38 = (double)(stackFloat_18 * 2867.2);
  stackDouble_58 = (double)(stackFloat_24 * 2867.2 + (float)stackDouble_58);
  stackDouble_50 = stackDouble_38 + stackDouble_50;
  Human_SetPosition(floatValue1,&stackDouble_58);
  Matrix_GetEuler(stackBytes_28,stackBytes_5c,stackBytes_60,&human);
  human = human + 3.1415927;
  Human_SetYaw(floatValue1,human);
  Human_PlayAnim(floatValue1,0x27,0,0);
  HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec)));
  HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x4ec)));
  Human_FreezeView(floatValue1);
  Human_SetPlatform(floatValue1,climbObject);
  *(CodePointer **)(stateMachine + 0x14) = Soldier_MountRun;
  return 0;
}
