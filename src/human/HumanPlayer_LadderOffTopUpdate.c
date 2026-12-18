/*
 * Project I.G.I. (2000) - decompiled function 0040DA80
 *
 * Name      : HumanPlayer_LadderOffTopUpdate
 * Module    : human
 * Signature : void HumanPlayer_LadderOffTopUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_LadderOffTopUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t param2 = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  CodePointer * charPtr2;
  uint32_t dynamic;
  int32_t intValue4;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  uint32_t stackUint_30;
  uint32_t position;
  int32_t stackInt_28;
  int32_t stackInt_24;
  uint8_t stackBytes_20 [32];

  uintValue1 = *(uint32_t *)(param1 + 8);
  if ((*(int32_t *)(param2 + 0x538) == 8) &&
     (*(float *)(param2 + 0x540) != *(float *)(param2 + 0xd88))) {
    *(uint32_t *)(param2 + 0xd88) = *(uint32_t *)(param2 + 0x540);
    intValue4 = *(int32_t *)(&globalData_00538c18 + *(int32_t *)(param2 + 0xd8c) * 4);
    *(uint32_t *)(param2 + 0xd8c) = (*(int32_t *)(param2 + 0xd8c) + 1U) % 0xc;
    Game_DataSymbolLoad(stackBytes_20,string_walk_ladder_d_00538db4,intValue4 + 1);
    dynamic = Level_GetDynamic(stackBytes_20);
    intValue4 = Sound_Play(dynamic);
    if (intValue4 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue4), (Vec3d *)(uintptr_t)(param2 + 0x20));
    }
    stackUint_38 = *(uint32_t *)(param2 + 0xfc);
    stackUint_3c = 0xe;
    stackUint_34 = 0x46;
    stackUint_30 = 0x46a00000;
    position = DynCubeObj_GetPosition(param2);
    stackInt_28 = param2;
    stackInt_24 = param2;
    HumanAI_Broadcast((AIMessage *)(uintptr_t)(&stackUint_3c));
  }
  if ((uintValue1 & 1) != 0) {
    *(uint8_t *)(param2 + 0xd7a) = 1;
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0;
    charPtr2 = (CodePointer *)**(uint32_t **)(param1 + 4);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *(uint8_t *)(param2 + 0xd7a) = 1;
  }
  return;

}
