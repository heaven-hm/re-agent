/*
 * Project I.G.I. (2000) - decompiled function 0040DE90
 *
 * Name      : HumanPlayer_ZiplineEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_ZiplineEnter(int32_t stateMachine, int32_t human)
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

uint32_t HumanPlayer_ZiplineEnter(int32_t stateMachine, int32_t human)
{
  *(uint8_t *)(human + 0x33d) = 0;
  Human_PlayAnimSlot(human,*(uint32_t *)(stateMachine + 0x10),0);
  HumanPlayer_SetWeaponAnim(human,0);
  *(uint32_t *)(human + 0x664) = 0;
  *(uint32_t *)(human + 0x668) = 0;
  *(uint32_t *)(human + 0x66c) = 0;
  *(uint32_t *)(human + 0x670) = 0;
  *(uint32_t *)(human + 0x674) = 0;
  *(uint32_t *)(human + 0x678) = 0;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_ZiplineUpdate;
  return 0;
}
