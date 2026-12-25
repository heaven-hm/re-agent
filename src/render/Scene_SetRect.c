/*
 * Project I.G.I. (2000) - decompiled function 00497680
 *
 * Name      : Scene_SetRect
 * Module    : render
 * Signature : void Scene_SetRect(Scene * scene, const float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"
extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

void Scene_SetRect(Scene * scene, const float * floatPtr)
{
  rt_native_method_enter(0x00497680u, "Scene_SetRect", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scene)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)));
  uint8_t * target = (uint8_t *)igi_ptr((uintptr_t)scene);
  uint8_t * rect = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint32_t clipWindowPrim;
  uint32_t minRect;
  uint32_t maxRect;
  __typeof__(1.0) half = (__typeof__(1.0))igi_bits_float(0x3f000000u);

  *((uint32_t *)igi_ptr((uintptr_t)(target + 0x18))) = *((uint32_t *)igi_ptr((uintptr_t)(rect + 0x00)));
  *((uint32_t *)igi_ptr((uintptr_t)(target + 0x1c))) = *((uint32_t *)igi_ptr((uintptr_t)(rect + 0x04)));
  *((uint32_t *)igi_ptr((uintptr_t)(target + 0x20))) = *((uint32_t *)igi_ptr((uintptr_t)(rect + 0x08)));
  *((uint32_t *)igi_ptr((uintptr_t)(target + 0x24))) = *((uint32_t *)igi_ptr((uintptr_t)(rect + 0x0c)));
  *((uint32_t *)igi_ptr((uintptr_t)(target + 0x28))) = igi_float_bits(half * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(rect + 0x08)))));
  *((uint32_t *)igi_ptr((uintptr_t)(target + 0x2c))) = igi_float_bits(half * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(rect + 0x0c)))));
  clipWindowPrim = (uint32_t)Display_GetClipWindowPrim();
  minRect = scratch_alloc(8u, 4u);
  maxRect = scratch_alloc(8u, 4u);
  *((uint32_t *)igi_ptr((uintptr_t)(minRect + 0u))) = *((uint32_t *)igi_ptr((uintptr_t)(target + 0x18)));
  *((uint32_t *)igi_ptr((uintptr_t)(minRect + 4u))) = *((uint32_t *)igi_ptr((uintptr_t)(target + 0x1c)));
  *((uint32_t *)igi_ptr((uintptr_t)(maxRect + 0u))) = igi_float_bits((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(target + 0x20)))) + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(target + 0x18)))));
  *((uint32_t *)igi_ptr((uintptr_t)(maxRect + 4u))) = igi_float_bits((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(target + 0x24)))) + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(target + 0x1c)))));
  *((uint32_t *)igi_ptr((uintptr_t)(target + 0x10))) = clipWindowPrim;
  Scene_SetBounds(scene, igi_ptr((uintptr_t)minRect), igi_ptr((uintptr_t)maxRect));
  return;
}
