/*
 * Project I.G.I. (2000) - decompiled function 00443B80
 *
 * Name      : Terminal_RemoveSymbols
 * Module    : terminal
 * Signature : void Terminal_RemoveSymbols(Terminal * terminal)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void Terminal_RemoveSymbols(Terminal * terminal)
{
  rt_native_method_enter(0x00443B80u, "Terminal_RemoveSymbols", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(terminal)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terminal)))));
  uint16_t type;
  int32_t deactivateEvent;
  uint32_t frame = src_guest_stack_alloc(0xc0u);
  char * task_name = (char *)igi_ptr((uintptr_t)(frame + 0u));
  char * symbol_name = (char *)igi_ptr((uintptr_t)(frame + 0x40u));
  if (*((char *)igi_ptr((uintptr_t)((task + 0x248)))) != '\0') {
    type = ExplodeObject_GetType();
    deactivateEvent = Level_GetDeactivateEvent();
    { GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + (((uint32_t)type + (uint32_t)deactivateEvent * 0x180u) << 2)); uint32_t arguments[1] = { task }; (void)igi_call_guest(handler, 1u, arguments); }
    Task_GetName(((char *)igi_ptr((uintptr_t)((task_name)))), ((Task *)igi_ptr((uintptr_t)((task)))));
    *((uint8_t *)igi_ptr((uintptr_t)((task + 0x248)))) = 0;
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isInUse_0053c4f4,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isLastInUse_0053c4e4,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isOn_0053b68c,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isHacked_0053c6b0,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isHackedThisTick_0053c69c,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
  }
  src_guest_stack_free(0xc0u);
  return;

}
