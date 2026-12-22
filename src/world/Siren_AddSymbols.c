/*
 * Project I.G.I. (2000) - decompiled function 00449660
 *
 * Name      : Siren_AddSymbols
 * Module    : world
 * Signature : void Siren_AddSymbols(Siren * siren)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Siren_AddSymbols(Siren * siren)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(siren));
  uint16_t type;
  int32_t activateEvent;
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(text + 0x2d2) == '\0') {
    *(uint8_t *)(text + 0x2d2) = 1;
    type = ExplodeObject_GetType();
    activateEvent = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + activateEvent * 0x180])(text);
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(text));
    Game_DataSymbolLoad(stackBytes_80,string_s_isOn_0053b68c,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(text + 0x2d0));
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastOn_0053c734,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(text + 0x2d1));
  }
  return;

}
