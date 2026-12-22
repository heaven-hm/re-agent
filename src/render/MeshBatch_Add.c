/*
 * Project I.G.I. (2000) - decompiled function 0049B430
 *
 * Name      : MeshBatch_Add
 * Module    : render
 * Signature : uint32_t MeshBatch_Add(int32_t list, uint32_t mesh, int32_t verts)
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

uint32_t MeshBatch_Add(int32_t list, uint32_t mesh, int32_t verts)
{
  rt_native_method_enter(0x0049B430u, "MeshBatch_Add", 3u, (uint64_t)(uint32_t)(list), (uint64_t)(uint32_t)(mesh), (uint64_t)(uint32_t)(verts));
  int32_t intValue1;

  if (0xffff < (&globalData_00721560)[list * 0x3ea] + verts) {
    MeshBatch_Flush((int)(list));
  }
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_007205c0 + (&globalData_00721564)[list * 0x3ea] * 4 + list * 0xfa8)))) = mesh;
  intValue1 = (&globalData_00721564)[list * 0x3ea];
  (&globalData_00721564)[list * 0x3ea] = intValue1 + 1;
  (&globalData_00721560)[list * 0x3ea] = (&globalData_00721560)[list * 0x3ea] + verts;
  if (intValue1 + 1 == 1000) {
    MeshBatch_Flush((int)(list));
  }
  return 0;
}
