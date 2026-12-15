/*
 * Project I.G.I. (2000) - decompiled function 0043B6E0
 *
 * Name      : Generator_Activate
 * Module    : generator
 * Signature : uint32_t Generator_Activate(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

uint32_t Generator_Activate(int32_t arg1)
{
  uint16_t uVal1;
  int32_t iVal2;
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x23d) == '\0') {
    *(uint8_t *)(arg1 + 0x23d) = 1;
    uVal1 = ExplodeObject_GetType();
    iVal2 = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + iVal2 * 0x180])(arg1);
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_isOn_0053b68c,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x23c);
    Game_DataSymbolLoad(stackArr_80,string_s_nBackupTimer_0053c30c,stackArr_c0);
    Script_RegisterInt(stackArr_80,arg1 + 0x2b8);
  }
  return;
}
