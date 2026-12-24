/*
 * Project I.G.I. (2000) - decompiled function 004F1C20
 *
 * Name      : ParamCursor_Need
 * Module    : script
 * Signature : void ParamCursor_Need(ParamCursor * paramCursor, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamCursor_Need(ParamCursor * paramCursor, int intValue)
{
  rt_native_method_enter(0x004F1C20u, "ParamCursor_Need", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((paramCursor))))), (uint64_t)(uint32_t)(intValue));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(paramCursor));
  int32_t count2 = (int32_t)(intValue);
  int32_t intValue1;
  int32_t arg;
  int32_t intValue3;

  intValue3 = 0;
  intValue1 = *count;
  if (0 < count2) {
    do {
      arg = Script_HasArg(((ScriptArgs *)igi_ptr((uintptr_t)((count[1])))), (int)(intValue3 + intValue1));
      if (arg == 0) {
        Error_Show(((const char *)igi_ptr((uintptr_t)((string_Too_few_parameters_in_line_d_of_0054e03c)))), count[3], count[2]);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      intValue3 = intValue3 + 1;
    } while (intValue3 < count2);
  }
  return;

}
