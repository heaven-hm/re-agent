/*
 * Project I.G.I. (2000) - decompiled function 004B6380
 *
 * Name      : Resource_Unload
 * Module    : core
 * Signature : void Resource_Unload(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Resource_Unload(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = parameter1;
  integerValue2 = Resource_IsLoaded(parameter1,&parameter1);
  if (integerValue2 == 0) {
    Error_Show(string_Resource_Unload_Resource_s_0054711c,integerValue1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if ((*(int32_t *)(parameter1 + 0x24) != 3) && (*(int32_t *)(parameter1 + 0x24) != 1)) {
    Resource_Free(parameter1);
  }
  return;
}
