/*
 * Project I.G.I. (2000) - decompiled function 00492370
 *
 * Name      : Guid_ToString
 * Module    : misc
 * Signature : uint32_t Guid_ToString(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Guid_ToString(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
{
  Game_DataSymbolLoad(arg1,string_08X_04X_04X_02X_02X_02X_02_005424ec,arg2,
                      (uint16_t)arg3,igi_subpiece16((const void *)&(arg3), 2),(uint8_t)arg4,igi_subpiece8((const void *)&(arg4), 1),
                      igi_subpiece8((const void *)&(arg4), 2),igi_subpiece8((const void *)&(arg4), 3),(uint8_t)arg5,igi_subpiece8((const void *)&(arg5), 1),igi_subpiece8((const void *)&(arg5), 2),
                      igi_subpiece8((const void *)&(arg5), 3));
  return;
}
