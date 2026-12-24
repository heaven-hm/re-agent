/*
 * Project I.G.I. (2000) - decompiled function 004253C0
 *
 * Name      : ConditionalSound_Activate
 * Module    : sound
 * Signature : void ConditionalSound_Activate(ConditionalSound * conditionalSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void ConditionalSound_Activate(ConditionalSound * conditionalSound)
{
  rt_native_method_enter(0x004253C0u, "ConditionalSound_Activate", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(conditionalSound)));
  int32_t section = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((conditionalSound)))));
  uint32_t frame = src_guest_stack_alloc(0xc0u);
  char * task_name = (char *)igi_ptr((uintptr_t)(frame + 0u));
  char * symbol_name = (char *)igi_ptr((uintptr_t)(frame + 0x40u));
  if (*((char *)igi_ptr((uintptr_t)((section + 0xb4)))) == '\0') {
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb4)))) = 1;
    Task_GetName(((char *)igi_ptr((uintptr_t)((task_name)))), ((Task *)igi_ptr((uintptr_t)((section)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isRun_0053ba44,task_name);
    Script_RegisterBool8(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((char *)igi_ptr((uintptr_t)((section + 0xb0)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isLastRun_0053ba34,task_name);
    Script_RegisterBool8(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((char *)igi_ptr((uintptr_t)((section + 0xb1)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isPlaying_0053ba24,task_name);
    Script_RegisterBool8(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((char *)igi_ptr((uintptr_t)((section + 0xb2)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_nPlayTick_0053ba14,task_name);
    Script_RegisterInt2(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((int *)igi_ptr((uintptr_t)((section + 0xac)))));
  }
  src_guest_stack_free(0xc0u);
  return;

}
