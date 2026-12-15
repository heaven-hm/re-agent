/*
 * Project I.G.I. (2000) - decompiled function 00447FF0
 *
 * Name      : GenericTBA_Create
 * Module    : object
 * Signature : void GenericTBA_Create(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue1 = Game_GetTaskList0(parameter1);
  DynObj_QtasklistIsFull(unsignedValue1);
  unsignedValue2 = FX_TrailUpdate();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue2 & 0xffff])(parameter1,parameter2);
  ExplodeObject_Setup(parameter1,0x3f800000,0x3f000000,0x3f000000,0x3f800000,0,5,4,
                      string_explo_02_m_0053c690);
  *(uint8_t *)(parameter1 + 0x238) = 0;
  *(uint32_t *)(parameter1 + 0x24c) = 0x40800000;
  *(uint16_t *)(parameter1 + 0x24a) = 0xffff;
  *(uint32_t *)(parameter1 + 0x250) = 0;
  *(uint8_t *)(parameter1 + 0x239) = 0;
  *(uint8_t *)(parameter1 + 0x23a) = 0;
  *(uint32_t *)(parameter1 + 0x23c) = 0;
  *(uint8_t *)(parameter1 + 0x240) = 1;
  *(uint8_t *)(parameter1 + 0x241) = 0;
  *(uint8_t *)(parameter1 + 0x242) = 0;
  *(uint32_t *)(parameter1 + 0x244) = 0;
  *(uint8_t *)(parameter1 + 0x248) = 0;
  VarString_Init(parameter1 + 600);
  return;
}
