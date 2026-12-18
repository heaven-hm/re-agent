/*
 * Project I.G.I. (2000) - decompiled function 0040C270
 *
 * Name      : HumanPlayer_PicklockNoise
 * Module    : human
 * Signature : void HumanPlayer_PicklockNoise(void * obj, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_PicklockNoise(void * obj, HumanPlayer * humanPlayer)
{
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(obj));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t position;
  uint32_t localVar_8;
  int32_t localVar_4;

  localVar_1c = 0xc;
  localVar_18 = *(uint32_t *)(human + 0xfc);
  localVar_14 = 0x46;
  localVar_10 = 0x46a00000;
  position = DynCubeObj_GetPosition(human);
  localVar_8 = object;
  localVar_4 = human;
  HumanAI_Broadcast((AIMessage *)(uintptr_t)(&localVar_1c));
  return;

}
