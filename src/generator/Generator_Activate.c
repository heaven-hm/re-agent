/*
 * Project I.G.I. (2000) - decompiled function 0043B6E0
 *
 * Name      : Generator_Activate
 * Module    : generator
 * Signature : uint32_t Generator_Activate(int32_t group)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

uint32_t Generator_Activate(int32_t group)
{
  uint16_t type;
  int32_t activateEvent;
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(group + 0x23d) == '\0') {
    *(uint8_t *)(group + 0x23d) = 1;
    type = ExplodeObject_GetType();
    activateEvent = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + activateEvent * 0x180])(group);
    Task_GetName(stackBytes_c0,group);
    Game_DataSymbolLoad(stackBytes_80,string_s_isOn_0053b68c,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,group + 0x23c);
    Game_DataSymbolLoad(stackBytes_80,string_s_nBackupTimer_0053c30c,stackBytes_c0);
    Script_RegisterInt(stackBytes_80,group + 0x2b8);
  }
  return 0;
}
