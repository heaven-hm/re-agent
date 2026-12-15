/*
 * Project I.G.I. (2000) - decompiled function 00492370
 *
 * Name      : Guid_ToString
 * Module    : misc
 * Signature : void Guid_ToString (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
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

void Guid_ToString (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
{
  Game_DataSymbolLoad(parameter1,string_08X_04X_04X_02X_02X_02X_02_005424ec,parameter2,
                      (uint16_t)parameter3,igi_subpiece16((const void *)&(parameter3), 2),(uint8_t)parameter4,igi_subpiece8((const void *)&(parameter4), 1),
                      igi_subpiece8((const void *)&(parameter4), 2),igi_subpiece8((const void *)&(parameter4), 3),(uint8_t)parameter5,igi_subpiece8((const void *)&(parameter5), 1),igi_subpiece8((const void *)&(parameter5), 2),
                      igi_subpiece8((const void *)&(parameter5), 3));
  return;
}
