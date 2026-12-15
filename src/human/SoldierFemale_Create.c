/*
 * Project I.G.I. (2000) - decompiled function 00454B10
 *
 * Name      : SoldierFemale_Create
 * Module    : human
 * Signature : void SoldierFemale_Create(int32_t parameter1,uint32_t parameter2)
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

void SoldierFemale_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Human_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  StateMachine_Init(parameter1 + 0x2ec,SoldierFemale_UpdateInput,&globalPointer_AI_AnimationDNotFound_0053e400,0,
                    1,&globalData_0053e468);
  *(uint8_t **)(parameter1 + 0x338) = &globalData_0053e4a0;
  Human_InitDamage(parameter1,&globalData_0053e508);
  *(uint32_t *)(parameter1 + 0xcf8) = 6;
  *(uint32_t *)(parameter1 + 0xcfc) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0xd00) = 1;
  *(uint8_t *)(parameter1 + 0xd01) = 0;
  *(uint32_t *)(parameter1 + 0xd08) = 0;
  *(uint32_t *)(parameter1 + 0xd04) = 0x3ea8f5c3;
  return;
}
