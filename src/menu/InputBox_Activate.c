/*
 * Project I.G.I. (2000) - decompiled function 0041DB30
 *
 * Name      : InputBox_Activate
 * Module    : menu
 * Signature : uint32_t InputBox_Activate(int32_t indexB)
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

uint32_t InputBox_Activate(int32_t indexB)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(indexB + 0x194) == '\0') {
    Task_GetName(stackBytes_c0,indexB);
    Game_DataSymbolLoad(stackBytes_80,string_s_zData_0053b668,stackBytes_c0);
    Script_RegisterString(stackBytes_80,indexB + 0x54,0x28);
    *(uint8_t *)(indexB + 0x194) = 1;
  }
  return 0;
}
