/*
 * Project I.G.I. (2000) - decompiled function 00466C60
 *
 * Name      : ComputerStartup_SortDraw
 * Module    : menu
 * Signature : void ComputerStartup_SortDraw(SortDraw * sortDraw)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerStartup_SortDraw(SortDraw * sortDraw)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(sortDraw));
  if (((*(uint8_t *)(*(int32_t *)(data + 0xc) + 0x70) & 1) != 0) &&
     ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_005bdc54]) != (CodePointer *)0x0)) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_005bdc54]))(*(int32_t *)(data + 0xc));
  }
  return;

}
