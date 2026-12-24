/*
 * Project I.G.I. (2000) - decompiled function 0041C5A0
 *
 * Name      : ScrollListBox_Activate
 * Module    : menu
 * Signature : void ScrollListBox_Activate(ScrollListBox * scrollListBox)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void ScrollListBox_Activate(ScrollListBox * scrollListBox)
{
  rt_native_method_enter(0x0041C5A0u, "ScrollListBox_Activate", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scrollListBox)));
  int32_t listBox = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scrollListBox)))));
  uint32_t frame = src_guest_stack_alloc(0xc0u);
  char * task_name = (char *)igi_ptr((uintptr_t)(frame + 0u));
  char * symbol_name = (char *)igi_ptr((uintptr_t)(frame + 0x40u));
  if (*((char *)igi_ptr((uintptr_t)((listBox + 0x12a8)))) == '\0') {
    *((uint8_t *)igi_ptr((uintptr_t)((listBox + 0x12a8)))) = 1;
    Task_GetName(((char *)igi_ptr((uintptr_t)((task_name)))), ((Task *)igi_ptr((uintptr_t)((listBox)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_nActiveID_0053b5e4,task_name);
    Script_RegisterInt2(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((int *)igi_ptr((uintptr_t)((listBox + 0x12a0)))));
  }
  src_guest_stack_free(0xc0u);
  return;

}
