/*
 * Project I.G.I. (2000) - decompiled function 00415AB0
 *
 * Name      : Game_CutsceneDelete
 * Module    : core
 * Signature : ScriptValue * Game_CutsceneDelete(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

ScriptValue * Game_CutsceneDelete(ScriptValue * scriptValue)
{
  rt_native_method_enter(0x00415AB0u, "Game_CutsceneDelete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scriptValue))))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t intValue1;
  int32_t word_index;
  uint32_t frame = src_guest_stack_alloc(24u);
  uint32_t * value_words = (uint32_t *)igi_ptr((uintptr_t)(frame + 0u));

  intValue1 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057bab0));
  while (intValue1 != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((((uint32_t *)igi_ptr((uintptr_t)globalData_0057bab0))[2])))));
    intValue1 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057bab0));
  }
  value_words[0] = 0x1u;
  value_words[2] = 0u;
  value_words[3] = 0x3ff00000u;
  value_words[4] = 0x00567C74u;
  for (word_index = 0; word_index != 6; word_index = word_index + 1) {
    out[word_index] = value_words[word_index];
  }
  src_guest_stack_free(24u);
  return scriptValue;

}
