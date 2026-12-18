/*
 * Project I.G.I. (2000) - decompiled function 0043DF20
 *
 * Name      : Elevator_Activate
 * Module    : world
 * Signature : void Elevator_Activate(Elevator * elevator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_Activate(Elevator * elevator)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(elevator));
  int32_t intValue1;
  int32_t intValue2;
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(entry + 0x1c0) == '\0') {
    *(uint8_t *)(entry + 0x1c0) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(entry));
    Game_DataSymbolLoad(stackBytes_80,string_s_vFloor_0053c460,stackBytes_c0);
    Script_RegisterReal((const char *)(uintptr_t)(stackBytes_80), (double *)(uintptr_t)(entry + 0x1a0));
    Game_DataSymbolLoad(stackBytes_80,string_s_vLastFloor_0053c450,stackBytes_c0);
    Script_RegisterReal((const char *)(uintptr_t)(stackBytes_80), (double *)(uintptr_t)(entry + 0x1a8));
    intValue2 = 0;
    intValue1 = entry + 0x1b0;
    do {
      Game_DataSymbolLoad(stackBytes_80,string_s_isWantedFloor_d_0053c43c,stackBytes_c0,intValue2);
      Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(intValue1));
      intValue2 = intValue2 + 1;
      intValue1 = intValue1 + 1;
    } while (intValue2 < 10);
    Game_DataSymbolLoad(stackBytes_80,string_s_nInactive_0053c42c,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(entry + 0x1bc));
    Game_DataSymbolLoad(stackBytes_80,string_s_nWantedFloor_0053c41c,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(entry + 0x19c));
    Game_DataSymbolLoad(stackBytes_80,string_s_isMoving_0053c410,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(entry + 0x5d6));
    Game_DataSymbolLoad(stackBytes_80,string_s_isStart_0053c404,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(entry + 0x5d7));
    Game_DataSymbolLoad(stackBytes_80,string_s_isStop_0053c3f8,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(entry + 0x5d8));
  }
  return;

}
