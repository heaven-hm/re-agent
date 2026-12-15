/*
 * Project I.G.I. (2000) - decompiled function 00437CA0
 *
 * Name      : Smoke_Activate
 * Module    : fx
 * Signature : uint32_t Smoke_Activate(int32_t task)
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

uint32_t Smoke_Activate(int32_t task)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(task + 0x20) == '\0') {
    *(uint8_t *)(task + 0x20) = 1;
    Task_GetName(stackBytes_c0,task);
    Game_DataSymbolLoad(stackBytes_80,string_s_vGenerateFactor_0053c180,stackBytes_c0);
    Script_RegisterReal(stackBytes_80,task + 0x98);
  }
  return 0;
}
