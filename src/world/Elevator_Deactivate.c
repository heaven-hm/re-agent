/*
 * Project I.G.I. (2000) - decompiled function 0043E0A0
 *
 * Name      : Elevator_Deactivate
 * Module    : world
 * Signature : void Elevator_Deactivate(Elevator * elevator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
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

void Elevator_Deactivate(Elevator * elevator)
{
  rt_native_method_enter(0x0043E0A0u, "Elevator_Deactivate", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(elevator)));
  int32_t entry = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((elevator)))));
  int32_t intValue1;
  uint32_t frame = src_guest_stack_alloc(0xc0u);
  char * task_name = (char *)igi_ptr((uintptr_t)(frame + 0u));
  char * symbol_name = (char *)igi_ptr((uintptr_t)(frame + 0x40u));
  if (*((char *)igi_ptr((uintptr_t)((entry + 0x1c0)))) != '\0') {
    Task_GetName(((char *)igi_ptr((uintptr_t)((task_name)))), ((Task *)igi_ptr((uintptr_t)((entry)))));
    *((uint8_t *)igi_ptr((uintptr_t)((entry + 0x1c0)))) = 0;
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_vFloor_0053c460,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_vLastFloor_0053c450,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    intValue1 = 0;
    do {
      { GuestCodePointer loader = igi_guest_function("Game_DataSymbolLoad"); uint32_t arguments[4] = { (uint32_t)igi_guest_addr(symbol_name), (uint32_t)igi_guest_addr(string_s_isWantedFloor_d_0053c43c), (uint32_t)igi_guest_addr(task_name), (uint32_t)intValue1 }; (void)igi_call_guest(loader, 4u, arguments); }
      Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
      intValue1 = intValue1 + 1;
    } while (intValue1 < 10);
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_nInactive_0053c42c,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_nWantedFloor_0053c41c,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isMoving_0053c410,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isStart_0053c404,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isStop_0053c3f8,task_name);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((symbol_name)))));
    *((uint8_t *)igi_ptr((uintptr_t)((entry + 0x1c0)))) = 0;
  }
  src_guest_stack_free(0xc0u);
  return;

}
