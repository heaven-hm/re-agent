/*
 * Project I.G.I. (2000) - decompiled function 004482D0
 *
 * Name      : GenericTBA_AddSymbols
 * Module    : object
 * Signature : void GenericTBA_AddSymbols(GenericTBA * genericTBA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_AddSymbols(GenericTBA * genericTBA)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(genericTBA));
  uint16_t type;
  int32_t activateEvent;
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(task + 0x248) == '\0') {
    *(uint8_t *)(task + 0x248) = 1;
    type = ExplodeObject_GetType();
    activateEvent = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + activateEvent * 0x180])(task);
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(task));
    Game_DataSymbolLoad(stackBytes_80,string_s_isInUse_0053c4f4,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(task + 0x239));
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastInUse_0053c4e4,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(task + 0x23a));
    Game_DataSymbolLoad(stackBytes_80,string_s_isOn_0053b68c,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(task + 0x240));
    Game_DataSymbolLoad(stackBytes_80,string_s_isFinished_0053c804,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(task + 0x241));
    Game_DataSymbolLoad(stackBytes_80,string_s_isFinishedThisTick_0053c7ec,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(task + 0x242));
  }
  return;

}
