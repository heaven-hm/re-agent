/*
 * Project I.G.I. (2000) - decompiled function 0046DC40
 *
 * Name      : AddAmmo_Run
 * Module    : addammo
 * Signature : void AddAmmo_Run(AddAmmo * task_object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "addammo.h"

void AddAmmo_Run(AddAmmo * task_object)
{
  rt_native_method_enter(0x0046DC40u, "AddAmmo_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task_object)));
  int32_t task_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task_object)))));
  int32_t human;
  char is_human;
  uint32_t human_type;
  int32_t ammo_index;

  human = *((int32_t *)igi_ptr((uintptr_t)((task_address + 0x14))));
  human_type = Human_GetType();
  is_human = TaskType_IsA((uint16_t)(*((uint16_t *)igi_ptr((uintptr_t)((human + 0x1c))))), (uint16_t)(human_type));
  if (is_human != '\0') {
    ammo_index = AmmoType_Find((int)(*((uint32_t *)igi_ptr((uintptr_t)((task_address + 0x20))))));
    if (ammo_index != 0) {
      AmmoList_Add(((AmmoList *)igi_ptr((uintptr_t)((human + 0x340)))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((task_address + 0x20))))), (int)((int32_t)*((int16_t *)igi_ptr((uintptr_t)((task_address + 0x44))))));
    }
  }
  Task_Delete(((Task *)igi_ptr((uintptr_t)((task_address)))));
  return;

}
