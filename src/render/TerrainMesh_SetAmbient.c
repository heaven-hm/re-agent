/*
 * Project I.G.I. (2000) - decompiled function 0050FE40
 *
 * Name      : TerrainMesh_SetAmbient
 * Module    : render
 * Signature : void TerrainMesh_SetAmbient(const float * floatPtr)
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

void TerrainMesh_SetAmbient(const float * floatPtr)
{
  rt_native_method_enter(0x0050FE40u, "TerrainMesh_SetAmbient", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((floatPtr))))));
  uint32_t * rgb = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  _globalData_00a7da20 = *rgb;
  _globalData_00a7da24 = rgb[1];
  _globalData_00a7da28 = rgb[2];
  return;

}
