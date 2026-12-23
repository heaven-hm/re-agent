/*
 * Project I.G.I. (2000) - decompiled function 0052D5B0
 *
 * Name      : DateTime_FormatDate
 * Module    : datetime
 * Signature : uint32_t DateTime_FormatDate(uint32_t * date_time, uint32_t text)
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

uint32_t DateTime_FormatDate(uint32_t * date_time, uint32_t text)
{
  Game_DataSymbolLoad(text,string_04d_02d_02d_0054f734,*date_time,date_time[1],date_time[2]);
  return 0;
}
