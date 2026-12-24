/*
 * Project I.G.I. (2000) - decompiled function 0052D610
 *
 * Name      : DateTime_FormatMs
 * Module    : datetime
 * Signature : uint32_t DateTime_FormatMs(int32_t date_time, uint32_t text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

uint32_t DateTime_FormatMs(int32_t date_time, uint32_t text)
{
  rt_native_method_enter(0x0052D610u, "DateTime_FormatMs", 2u, (uint64_t)(uint32_t)(date_time), (uint64_t)(uint32_t)(text));
  return Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(text))),&globalData_0054f754,*((uint32_t *)igi_ptr((uintptr_t)((date_time + 0x18)))));
}
