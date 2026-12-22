/*
 * Project I.G.I. (2000) - decompiled function 004B0BA0
 *
 * Name      : Mem_Init
 * Module    : mem
 * Signature : void Mem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

void Mem_Init(void)
{
  rt_native_method_enter(0x004B0BA0u, "Mem_Init", 0u);
  globalData_00a960f0 = &globalData_00a960f4;
  _globalData_00a960f8 = &globalData_00a960f0;
  _globalData_00a960f4 = 0;
  globalData_009422fc = 1;
  Mem_SetDefaultMode();
  globalData_00a960e0 = 0x10;
  return;

}
