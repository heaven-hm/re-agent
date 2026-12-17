/*
 * Project I.G.I. (2000) - decompiled function 004E8310
 *
 * Name      : TerraDraw_Draw
 * Module    : misc
 * Signature : void TerraDraw_Draw(TerraDraw * t)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void TerraDraw_Draw(TerraDraw * t)
{
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  uint32_t current;

  if (globalData_0054d9a2 != 0) {
    current = Viewport_GetCurrent();
    current = Viewport_GetDrawWorld(((Viewport *)igi_ptr((uintptr_t)((current)))));
    current = Viewport_GetCurrent();
    current = Viewport_GetLists(((Viewport *)igi_ptr((uintptr_t)((current)))));
    QCube_Render(((Terrain *)igi_ptr((uintptr_t)((((Terrain *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x20)))))))))))), ((const char *)igi_ptr((uintptr_t)((((const char *)igi_ptr((uintptr_t)((current)))))))), (int)((int)0));
  }
  return;

}
