/*
 * Project I.G.I. (2000) - decompiled function 0045CC50
 *
 * Name      : Soldier_CreateHandler
 * Module    : human
 * Signature : void Soldier_CreateHandler(Human * human2, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_CreateHandler(Human * human2, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;
  int32_t intValue2;
  uint32_t * uintPtr3;

  uintPtr3 = (uint32_t *)(human + 0xcf8);
  for (intValue2 = 0x16; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  type = Human_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(human,arg);
  StateMachine_Init(human + 0x2ec,Soldier_UpdateInput,&globalPointer_Soldier_StandEnter_0053ec10,0,1,
                    &globalData_0053ecd8);
  *(uint8_t **)(human + 0x338) = &globalData_0053ed10;
  Human_InitDamage((Human *)(uintptr_t)(human), (HitAnims *)(uintptr_t)(&globalData_0053f1d0));
  *(uint32_t *)(human + 0xcfc) = 0xffffffff;
  *(uint8_t *)(human + 0xd00) = 1;
  *(uint8_t *)(human + 0xd01) = 0;
  *(uint32_t *)(human + 0xd08) = 0;
  *(uint32_t *)(human + 0xd04) = 0x3ea8f5c3;
  *(uint32_t *)(human + 0xcf8) = 1;
  return;

}
