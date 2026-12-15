/*
 * Project I.G.I. (2000) - decompiled function 0040BA70
 *
 * Name      : HumanPlayer_JumpEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_JumpEnter(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_JumpEnter(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  CodePointer * cPtr2;
  float fVal3;
  float fVal4;
  int16_t sVal5;
  float stackF_c;

  if ((*(int32_t **)(arg2 + 0x768) != (int32_t *)0x0) &&
     (iVal1 = **(int32_t **)(arg2 + 0x768), iVal1 != 0)) {
    sVal5 = Elevator_GetType();
    if (*(int16_t *)(iVal1 + 0x1c) == sVal5) {
      *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 0;
      cPtr2 = (CodePointer *)**(uint32_t **)(arg1 + 4);
      *(CodePointer **)(arg1 + 0x14) = cPtr2;
      (*cPtr2)(arg1,arg2);
      return;
    }
  }
  *(uint8_t *)(arg2 + 0x33d) = 0;
  Human_PlayAnimSlot(arg2,*(uint32_t *)(arg1 + 0x10),0);
  Anim_SetSpeed(arg2 + 0x68,0,0x3ecccccd);
  Sound_Play(*(uint32_t *)(arg2 + 0x4ec),string_jump_1_00538d6c);
  stackF_c = *(float *)(arg2 + 0x520);
  fVal3 = *(float *)(arg2 + 0x524);
  if ((stackF_c != 0.0) || (fVal3 != 0.0)) {
    fVal4 = 1.0 / SQRT(fVal3 * fVal3 + stackF_c * stackF_c);
    stackF_c = _globalData_0056e1ec * stackF_c * fVal4;
    fVal3 = fVal3 * fVal4 * _globalData_0056e1ec;
  }
  fVal4 = _globalData_0056e1f0 + *(float *)(arg2 + 0x730);
  *(float *)(arg2 + 0x664) = stackF_c + *(float *)(arg2 + 0x728);
  *(float *)(arg2 + 0x668) = fVal3 + *(float *)(arg2 + 0x72c);
  *(float *)(arg2 + 0x66c) = fVal4;
  Human_LeaveGround(arg2);
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_JumpUpdate;
  return;
}
