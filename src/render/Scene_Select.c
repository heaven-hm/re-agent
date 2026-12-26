/*
 * Project I.G.I. (2000) - decompiled function 00497620
 *
 * Name      : Scene_Select
 * Module    : render
 * Signature : void Scene_Select(Scene * scene, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Scene_Select(Scene * scene, int intValue)
{
  rt_native_method_enter(0x00497620u, "Scene_Select", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scene)), (uint64_t)(uint32_t)(intValue));
  uint32_t scene_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scene)))));
  int32_t link_it = (int32_t)(intValue);
  int32_t word_index;

  *(uint32_t *)igi_ptr((uintptr_t)(0x00684110)) =
      *(uint32_t *)igi_ptr((uintptr_t)(0x00684110)) + 1;
  for (word_index = 0; word_index < 0x13; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00bcaba0 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(scene_address + word_index * 4));
  }
  if (link_it != 0) {
    *(uint32_t *)igi_ptr((uintptr_t)(scene_address + 4)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)(scene_address)) = 0;
    List_AddTail((List *)igi_ptr((uintptr_t)(0x00684100)),
                 (Node *)igi_ptr((uintptr_t)(scene_address)));
  }
  return;
}
