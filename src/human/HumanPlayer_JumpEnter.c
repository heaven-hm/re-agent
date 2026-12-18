/*
 * Project I.G.I. (2000) - decompiled function 0040BA70
 *
 * Name      : HumanPlayer_JumpEnter
 * Module    : human
 * Signature : void HumanPlayer_JumpEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_JumpEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  CodePointer * charPtr2;
  float floatValue3;
  float floatValue4;
  int16_t type;
  float stackFloat_c;

  if ((*(int32_t **)(human + 0x768) != (int32_t *)0x0) &&
     (intValue1 = **(int32_t **)(human + 0x768), intValue1 != 0)) {
    type = Elevator_GetType();
    if (*(int16_t *)(intValue1 + 0x1c) == type) {
      *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 0;
      charPtr2 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
      *(CodePointer **)(stateMachine + 0x14) = charPtr2;
      (*charPtr2)(stateMachine,human);
      return;
    }
  }
  *(uint8_t *)(human + 0x33d) = 0;
  Human_PlayAnimSlot((Human *)(uintptr_t)(human), (int)(*(uint32_t *)(stateMachine + 0x10)), (float)(0));
  Anim_SetSpeed((BoneObj *)(uintptr_t)(human + 0x68), (int)(0), (float)(0x3ecccccd));
  Sound_Play(*(uint32_t *)(human + 0x4ec),string_jump_1_00538d6c);
  stackFloat_c = *(float *)(human + 0x520);
  floatValue3 = *(float *)(human + 0x524);
  if ((stackFloat_c != 0.0) || (floatValue3 != 0.0)) {
    floatValue4 = 1.0 / SQRT(floatValue3 * floatValue3 + stackFloat_c * stackFloat_c);
    stackFloat_c = _globalData_0056e1ec * stackFloat_c * floatValue4;
    floatValue3 = floatValue3 * floatValue4 * _globalData_0056e1ec;
  }
  floatValue4 = _globalData_0056e1f0 + *(float *)(human + 0x730);
  *(float *)(human + 0x664) = stackFloat_c + *(float *)(human + 0x728);
  *(float *)(human + 0x668) = floatValue3 + *(float *)(human + 0x72c);
  *(float *)(human + 0x66c) = floatValue4;
  Human_LeaveGround((Human *)(uintptr_t)(human));
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_JumpUpdate;
  return;

}
