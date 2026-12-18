/*
 * Project I.G.I. (2000) - decompiled function 004200C0
 *
 * Name      : SlideBar_Activate
 * Module    : menu
 * Signature : void SlideBar_Activate(SlideBar * slideBar2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_Activate(SlideBar * slideBar2)
{
  int32_t slideBar = (int32_t)igi_guest_addr((const void *)(slideBar2));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(slideBar + 0xb5) == '\0') {
    *(uint8_t *)(slideBar + 0xb5) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(slideBar));
    Game_DataSymbolLoad(stackBytes_80,string_s_vValue_0053b6e4,stackBytes_c0);
    Script_RegisterReal((const char *)(uintptr_t)(stackBytes_80), (double *)(uintptr_t)(slideBar + 0xa0));
    Game_DataSymbolLoad(stackBytes_80,string_s_nValue_0053b6d8,stackBytes_c0);
    Script_RegisterInt2((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(slideBar + 0xb0));
  }
  return;

}
