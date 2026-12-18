/*
 * Project I.G.I. (2000) - decompiled function 0040DDA0
 *
 * Name      : HumanPlayer_WireDragUpdate
 * Module    : human
 * Signature : void HumanPlayer_WireDragUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WireDragUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  int32_t intValue2;
  uint8_t stackBytes_20 [32];

  uintValue1 = *(uint32_t *)(stateMachine + 8);
  if ((*(int32_t *)(human + 0x538) == 8) &&
     (*(float *)(human + 0x540) != *(float *)(human + 0xd98))) {
    Anim_SetSpeed((BoneObj *)(uintptr_t)(human + 0x68), (int)(0), (float)(0));
    *(uint32_t *)(human + 0xd98) = *(uint32_t *)(human + 0x540);
    *(uint32_t *)(human + 0xd84) = 0;
  }
  if (*(int32_t *)(human + 0xd84) == 0) {
    if ((uintValue1 & 0x80) != 0) {
      *(uint32_t *)(human + 0xd84) = 1;
      Anim_SetSpeed((BoneObj *)(uintptr_t)(human + 0x68), (int)(0), (float)(0x3f800000));
    }
    if ((uintValue1 & 0x100) != 0) {
      *(uint32_t *)(human + 0xd84) = 0xffffffff;
      Anim_SetSpeed((BoneObj *)(uintptr_t)(human + 0x68), (int)(0), (float)(0xbf800000));
    }
    if (*(int32_t *)(human + 0xd84) != 0) {
      intValue2 = *(int32_t *)(&globalData_00538c48 + *(int32_t *)(human + 0xd9c) * 4);
      *(uint32_t *)(human + 0xd9c) = *(int32_t *)(human + 0xd9c) - 1U & 1;
      Game_DataSymbolLoad(stackBytes_20,string_wire_drag_d_00538dd4,intValue2 + 1);
      Sound_Play(human,stackBytes_20);
    }
  }
  return;

}
