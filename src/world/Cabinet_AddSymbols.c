/*
 * Project I.G.I. (2000) - decompiled function 004449C0
 *
 * Name      : Cabinet_AddSymbols
 * Module    : world
 * Signature : void Cabinet_AddSymbols(Cabinet * cabinet)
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

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void Cabinet_AddSymbols(Cabinet * cabinet)
{
  rt_native_method_enter(0x004449C0u, "Cabinet_AddSymbols", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(cabinet)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cabinet)))));
  uint32_t frame = src_guest_stack_alloc(0xc0u);
  char * task_name = (char *)igi_ptr((uintptr_t)(frame + 0u));
  char * symbol_name = (char *)igi_ptr((uintptr_t)(frame + 0x40u));
  if (*((char *)igi_ptr((uintptr_t)((count + 0x129)))) == '\0') {
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x129)))) = 1;
    Task_GetName(((char *)igi_ptr((uintptr_t)((task_name)))), ((Task *)igi_ptr((uintptr_t)((count)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isInUse_0053c4f4,task_name);
    Script_RegisterBool8(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((char *)igi_ptr((uintptr_t)((count + 0x11f)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isLastInUse_0053c4e4,task_name);
    Script_RegisterBool8(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((char *)igi_ptr((uintptr_t)((count + 0x120)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isSearched_0053c6dc,task_name);
    Script_RegisterBool8(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((char *)igi_ptr((uintptr_t)((count + 0x128)))));
  }
  src_guest_stack_free(0xc0u);
  return;

}
