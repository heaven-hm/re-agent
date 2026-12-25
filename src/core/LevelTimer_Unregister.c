/*
 * Project I.G.I. (2000) - decompiled function 0051BD40
 *
 * Name      : LevelTimer_Unregister
 * Module    : core
 * Signature : void LevelTimer_Unregister(LevelTimer * levelTimer)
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

void LevelTimer_Unregister(LevelTimer * levelTimer)
{
  rt_native_method_enter(0x0051BD40u, "LevelTimer_Unregister", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(levelTimer)));
  int32_t timeValue = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((levelTimer)))));
  uint8_t * stackBytes_c0 = igi_guest_ptr(scratch_alloc(64u, 4u));
  uint8_t * stackBytes_80 = igi_guest_ptr(scratch_alloc(128u, 4u));

  Task_GetName(((char *)igi_ptr((uintptr_t)((stackBytes_c0)))), ((Task *)igi_ptr((uintptr_t)((timeValue)))));
  *((uint8_t *)igi_ptr((uintptr_t)((timeValue + 0x68)))) = 0;
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isRun_0053ba44,stackBytes_c0);
  Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_nTick_00541254,stackBytes_c0);
  Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
  *((uint8_t *)igi_ptr((uintptr_t)((timeValue + 0x68)))) = 0;
  return;

}
