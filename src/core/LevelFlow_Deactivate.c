/*
 * Project I.G.I. (2000) - decompiled function 004890F0
 *
 * Name      : LevelFlow_Deactivate
 * Module    : core
 * Signature : uint32_t LevelFlow_Deactivate(int32_t left)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelFlow_Deactivate(int32_t left)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  Task_GetName(stackBytes_c0,left);
  *((uint8_t *)igi_ptr((uintptr_t)((left + 0x78)))) = 0;
  Game_DataSymbolLoad(stackBytes_80,string_s_isComplete_0054126c,stackBytes_c0);
  Script_RemoveSymbol(stackBytes_80);
  Game_DataSymbolLoad(stackBytes_80,string_s_isFailed_00541260,stackBytes_c0);
  Script_RemoveSymbol(stackBytes_80);
  Game_DataSymbolLoad(stackBytes_80,string_s_nTick_00541254,stackBytes_c0);
  Script_RemoveSymbol(stackBytes_80);
  Game_DataSymbolLoad(stackBytes_80,string_s_eDifficulty_00541244,stackBytes_c0);
  Script_RemoveSymbol(stackBytes_80);
  Script_RemoveSymbol(string_Key0_isPressed_00541234);
  Script_RemoveSymbol(string_Key1_isPressed_00541224);
  Script_RemoveSymbol(string_Key2_isPressed_00541214);
  Script_RemoveSymbol(string_Key3_isPressed_00541204);
  Script_RemoveSymbol(string_Key4_isPressed_005411f4);
  Script_RemoveSymbol(string_Key5_isPressed_005411e4);
  Script_RemoveSymbol(string_Key6_isPressed_005411d4);
  Script_RemoveSymbol(string_Key7_isPressed_005411c4);
  Script_RemoveSymbol(string_Key8_isPressed_005411b4);
  Script_RemoveSymbol(string_Key9_isPressed_005411a4);
  *((uint8_t *)igi_ptr((uintptr_t)((left + 0x78)))) = 0;
  return 0;
}
