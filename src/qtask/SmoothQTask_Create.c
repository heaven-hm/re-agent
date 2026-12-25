/*
 * Project I.G.I. (2000) - decompiled function 0051F140
 *
 * Name      : SmoothQTask_Create
 * Module    : qtask
 * Signature : void SmoothQTask_Create(SmoothQTask * smoothQTask)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void SmoothQTask_Create(SmoothQTask * smoothQTask)
{
  rt_native_method_enter(0x0051F140u, "SmoothQTask_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(smoothQTask)));
  uint32_t task_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((smoothQTask)))));
  int32_t word_index;

  VarString_Init((VarString *)igi_ptr((uintptr_t)(task_address + 0xa8)));
  for (word_index = 0; word_index < 0x22; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(task_address + 0x20 + word_index * 4)) = 0;
  }
  *(uint32_t *)igi_ptr((uintptr_t)(task_address + 0x38)) = 0x3f800000;
  *(uint32_t *)igi_ptr((uintptr_t)(task_address + 0x48)) = 0x3f800000;
  *(uint32_t *)igi_ptr((uintptr_t)(task_address + 0x58)) = 0x3f800000;
  *(uint32_t *)igi_ptr((uintptr_t)(task_address + 0x9c)) = 0x3ff00000;
  *(uint32_t *)igi_ptr((uintptr_t)(task_address + 0xa4)) = 0x3ff00000;
  *(uint8_t *)igi_ptr((uintptr_t)(task_address + 0xf8)) = 0;
  return;
}
