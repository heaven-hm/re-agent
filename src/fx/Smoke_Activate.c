/*
 * Project I.G.I. (2000) - decompiled function 00437CA0
 *
 * Name      : Smoke_Activate
 * Module    : fx
 * Signature : void Smoke_Activate(Smoke * smoke)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Activate(Smoke * smoke)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(smoke));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(task + 0x20) == '\0') {
    *(uint8_t *)(task + 0x20) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(task));
    Game_DataSymbolLoad(stackBytes_80,string_s_vGenerateFactor_0053c180,stackBytes_c0);
    Script_RegisterReal((const char *)(uintptr_t)(stackBytes_80), (double *)(uintptr_t)(task + 0x98));
  }
  return;

}
