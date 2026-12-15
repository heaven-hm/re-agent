/*
 * Project I.G.I. (2000) - decompiled function 00449660
 *
 * Name      : Siren_AddSymbols
 * Module    : world
 * Signature : uint32_t Siren_AddSymbols(int32_t text)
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

uint32_t Siren_AddSymbols(int32_t text)
{
  uint16_t type;
  int32_t activateEvent;
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(text + 0x2d2) == '\0') {
    *(uint8_t *)(text + 0x2d2) = 1;
    type = ExplodeObject_GetType();
    activateEvent = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + activateEvent * 0x180])(text);
    Task_GetName(stackBytes_c0,text);
    Game_DataSymbolLoad(stackBytes_80,string_s_isOn_0053b68c,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,text + 0x2d0);
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastOn_0053c734,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,text + 0x2d1);
  }
  return 0;
}
