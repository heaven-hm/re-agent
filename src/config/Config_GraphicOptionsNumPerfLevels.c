/*
 * Project I.G.I. (2000) - decompiled function 00405620
 *
 * Name      : Config_GraphicOptionsNumPerfLevels
 * Module    : config
 * Signature : ScriptValue * Config_GraphicOptionsNumPerfLevels(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

ScriptValue * Config_GraphicOptionsNumPerfLevels(ScriptValue * scriptValue)
{
  rt_native_method_enter(0x00405620u, "Config_GraphicOptionsNumPerfLevels", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scriptValue))))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t word_index;
  uint32_t frame = src_guest_stack_alloc(24u);
  uint32_t * value_words = (uint32_t *)igi_ptr((uintptr_t)(frame + 0u));

  value_words[0] = 0x7u;
  value_words[2] = 0u;
  value_words[3] = 0x401c0000u;
  value_words[4] = 0x00567C74u;
  for (word_index = 0; word_index != 6; word_index = word_index + 1) {
    out[word_index] = value_words[word_index];
  }
  src_guest_stack_free(24u);
  return scriptValue;

}
