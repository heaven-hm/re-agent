/*
 * Project I.G.I. (2000) - decompiled function 0051F1F0
 *
 * Name      : SmoothQTask_Activate
 * Module    : qtask
 * Signature : void SmoothQTask_Activate(SmoothQTask * smoothQTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void SmoothQTask_Activate(SmoothQTask * smoothQTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(smoothQTask));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(task + 0xf8) == '\0') {
    *(uint8_t *)(task + 0xf8) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(task));
    Game_DataSymbolLoad(stackBytes_80,string_s_vRealValue_0054ef8c,stackBytes_c0);
    Script_RegisterReal((const char *)(uintptr_t)(stackBytes_80), (double *)(uintptr_t)(task + 0x68));
    Game_DataSymbolLoad(stackBytes_80,string_s_vIdealValue_0054ef7c,stackBytes_c0);
    Script_RegisterReal((const char *)(uintptr_t)(stackBytes_80), (double *)(uintptr_t)(task + 0x68));
  }
  return;

}
