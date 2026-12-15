/*
 * Project I.G.I. (2000) - decompiled function 004F1A80
 *
 * Name      : ParamTable_Add
 * Module    : script
 * Signature : void ParamTable_Add (int32_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,uint8_t parameter5, uint32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamTable_Add (int32_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,uint8_t parameter5, uint32_t parameter6)
{
  if (parameter4 != -1) {
    *(int32_t *)(*parameter1 * 0x10 + parameter1[2]) = parameter3 - parameter2;
    *(int32_t *)(*parameter1 * 0x10 + 4 + parameter1[2]) = parameter4;
    *(uint32_t *)(*parameter1 * 0x10 + 8 + parameter1[2]) = parameter6;
    *(uint8_t *)(*parameter1 * 0x10 + 0xc + parameter1[2]) = parameter5;
    *parameter1 = *parameter1 + 1;
    return;
  }
  Error_Show(string_Undefined_parameter_type_0054e110);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
