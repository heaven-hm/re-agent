/*
 * Project I.G.I. (2000) - decompiled function 00408FE0
 *
 * Name      : HumanState_Enter04
 * Module    : human
 * Signature : uint32_t HumanState_Enter04(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanState_Enter04(int32_t param1, int32_t param2)
{
  int32_t intValue1;
  long double phase;
  long double length;
  uint32_t uintValue4;
  uint32_t uintValue5;

  intValue1 = param2 + 0x68;
  *(uint8_t *)(param2 + 0x33d) = 0;
  phase = (long double)Anim_GetPhase(intValue1,0);
  if (*(int32_t *)(param1 + 0xc) == 0x1c) {
    uintValue4 = *(uint32_t *)(param1 + 0x10);
    uintValue5 = 0;
  }
  else {
    uintValue4 = *(uint32_t *)(param1 + 0x10);
    uintValue5 = 0x3e4ccccd;
  }
  Human_PlayAnimSlot(param2,uintValue4,uintValue5);
  switch(igi_float_bits(*(uint32_t *)(param1 + 0xc))) {
  case 1084227584u:
  case 1086324736u:
  case 0xc:
  case 0x17:
    length = (long double)Anim_GetLength(intValue1,0);
    Anim_SetTime(intValue1,0,(float)(length * (long double)(float)phase));
  }
  HumanPlayer_RequestWeaponAnim(param2,3);
  *(CodePointer **)(param1 + 0x14) = HumanState_Update04;
  return 0;
}
