/*
 * Project I.G.I. (2000) - decompiled function 0040F180
 *
 * Name      : HumanPlayer_WeaponReloadRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponReloadRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WeaponReloadRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  uint32_t uintValue2;
  CodePointer * charPtr3;
  int32_t get;
  uint32_t event1;
  int32_t intValue6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  int32_t stackInt_24;
  uint32_t stackBytes_20 [7];
  char stackChar_4;
  uint8_t stackUint_3;

  intValue1 = *(int32_t *)(human + 0x4ec);
  get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
  *(uint8_t *)(human + 0x4d0) = 0;
  stackInt_24 = human;
  uintPtr7 = (uint32_t *)(intValue1 + 0x208);
  uintPtr8 = stackBytes_20;
  for (intValue6 = 7; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr8 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  stackUint_3 = globalData_0056e214;
  event1 = Human_GetEvent1();
  (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])
            (get,&stackInt_24);
  if (stackChar_4 != '\0') {
    *(uint8_t *)(human + 0x4d0) = 1;
    uintValue2 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 1;
    *(uint32_t *)(stateMachine + 0xc) = uintValue2;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,human);
  }
  return;

}
