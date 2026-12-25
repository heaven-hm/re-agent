/*
 * Project I.G.I. (2000) - decompiled function 004CE530
 *
 * Name      : DynCube_CountSlots
 * Module    : object
 * Signature : void DynCube_CountSlots(Terrain * terrain, DynCubeNode * dynCubeNode)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_CountSlots(Terrain * terrain, DynCubeNode * dynCubeNode)
{
  rt_native_method_enter(0x004CE530u, "DynCube_CountSlots", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(terrain)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dynCubeNode)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terrain)))));
  uint32_t node = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dynCubeNode)))));
  for (uint32_t child_index = 0; child_index < 8u; child_index++) {
    uint32_t child = *(uint32_t *)igi_ptr((uintptr_t)(node + 0xcu + child_index * 4u));
    if (child != 0u)
      DynCube_CountSlots((Terrain *)igi_ptr((uintptr_t)task), (DynCubeNode *)igi_ptr((uintptr_t)child));
  }
  uint32_t cell_index = *(uint32_t *)igi_ptr((uintptr_t)(node + 0x34u));
  uint32_t object = *(uint32_t *)igi_ptr((uintptr_t)(node + 0x2cu));
  while (object != 0u) {
    uint16_t event_type = *(uint16_t *)igi_ptr((uintptr_t)(object + 0x1cu));
    for (uint32_t slot = 0; slot < 0xfeu; slot++) {
      uint32_t mask_word = *(uint32_t *)igi_ptr((uintptr_t)(0x00A96AE0u + (event_type + 0x180u * slot) * 4u));
      uint16_t *count = (uint16_t *)igi_ptr((uintptr_t)(task + 0x118u + (slot + cell_index * 0xfeu) * 2u));
      *count = (uint16_t)(*count + ((mask_word != 0u) ? 1u : 0u));
    }
    object = *(uint32_t *)igi_ptr((uintptr_t)(object + 0x58u));
  }
  return;
}
