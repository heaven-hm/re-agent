/*
 * Project I.G.I. (2000) - decompiled function 0040BE40
 *
 * Name      : HumanPlayer_FallUpdate
 * Module    : human
 * Signature : void HumanPlayer_FallUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_FallUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t param2 = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;
  uint32_t dynamic;
  int32_t intValue3;

  HumanPlayer_UpdateFall((HumanPlayer *)(uintptr_t)(param2));
  if ((*(uint8_t *)(param1 + 8) & 4) != 0) {
    if (*(int32_t *)(param2 + 0x6ec) != 0) {
      dynamic = Level_GetDynamic(*(int32_t *)(param2 + 0x6ec) + 0x114);
      intValue3 = Sound_Play(dynamic);
      if (intValue3 != 0) {
        Sound_SetPos((Task *)(uintptr_t)(intValue3), (Vec3d *)(uintptr_t)(param2 + 0x6a8));
      }
    }
    *(uint32_t *)(param2 + 0x664) = 0;
    *(uint32_t *)(param2 + 0x668) = 0;
    *(uint32_t *)(param2 + 0x66c) = 0;
    *(uint32_t *)(param2 + 0x670) = 0;
    *(uint32_t *)(param2 + 0x674) = 0;
    *(uint32_t *)(param2 + 0x678) = 0;
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0;
    charPtr1 = (CodePointer *)**(uint32_t **)(param1 + 4);
    *(CodePointer **)(param1 + 0x14) = charPtr1;
    (*charPtr1)(param1,param2);
  }
  return;

}
