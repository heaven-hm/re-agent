/*
 * Project I.G.I. (2000) - decompiled function 004200C0
 *
 * Name      : SlideBar_Activate
 * Module    : menu
 * Signature : void SlideBar_Activate(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_Activate(int32_t parameter1)
{
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  if (*(char *)(parameter1 + 0xb5) == '\0') {
    *(uint8_t *)(parameter1 + 0xb5) = 1;
    Task_GetName(stackArray_c0,parameter1);
    Game_DataSymbolLoad(stackArray_80,string_s_vValue_0053b6e4,stackArray_c0);
    SymbolRegister_Real32(stackArray_80,parameter1 + 0xa0);
    Game_DataSymbolLoad(stackArray_80,string_s_nValue_0053b6d8,stackArray_c0);
    SymbolRegister_Int32(stackArray_80,parameter1 + 0xb0);
  }
  return;
}
