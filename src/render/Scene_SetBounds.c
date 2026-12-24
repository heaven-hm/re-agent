/*
 * Project I.G.I. (2000) - decompiled function 00497520
 *
 * Name      : Scene_SetBounds
 * Module    : render
 * Signature : void Scene_SetBounds(Scene * scene, const float * min, const float * max)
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
#include "../us_guest_types.h"

void Scene_SetBounds(Scene * scene, const float * min, const float * max)
{
  rt_native_method_enter(0x00497520u, "Scene_SetBounds", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scene))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((min))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((max))))));
  GuestScene *self = (GuestScene *)igi_ptr((uintptr_t)(scene));
  uint32_t *minimum = (uint32_t *)igi_ptr((uintptr_t)(min));
  uint32_t *maximum = (uint32_t *)igi_ptr((uintptr_t)(max));
  self->minX = minimum[0];
  self->minY = minimum[1];
  self->maxX = maximum[0];
  self->maxY = maximum[1];
  globalData_00684110 = globalData_00684110 + 1;
  return;

}
