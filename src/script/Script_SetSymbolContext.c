/*
 * Project I.G.I. (2000) - decompiled function 004B8930
 *
 * Name      : Script_SetSymbolContext
 * Module    : script
 * Signature : uint32_t Script_SetSymbolContext(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Script_SetSymbolContext(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal1 = arg1;
  iVal2 = Script_FindSymbol(arg1,&arg1);
  if (iVal2 != 0) {
    *(uint32_t *)(arg1 + 0x18) = arg2;
    return;
  }
  Error_Show(string_Script_SetSymbolContext_Symbo_005472dc,iVal1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
