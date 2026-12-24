/*
 * Project I.G.I. (2000) - decompiled function 004F0140
 *
 * Name      : ParamInt16_Format
 * Module    : script
 * Signature : void ParamInt16_Format(int16_t * int16Ptr, ParamText * paramText)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamInt16_Format(int16_t * int16Ptr, ParamText * paramText)
{
  rt_native_method_enter(0x004F0140u, "ParamInt16_Format", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(int16Ptr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(paramText)));
  int16_t * value = (int16_t *)igi_ptr((uintptr_t)(int16Ptr));
  int32_t param_text_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((paramText)))));
  uint32_t name_address = *((uint32_t *)igi_ptr((uintptr_t)(param_text_address + 4)));
  char * symbol_name = (char *)igi_ptr((uintptr_t)(name_address));

  while (*symbol_name != '\0') {
    symbol_name = symbol_name + 1;
  }
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(symbol_name))), &globalData_0053fde4, (int32_t)*value);
}
