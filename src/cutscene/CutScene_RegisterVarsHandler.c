/*
 * Project I.G.I. (2000) - decompiled function 004F4FB0
 *
 * Name      : CutScene_RegisterVarsHandler
 * Module    : cutscene
 * Signature : void CutScene_RegisterVarsHandler(CutScene * cutScene)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_RegisterVarsHandler(CutScene * cutScene)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cutScene));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(count + 0x62) == '\0') {
    *(uint8_t *)(count + 0x62) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(count));
    Game_DataSymbolLoad(stackBytes_80,string_s_isRun_0053ba44,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(count + 0x60));
    Game_DataSymbolLoad(stackBytes_80,string_s_isFinished_0053c804,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(count + 0x61));
    Game_DataSymbolLoad(stackBytes_80,string_s_nTick_00541254,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(count + 100));
  }
  return;

}
