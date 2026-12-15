/*
 * Project I.G.I. (2000) - decompiled function 00450DE0
 *
 * Name      : HumanAI_FindFreeAction
 * Module    : human
 * Signature : void HumanAI_FindFreeAction(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_FindFreeAction(int32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = 0;
  parameter1 = parameter1 + 0x908;
  do {
    if (*(char *)(parameter1 + 0x2c) == '\0') {
      return;
    }
    integerValue1 = integerValue1 + 1;
    parameter1 = parameter1 + 0x30;
  } while (integerValue1 < 0x20);
  Error_Show(string_ActionStack_full_0053de98);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
