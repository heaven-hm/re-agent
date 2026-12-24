/*
 * Project I.G.I. (2000) - decompiled function 004B0D60
 *
 * Name      : Mem_PushMode
 * Module    : mem
 * Signature : uint32_t Mem_PushMode(uint8_t mode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

uint32_t Mem_PushMode(uint8_t mode)
{
  rt_native_method_enter(0x004B0D60u, "Mem_PushMode", 1u, (uint64_t)(uint32_t)(mode));
  int32_t mode_stack_index;
  uint8_t previous_mode;

  /* Retail saves the current mode byte at 0x009422FD, decrements the mode stack
   * index at 0x00A960E0 and stores the saved byte at index+0x009422E8; eax at
   * return is the decremented index. */
  previous_mode = globalData_009422fd;
  globalData_009422fd = mode;
  mode_stack_index = globalData_00a960e0 - 1;
  globalData_00a960e0 = mode_stack_index;
  *((uint8_t *)igi_ptr((uintptr_t)(0x009422E8u + (uint32_t)mode_stack_index))) = previous_mode;
  return (uint32_t)mode_stack_index;
}
