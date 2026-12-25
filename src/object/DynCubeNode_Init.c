/*
 * Project I.G.I. (2000) - decompiled function 004C5C90
 *
 * Name      : DynCubeNode_Init
 * Module    : object
 * Signature : uint32_t DynCubeNode_Init(uint32_t weight, uint32_t * result, uint32_t unk04, uint32_t unk00, uint32_t index)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCubeNode_Init(uint32_t weight, uint32_t * result, uint32_t unk04, uint32_t unk00, uint32_t index)
{
  rt_native_method_enter(0x004C5C90u, "DynCubeNode_Init", 5u, (uint64_t)(uint32_t)(weight), (uint64_t)(uint32_t)igi_guest_addr((const void *)(result)), (uint64_t)(uint32_t)(unk04), (uint64_t)(uint32_t)(unk00), (uint64_t)(uint32_t)(index));
  uint32_t node_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((result)))));
  int32_t word_index;

  *(uint16_t *)igi_ptr((uintptr_t)(node_address + 0x38)) = 0x8000;
  *(uint16_t *)igi_ptr((uintptr_t)(node_address + 0x3a)) = 0x8000;
  *(uint8_t *)igi_ptr((uintptr_t)(node_address + 0x30)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(node_address + 4)) = unk04;
  *(uint32_t *)igi_ptr((uintptr_t)(node_address)) = unk00;
  for (word_index = 0; word_index < 10; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(node_address + 8 + word_index * 4)) = 0;
  }
  *(uint32_t *)igi_ptr((uintptr_t)(node_address + 0x34)) = index;
  *(uint32_t *)igi_ptr((uintptr_t)(node_address + 0x3c)) = 0;
  return node_address;
}
