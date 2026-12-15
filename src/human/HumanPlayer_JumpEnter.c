/*
 * Project I.G.I. (2000) - decompiled function 0040BA70
 *
 * Name      : HumanPlayer_JumpEnter
 * Module    : human
 * Signature : void HumanPlayer_JumpEnter(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_JumpEnter(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  CodePointer *codePointer2;
  float floatValue3;
  float floatValue4;
  int16_t shortValue5;
  float stackFloatValue_c;

  if ((*(int32_t **)(parameter2 + 0x768) != (int32_t *)0x0) &&
     (integerValue1 = **(int32_t **)(parameter2 + 0x768), integerValue1 != 0)) {
    shortValue5 = Elevator_GetType();
    if (*(int16_t *)(integerValue1 + 0x1c) == shortValue5) {
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 0;
      codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
      *(CodePointer **)(parameter1 + 0x14) = codePointer2;
      (*codePointer2)(parameter1,parameter2);
      return;
    }
  }
  *(uint8_t *)(parameter2 + 0x33d) = 0;
  Human_StateAnimation(parameter2,*(uint32_t *)(parameter1 + 0x10),0);
  Anim_SetSpeed(parameter2 + 0x68,0,0x3ecccccd);
  Sound_Play(*(uint32_t *)(parameter2 + 0x4ec),string_jump_1_00538d6c);
  stackFloatValue_c = *(float *)(parameter2 + 0x520);
  floatValue3 = *(float *)(parameter2 + 0x524);
  if ((stackFloatValue_c != 0.0) || (floatValue3 != 0.0)) {
    floatValue4 = 1.0 / SQRT(floatValue3 * floatValue3 + stackFloatValue_c * stackFloatValue_c);
    stackFloatValue_c = _globalData_0056e1ec * stackFloatValue_c * floatValue4;
    floatValue3 = floatValue3 * floatValue4 * _globalData_0056e1ec;
  }
  floatValue4 = _globalData_0056e1f0 + *(float *)(parameter2 + 0x730);
  *(float *)(parameter2 + 0x664) = stackFloatValue_c + *(float *)(parameter2 + 0x728);
  *(float *)(parameter2 + 0x668) = floatValue3 + *(float *)(parameter2 + 0x72c);
  *(float *)(parameter2 + 0x66c) = floatValue4;
  Human_LeaveGround(parameter2);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_JumpUpdate;
  return;
}
