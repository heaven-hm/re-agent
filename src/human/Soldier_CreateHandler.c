/*
 * Project I.G.I. (2000) - decompiled function 0045CC50
 *
 * Name      : Soldier_CreateHandler
 * Module    : human
 * Signature : void Soldier_CreateHandler(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_CreateHandler(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = (uint32_t *)(parameter1 + 0xcf8);
  for (integerValue2 = 0x16; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  unsignedValue1 = Human_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  StateMachine_Init(parameter1 + 0x2ec,Soldier_UpdateInput,&globalPointer_Soldier_StandEnter_0053ec10,0,1,
                    &globalData_0053ecd8);
  *(uint8_t **)(parameter1 + 0x338) = &globalData_0053ed10;
  Human_InitDamage(parameter1,&globalData_0053f1d0);
  *(uint32_t *)(parameter1 + 0xcfc) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0xd00) = 1;
  *(uint8_t *)(parameter1 + 0xd01) = 0;
  *(uint32_t *)(parameter1 + 0xd08) = 0;
  *(uint32_t *)(parameter1 + 0xd04) = 0x3ea8f5c3;
  *(uint32_t *)(parameter1 + 0xcf8) = 1;
  return;
}
