/*
 * Project I.G.I. (2000) - decompiled function 004D35B0
 *
 * Name      : BoneObj_AllocBlendNode
 * Module    : anim
 * Signature : BlendNode * BoneObj_AllocBlendNode(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

BlendNode * BoneObj_AllocBlendNode(void)
{
  rt_native_method_enter(0x004D35B0u, "BoneObj_AllocBlendNode", 0u);
  uint32_t block_index = globalData_00a54668;
  uint32_t slot_table_address = globalData_00a54664;
  uint32_t block_base_address = globalData_00a54660;
  uint32_t block_stride = globalData_00a54670;
  uint32_t owner_table_address = globalData_00a54674;
  uint32_t slot = *((uint32_t *)igi_ptr((uintptr_t)((slot_table_address + block_index * 4))));
  int32_t node_address = (int32_t)(block_base_address + slot * block_stride);
  *((uint32_t *)igi_ptr((uintptr_t)((owner_table_address + (uint32_t)node_address)))) = block_index;
  globalData_00a54668 = block_index + 1;
  *((uint32_t *)igi_ptr((uintptr_t)(node_address))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((node_address + 0x1c)))) = 0xFFFFFFFFu;
  *((uint32_t *)igi_ptr((uintptr_t)((node_address + 0x24)))) = 0xFFFFFFFFu;
  return (BlendNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)node_address)));
}
