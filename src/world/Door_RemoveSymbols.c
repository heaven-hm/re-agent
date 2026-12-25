/*
 * Project I.G.I. (2000) - decompiled function 00447BE0
 *
 * Name      : Door_RemoveSymbols
 * Module    : world
 * Signature : void Door_RemoveSymbols(Door * door)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_RemoveSymbols(Door * door)
{
  rt_native_method_enter(0x00447BE0u, "Door_RemoveSymbols", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(door)));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((door)))));
  uint8_t * stackBytes_c0 = igi_guest_ptr(scratch_alloc(64u, 4u));
  uint8_t * stackBytes_80 = igi_guest_ptr(scratch_alloc(128u, 4u));

  if (*((char *)igi_ptr((uintptr_t)((data + 0x19e)))) != '\0') {
    Task_GetName(((char *)igi_ptr((uintptr_t)((stackBytes_c0)))), ((Task *)igi_ptr((uintptr_t)((data)))));
    *((uint8_t *)igi_ptr((uintptr_t)((data + 0x19e)))) = 0;
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isLocked_0053c7d0,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isOpen_0053c7c4,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isClosed_0053c7b8,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isLastClosed_0053c7a8,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isLastOpen_0053c798,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isPicked_0053c78c,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_nDoorOpenTicks_0053c778,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
    *((uint8_t *)igi_ptr((uintptr_t)((data + 0x19e)))) = 0;
  }
  return;

}
