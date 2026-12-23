/*
 * Project I.G.I. (2000) - decompiled function 004B8930
 *
 * Name      : Script_SetSymbolContext
 * Module    : script
 * Signature : void Script_SetSymbolContext(const char * text, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_SetSymbolContext(const char * text, void * dataPtr)
{
  int32_t name = (int32_t)igi_guest_addr((const void *)(text));
  uint32_t context = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t intValue1;
  int32_t symbol;

  intValue1 = name;
  symbol = Script_FindSymbol((const char *)(uintptr_t)(name), (ScriptSymbol **)(uintptr_t)(&name));
  if (symbol != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((name + 0x18)))) = context;
    return;
  }
  Error_Show((const char *)(uintptr_t)(string_Script_SetSymbolContext_Symbo_005472dc), intValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
