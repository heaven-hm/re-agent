/*
 * Project I.G.I. (2000) - decompiled function 0043DF20
 *
 * Name      : Elevator_Activate
 * Module    : world
 * Signature : uint32_t Elevator_Activate(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Elevator_Activate(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x1c0) == '\0') {
    *(uint8_t *)(arg1 + 0x1c0) = 1;
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_vFloor_0053c460,stackArr_c0);
    Script_RegisterReal(stackArr_80,arg1 + 0x1a0);
    Game_DataSymbolLoad(stackArr_80,string_s_vLastFloor_0053c450,stackArr_c0);
    Script_RegisterReal(stackArr_80,arg1 + 0x1a8);
    iVal2 = 0;
    iVal1 = arg1 + 0x1b0;
    do {
      Game_DataSymbolLoad(stackArr_80,string_s_isWantedFloor_d_0053c43c,stackArr_c0,iVal2);
      Script_RegisterBool8(stackArr_80,iVal1);
      iVal2 = iVal2 + 1;
      iVal1 = iVal1 + 1;
    } while (iVal2 < 10);
    Game_DataSymbolLoad(stackArr_80,string_s_nInactive_0053c42c,stackArr_c0);
    Script_RegisterInt(stackArr_80,arg1 + 0x1bc);
    Game_DataSymbolLoad(stackArr_80,string_s_nWantedFloor_0053c41c,stackArr_c0);
    Script_RegisterInt(stackArr_80,arg1 + 0x19c);
    Game_DataSymbolLoad(stackArr_80,string_s_isMoving_0053c410,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x5d6);
    Game_DataSymbolLoad(stackArr_80,string_s_isStart_0053c404,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x5d7);
    Game_DataSymbolLoad(stackArr_80,string_s_isStop_0053c3f8,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x5d8);
  }
  return;
}
