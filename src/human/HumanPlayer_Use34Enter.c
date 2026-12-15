/*
 * Project I.G.I. (2000) - decompiled function 0040CB90
 *
 * Name      : HumanPlayer_Use34Enter
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use34Enter(int32_t stateMachine, int32_t human)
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

uint32_t HumanPlayer_Use34Enter(int32_t stateMachine, int32_t human)
{
  int32_t intValue1;
  uint32_t climbObject;
  uint8_t stackBytes_60 [4];
  uint8_t stackBytes_5c [4];
  double stackDouble_58;
  double stackDouble_50;
  double stackDouble_48;
  double stackDouble_38;
  double stackDouble_30;
  uint8_t stackBytes_28 [4];
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_c;
  float stackFloat_8;

  intValue1 = human;
  climbObject = Human_GetClimbObject(human);
  Car_GetGunnerPos(climbObject,&stackDouble_58,stackBytes_28);
  stackDouble_38 = (double)(stackFloat_18 * -2048.0 - stackFloat_14 * 1433.6);
  stackDouble_30 = (double)(stackFloat_c * -2048.0 - stackFloat_8 * 1433.6);
  stackDouble_58 = (double)((float)stackDouble_58 + (stackFloat_24 * -2048.0 - stackFloat_20 * 1433.6));
  stackDouble_50 = stackDouble_50 + stackDouble_38;
  stackDouble_48 = stackDouble_48 + stackDouble_30;
  Human_SetPosition(intValue1,&stackDouble_58);
  Matrix_GetEuler(stackBytes_28,stackBytes_5c,stackBytes_60,&human);
  Human_SetYaw(intValue1,human);
  HumanPlayer_SetWeaponAnim(intValue1,0);
  Human_PlayAnim(intValue1,0xbd,0,0);
  HumanViewCam(intValue1,3);
  HumanView_ClearAngles(*(uint32_t *)(intValue1 + 0x4ec));
  HumanView_LockPitch(*(uint32_t *)(intValue1 + 0x4ec));
  Human_FreezeView(intValue1);
  Human_DisableCollision(intValue1);
  Human_LeaveGround(intValue1);
  Human_SetExactMotion(intValue1);
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_Use34Update;
  return 0;
}
