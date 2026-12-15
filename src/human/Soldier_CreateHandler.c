/*
 * Project I.G.I. (2000) - decompiled function 0045CC50
 *
 * Name      : Soldier_CreateHandler
 * Module    : human
 * Signature : uint32_t Soldier_CreateHandler(int32_t arg1, uint32_t arg2)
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

uint32_t Soldier_CreateHandler(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  uPtr3 = (uint32_t *)(arg1 + 0xcf8);
  for (iVal2 = 0x16; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  uVal1 = Human_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal1 & 0xffff])(arg1,arg2);
  StateMachine_Init(arg1 + 0x2ec,Soldier_UpdateInput,&globalPointer_Soldier_StandEnter_0053ec10,0,1,
                    &globalData_0053ecd8);
  *(uint8_t **)(arg1 + 0x338) = &globalData_0053ed10;
  Human_InitDamage(arg1,&globalData_0053f1d0);
  *(uint32_t *)(arg1 + 0xcfc) = 0xffffffff;
  *(uint8_t *)(arg1 + 0xd00) = 1;
  *(uint8_t *)(arg1 + 0xd01) = 0;
  *(uint32_t *)(arg1 + 0xd08) = 0;
  *(uint32_t *)(arg1 + 0xd04) = 0x3ea8f5c3;
  *(uint32_t *)(arg1 + 0xcf8) = 1;
  return;
}
