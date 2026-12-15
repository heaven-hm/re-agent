/*
 * Project I.G.I. (2000) - decompiled function 00475C10
 *
 * Name      : Mine_Create
 * Module    : object
 * Signature : void Mine_Create(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue1 = Game_GetTaskList1(parameter1);
  DynObj_QtasklistIsFull(unsignedValue1);
  unsignedValue1 = Mine_GetList(parameter1);
  DynObj_QtasklistIsFull(unsignedValue1);
  unsignedValue1 = Game_GetCutsceneList(parameter1);
  DynObj_QtasklistIsFull(unsignedValue1);
  unsignedValue2 = FX_TrailUpdate();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue2 & 0xffff])(parameter1,parameter2);
  ExplodeObject_Setup(parameter1,0x3f800000,0x40000000,0,0x3f800000,0,5,1,string_explo_proxy_0054063c);
  Game_DataSymbolLoad(parameter1 + 0x170,string_136_01_1_00540630);
  *(uint32_t *)(parameter1 + 0x238) = 0;
  *(uint32_t *)(parameter1 + 0x23c) = 0;
  *(uint32_t *)(parameter1 + 0x240) = 0x3f400000;
  *(uint32_t *)(parameter1 + 0x244) = 0x40400000;
  *(uint8_t *)(parameter1 + 0x248) = 0;
  return;
}
