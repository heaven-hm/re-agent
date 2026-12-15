/*
 * Project I.G.I. (2000) - decompiled function 004482D0
 *
 * Name      : GenericTBA_AddSymbols
 * Module    : object
 * Signature : uint32_t GenericTBA_AddSymbols(int32_t arg1)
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

uint32_t GenericTBA_AddSymbols(int32_t arg1)
{
  uint16_t uVal1;
  int32_t iVal2;
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x248) == '\0') {
    *(uint8_t *)(arg1 + 0x248) = 1;
    uVal1 = ExplodeObject_GetType();
    iVal2 = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + iVal2 * 0x180])(arg1);
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_isInUse_0053c4f4,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x239);
    Game_DataSymbolLoad(stackArr_80,string_s_isLastInUse_0053c4e4,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x23a);
    Game_DataSymbolLoad(stackArr_80,string_s_isOn_0053b68c,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x240);
    Game_DataSymbolLoad(stackArr_80,string_s_isFinished_0053c804,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x241);
    Game_DataSymbolLoad(stackArr_80,string_s_isFinishedThisTick_0053c7ec,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x242);
  }
  return;
}
