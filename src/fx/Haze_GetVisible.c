/*
 * Project I.G.I. (2000) - decompiled function 004DA180
 *
 * Name      : Haze_GetVisible
 * Module    : fx
 * Signature : void Haze_GetVisible(HazeLayer *** hazeLayerPtrPtr, int * intPtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Haze_GetVisible(HazeLayer *** hazeLayerPtrPtr, int * intPtr)
{
  rt_native_method_enter(0x004DA180u, "Haze_GetVisible", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(hazeLayerPtrPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr)));
  uint32_t * list = (uint32_t *)igi_ptr((uintptr_t)(hazeLayerPtrPtr));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t destination = 0x00a546bc + *(uint32_t *)igi_ptr((uintptr_t)(0x00a5e300)) * 4;
  uint32_t layer_count = *(uint32_t *)igi_ptr((uintptr_t)(0x00a5e2fc));
  int32_t word_index;

  *list = destination;
  for (word_index = 0; word_index < (int32_t)layer_count; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(destination + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(0x00a54694 + word_index * 4));
  }
  *count = (int32_t)layer_count;
  *(uint32_t *)igi_ptr((uintptr_t)(0x00a5e300)) =
      *(uint32_t *)igi_ptr((uintptr_t)(0x00a5e300)) + layer_count;
  return;

}
