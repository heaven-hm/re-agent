/*
 * Project I.G.I. (2000) - decompiled function 004E76E0
 *
 * Name      : Console_VPrint
 * Module    : core
 * Signature : void Console_VPrint(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Console_VPrint(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  String_VFormat(&globalData_00a5ea78,parameter2,parameter3);
  Console_AppendText(parameter1,&globalData_00a5ea78);
  return;
}
