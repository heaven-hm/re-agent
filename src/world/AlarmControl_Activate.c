/*
 * Project I.G.I. (2000) - decompiled function 00440A40
 *
 * Name      : AlarmControl_Activate
 * Module    : world
 * Signature : void AlarmControl_Activate(AlarmControl * alarmControl)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmControl_Activate(AlarmControl * alarmControl)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(alarmControl));
  uint16_t type;
  int32_t activateEvent;
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(valueA + 0x2a8) == '\0') {
    *(uint8_t *)(valueA + 0x2a8) = 1;
    type = Terminal_GetType();
    activateEvent = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + activateEvent * 0x180])(valueA);
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(valueA));
    Game_DataSymbolLoad(stackBytes_80,string_s_isTrigger_0053c570,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(valueA + 0x2a0));
    Game_DataSymbolLoad(stackBytes_80,string_s_isAlarm_0053c564,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(valueA + 0x2a1));
    Game_DataSymbolLoad(stackBytes_80,string_s_nTriggerLastTick_0053c550,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(valueA + 0x2a4));
  }
  return;

}
