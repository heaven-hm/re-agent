/*
 * Project I.G.I. (2000) - decompiled function 004B72E0
 *
 * Name      : SortRender_Add
 * Module    : sortrender
 * Signature : int32_t SortRender_Add(int32_t param1, int32_t param2, int32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

int32_t SortRender_Add(int32_t param1, int32_t param2, int32_t param3)
{
  rt_native_method_enter(0x004B72E0u, "SortRender_Add", 3u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)(param2), (uint64_t)(uint32_t)(param3));
  rt_native_method_enter(0x004B72E0u, "SortRender_Add", 3u,
                         (uint64_t)(uint32_t)(param1),
                         (uint64_t)(uint32_t)(param2),
                         (uint64_t)(uint32_t)(param3));
  uint32_t table = globalData_00a43e50;
  int32_t count = *(const int32_t *)igi_ptr((uintptr_t)(table));
  uint32_t entry;
  uint32_t id;

  /* Retail bumps the count at the table head, appends a three-dword entry at
     table + (count*3 + 2)*4 (param1, the id, param3) and returns the id word. The id is
     `0x00943e4c + globalData_00a43e54`, computed before the offset grows by param2. */
  *(int32_t *)igi_ptr((uintptr_t)(table)) = count + 1;
  entry = table + (uint32_t)(count * 3 + 2) * 4u;
  id = 0x00943E4Cu + (uint32_t)globalData_00a43e54;
  *(uint32_t *)igi_ptr((uintptr_t)(entry + 4u)) = id;
  globalData_00a43e54 = globalData_00a43e54 + param2;
  *(uint32_t *)igi_ptr((uintptr_t)(entry)) = (uint32_t)param1;
  *(uint32_t *)igi_ptr((uintptr_t)(entry + 8u)) = (uint32_t)param3;
  return (int32_t)id;
}
