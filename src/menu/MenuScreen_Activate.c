/*
 * Project I.G.I. (2000) - decompiled function 00422190
 *
 * Name      : MenuScreen_Activate
 * Module    : menu
 * Signature : uint32_t MenuScreen_Activate(int32_t milliseconds)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuScreen_Activate(int32_t milliseconds)
{
  uint8_t stackBytes_100 [128];
  uint8_t stackBytes_80 [128];

  if (*(int32_t *)(milliseconds + 0x1a0) == 0) {
    *(uint32_t *)(milliseconds + 0x1a0) = 1;
    Task_GetName(stackBytes_100,milliseconds);
    Game_DataSymbolLoad(stackBytes_80,string_s_nUserData_0053b828,stackBytes_100);
    Script_RegisterInt2(stackBytes_80,milliseconds + 0x19c);
  }
  return 0;
}
