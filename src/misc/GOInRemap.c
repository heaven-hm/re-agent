/*
 * Project I.G.I. (2000) - decompiled function 004037C0
 *
 * Name      : GOInRemap
 * Module    : misc
 * Signature : ScriptValue * GOInRemap(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

ScriptValue * GOInRemap(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  rt_native_method_enter(0x004037C0u, "GOInRemap", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scriptValue))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2))))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t args = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2)))));
  int32_t intValue1;
  uint32_t argInt;
  uint32_t argInt2;
  int32_t entryOffset;
  int32_t word_index;
  uint32_t frame = src_guest_stack_alloc(24u);
  uint32_t * value_words = (uint32_t *)igi_ptr((uintptr_t)(frame + 0u));

  entryOffset = globalData_00bc2380 * 0x564;
  intValue1 = globalData_00bc2380 * 0x73 + -0x73 + *((int32_t *)igi_ptr((uintptr_t)((0x00bc2358u + globalData_00bc2380 * 0x564))));
  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((args)))), (int)(0));
  *((uint32_t *)igi_ptr((uintptr_t)(0x00bc25bcu + (intValue1 * 0xc)))) = argInt;
  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((args)))), (int)(1));
  *((uint32_t *)igi_ptr((uintptr_t)(0x00bc25c0u + (intValue1 * 0xc)))) = argInt;
  argInt2 = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((args)))), (int)(2));
  *((uint32_t *)igi_ptr((uintptr_t)((0x00bc25c4u + intValue1 * 0xc)))) = argInt2 & 0x3fffffff;
  *((int32_t *)igi_ptr((uintptr_t)((0x00bc2358u + entryOffset)))) = *((int32_t *)igi_ptr((uintptr_t)((0x00bc2358u + entryOffset)))) + 1;
  value_words[0] = 0u;
  value_words[2] = 0u;
  value_words[3] = 0u;
  value_words[4] = 0x00567C74u;
  for (word_index = 0; word_index != 6; word_index = word_index + 1) {
    out[word_index] = value_words[word_index];
  }
  src_guest_stack_free(24u);
  return scriptValue;

}
