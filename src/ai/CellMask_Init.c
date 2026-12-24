/*
 * Project I.G.I. (2000) - decompiled function 004E55C0
 *
 * Name      : CellMask_Init
 * Module    : ai
 * Signature : void CellMask_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

#define CELL_MASK_POOL_ADDR 0x00B019E0u

void CellMask_Init(void)
{
  rt_native_method_enter(0x004E55C0u, "CellMask_Init", 0u);
  uint32_t root_type;

  root_type = Task_GetRootType();
  globalData_00a5e408 = TaskEvent_Alloc(root_type);
  Pool_Init((int32_t *)igi_ptr((uintptr_t)(CELL_MASK_POOL_ADDR)), 4, 1000, 0);
}
