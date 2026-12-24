/*
 * Project I.G.I. (2000) - decompiled function 0044DAE0
 *
 * Name      : AIAction_SetCombat
 * Module    : ai
 * Signature : ScriptValue * AIAction_SetCombat(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

ScriptValue * AIAction_SetCombat(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  rt_native_method_enter(0x0044DAE0u, "AIAction_SetCombat", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptValue)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr2)));
  /* Retail allocates the parameter node first, then reads the current event: when
   * the event's +0x2c task pointer is set and non-null it copies the six-word
   * position at +0x10 into the node, clears the node's two task references at
   * +0x20 and +0x24, adds whatever tasks +0x28 and +0x2c reference, and pushes
   * the set-combat action. The ScriptValue then comes from the retail 0x18-byte
   * frame. */
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t args = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2)))));
  uint32_t alloc_param = HumanAI_AllocParam(((HumanAI *)igi_ptr((uintptr_t)((globalData_005bda58)))));
  uint32_t current_event = AIEvent_GetCurrent();
  uint32_t arg_int;
  uint32_t first_task;
  uint32_t second_task;
  uint32_t task_reference;
  int32_t word_index;
  uint32_t frame = src_guest_stack_alloc(24u);
  uint32_t * value_words = (uint32_t *)igi_ptr((uintptr_t)(frame + 0u));

  arg_int = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((args)))), (int)(0));
  if ((current_event != 0) &&
      (first_task = *((uint32_t *)igi_ptr((uintptr_t)((current_event + 0x2c))))) != 0 &&
      (*((uint32_t *)igi_ptr((uintptr_t)(first_task))) != 0)) {
    for (word_index = 0; word_index != 6; word_index = word_index + 1) {
      *((uint32_t *)igi_ptr((uintptr_t)((alloc_param + 8 + 4 * word_index)))) =
        *((uint32_t *)igi_ptr((uintptr_t)((current_event + 0x10 + 4 * word_index))));
    }
    *((uint32_t *)igi_ptr((uintptr_t)((alloc_param + 0x24)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((alloc_param + 0x20)))) = 0;
    second_task = *((uint32_t *)igi_ptr((uintptr_t)((current_event + 0x28))));
    if ((second_task != 0) && (*((uint32_t *)igi_ptr((uintptr_t)(second_task))) != 0)) {
      task_reference = TaskRef_Add(((Task *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(second_task)))))));
      *((uint32_t *)igi_ptr((uintptr_t)((alloc_param + 0x20)))) = task_reference;
    }
    second_task = *((uint32_t *)igi_ptr((uintptr_t)((current_event + 0x2c))));
    if ((second_task != 0) && (*((uint32_t *)igi_ptr((uintptr_t)(second_task))) != 0)) {
      task_reference = TaskRef_Add(((Task *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(second_task)))))));
      *((uint32_t *)igi_ptr((uintptr_t)((alloc_param + 0x24)))) = task_reference;
    }
    HumanAI_PushAction(igi_guest_function("AISetCombat_Start"), alloc_param, arg_int);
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
