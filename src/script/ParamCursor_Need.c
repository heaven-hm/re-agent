/*
 * Project I.G.I. (2000) - decompiled function 004F1C20
 *
 * Name      : ParamCursor_Need
 * Module    : script
 * Signature : void ParamCursor_Need(int32_t *parameter1,int32_t parameter2)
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

void ParamCursor_Need(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue3 = 0;
  integerValue1 = *parameter1;
  if (0 < parameter2) {
    do {
      integerValue2 = Script_HasArg(parameter1[1],integerValue3 + integerValue1);
      if (integerValue2 == 0) {
        Error_Show(string_Too_few_parameters_in_line_d_of_0054e03c,parameter1[3],parameter1[2]);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      integerValue3 = integerValue3 + 1;
    } while (integerValue3 < parameter2);
  }
  return;
}
