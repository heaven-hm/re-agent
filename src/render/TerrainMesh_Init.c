/*
 * Project I.G.I. (2000) - decompiled function 0050FAC0
 *
 * Name      : TerrainMesh_Init
 * Module    : render
 * Signature : void TerrainMesh_Init(void)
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

void TerrainMesh_Init(void)
{
  rt_native_method_enter(0x0050FAC0u, "TerrainMesh_Init", 0u);
  _globalData_00a7da10 = RenderMode_CreateMethod(((const char *)igi_ptr((uintptr_t)((string_TerrainMesh_RenderAll_0054eba7 + 1)))));
  TerrDraw_Init();
  return;

}
