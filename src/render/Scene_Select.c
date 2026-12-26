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
  uint32_t scene_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(scene))));
  const uint32_t * source = (const uint32_t *)igi_ptr((uintptr_t)(scene_address));
  uint32_t index;

  globalData_00684110 = globalData_00684110 + 1;
  for (index = 0; index < 0x13; index = index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00bcaba0u + index * 4u)) = source[index];
  }
  if (intValue != 0) {
    *(uint32_t *)igi_ptr((uintptr_t)(scene_address)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)(scene_address + 4u)) = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)((&globalData_00684100)))), ((Node *)igi_ptr((uintptr_t)((scene_address)))));
  }
  return;

}
