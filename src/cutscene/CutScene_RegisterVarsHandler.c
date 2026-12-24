/*
 * Project I.G.I. (2000) - decompiled function 004F4FB0
 *
 * Name      : CutScene_RegisterVarsHandler
 * Module    : cutscene
 * Signature : void CutScene_RegisterVarsHandler(CutScene * cutScene)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void CutScene_RegisterVarsHandler(CutScene * cutScene)
{
  rt_native_method_enter(0x004F4FB0u, "CutScene_RegisterVarsHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(cutScene)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cutScene)))));
  uint32_t frame = src_guest_stack_alloc(0xc0u);
  char * task_name = (char *)igi_ptr((uintptr_t)(frame + 0u));
  char * symbol_name = (char *)igi_ptr((uintptr_t)(frame + 0x40u));
  if (*((char *)igi_ptr((uintptr_t)((count + 0x62)))) == '\0') {
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x62)))) = 1;
    Task_GetName(((char *)igi_ptr((uintptr_t)((task_name)))), ((Task *)igi_ptr((uintptr_t)((count)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isRun_0053ba44,task_name);
    Script_RegisterBool8(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((char *)igi_ptr((uintptr_t)((count + 0x60)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_isFinished_0053c804,task_name);
    Script_RegisterBool8(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((char *)igi_ptr((uintptr_t)((count + 0x61)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))),string_s_nTick_00541254,task_name);
    Script_RegisterInt(((const char *)igi_ptr((uintptr_t)((symbol_name)))), ((int *)igi_ptr((uintptr_t)((count + 100)))));
  }
  src_guest_stack_free(0xc0u);
  return;

}
