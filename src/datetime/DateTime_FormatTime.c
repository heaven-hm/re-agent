/*
 * Project I.G.I. (2000) - decompiled function 0052D5E0
 *
 * Name      : DateTime_FormatTime
 * Module    : datetime
 * Signature : uint32_t DateTime_FormatTime(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

uint32_t DateTime_FormatTime(int32_t param1, uint32_t param2)
{
  Game_DataSymbolLoad(param2,string_02d_02d_02d_0054f744,*((uint32_t *)igi_ptr((uintptr_t)((param1 + 0xc)))),
                      *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x10)))),*((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x14)))));
  return 0;
}
