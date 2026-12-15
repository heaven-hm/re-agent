/*
 * Project I.G.I. (2000) - decompiled function 00467530
 *
 * Name      : ComputerObjective_Changed
 * Module    : menu
 * Signature : void ComputerObjective_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObjective_Changed(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  Script_Isexists(parameter1 + 0x20,parameter1);
  integerValue2 = parameter1 + 0xe4;
  integerValue1 = 6;
  do {
    Script_Isexists(integerValue2 + -0x50,parameter1);
    Script_Isexists(integerValue2,parameter1);
    integerValue2 = integerValue2 + 0xcc;
    integerValue1 = integerValue1 + -1;
  } while (integerValue1 != 0);
  return;
}
