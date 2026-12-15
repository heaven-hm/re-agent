/*
 * Project I.G.I. (2000) - decompiled function 004F1C20
 *
 * Name      : ParamCursor_Need
 * Module    : script
 * Signature : uint32_t ParamCursor_Need(int32_t *arg1, int32_t arg2)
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

uint32_t ParamCursor_Need(int32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;

  iVal3 = 0;
  iVal1 = *arg1;
  if (0 < arg2) {
    do {
      iVal2 = Script_HasArg(arg1[1],iVal3 + iVal1);
      if (iVal2 == 0) {
        Error_Show(string_Too_few_parameters_in_line_d_of_0054e03c,arg1[3],arg1[2]);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      iVal3 = iVal3 + 1;
    } while (iVal3 < arg2);
  }
  return;
}
