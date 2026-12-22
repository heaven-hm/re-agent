/*
 * Project I.G.I. (2000) - decompiled function 00488F90
 *
 * Name      : LevelFlow_Activate
 * Module    : core
 * Signature : void LevelFlow_Activate(LevelFlow * levelFlow)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelFlow_Activate(LevelFlow * levelFlow)
{
  int32_t left = (int32_t)igi_guest_addr((const void *)(levelFlow));
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(left + 0x78) == '\0') {
    *(uint8_t *)(left + 0x78) = 1;
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(left));
    Game_DataSymbolLoad(stackBytes_80,string_s_isComplete_0054126c,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(left + 0x60));
    Game_DataSymbolLoad(stackBytes_80,string_s_isFailed_00541260,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(left + 0x61));
    Game_DataSymbolLoad(stackBytes_80,string_s_nTick_00541254,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(left + 0x68));
    Game_DataSymbolLoad(stackBytes_80,string_s_eDifficulty_00541244,stackBytes_c0);
    Script_RegisterInt((const char *)(uintptr_t)(stackBytes_80), (int *)(uintptr_t)(left + 100));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key0_isPressed_00541234), (char *)(uintptr_t)(&globalData_005c8aa8));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key1_isPressed_00541224), (char *)(uintptr_t)(&globalData_005c8aa9));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key2_isPressed_00541214), (char *)(uintptr_t)(&globalData_005c8aaa));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key3_isPressed_00541204), (char *)(uintptr_t)(&globalData_005c8aab));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key4_isPressed_005411f4), (char *)(uintptr_t)(&globalData_005c8aac));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key5_isPressed_005411e4), (char *)(uintptr_t)(&globalData_005c8aad));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key6_isPressed_005411d4), (char *)(uintptr_t)(&globalData_005c8aae));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key7_isPressed_005411c4), (char *)(uintptr_t)(&globalData_005c8aaf));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key8_isPressed_005411b4), (char *)(uintptr_t)(&globalData_005c8ab0));
    Script_RegisterBool8((const char *)(uintptr_t)(string_Key9_isPressed_005411a4), (char *)(uintptr_t)(&globalData_005c8ab1));
  }
  return;

}
