/*
 * Project I.G.I. (2000) - decompiled function 00440A40
 *
 * Name      : AlarmControl_Activate
 * Module    : world
 * Signature : void AlarmControl_Activate(int32_t parameter1)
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

void AlarmControl_Activate(int32_t parameter1)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  if (*(char *)(parameter1 + 0x2a8) == '\0') {
    *(uint8_t *)(parameter1 + 0x2a8) = 1;
    unsignedValue1 = Terminal_GetType();
    integerValue2 = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + integerValue2 * 0x180])(parameter1);
    Task_GetName(stackArray_c0,parameter1);
    Game_DataSymbolLoad(stackArray_80,string_s_isTrigger_0053c570,stackArray_c0);
    SymbolRegister_Bool8(stackArray_80,parameter1 + 0x2a0);
    Game_DataSymbolLoad(stackArray_80,string_s_isAlarm_0053c564,stackArray_c0);
    SymbolRegister_Bool8(stackArray_80,parameter1 + 0x2a1);
    Game_DataSymbolLoad(stackArray_80,string_s_nTriggerLastTick_0053c550,stackArray_c0);
    SymbolRegister_Int16(stackArray_80,parameter1 + 0x2a4);
  }
  return;
}
