/*
 * Project I.G.I. (2000) - decompiled function 00453760
 *
 * Name      : PatrolRoute_Advance
 * Module    : misc
 * Signature : int32_t PatrolRoute_Advance(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t PatrolRoute_Advance(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  integerValue2 = PatrolPath_OnTick(parameter1);
  integerValue4 = integerValue2;
  if (integerValue2 != 0) {
    integerValue3 = PatrolPathCommand_Process(integerValue2);
    if (integerValue3 == 6) {
      if (integerValue2 == *(int32_t *)(parameter1 + 8)) {
        return 0;
      }
      *(int32_t *)(parameter1 + 4) = integerValue2;
      *(int32_t *)(parameter1 + 8) = integerValue2;
      integerValue4 = PatrolPath_OnTick(parameter1);
      if (integerValue4 == integerValue2) {
        return 0;
      }
      if (integerValue4 == 0) {
        return 0;
      }
      integerValue3 = PatrolPathCommand_Process(integerValue4);
    }
    if (1 < integerValue3) {
      if (integerValue3 < 4) {
        unsignedValue1 = *(uint32_t *)(parameter1 + 0xc);
        *(int32_t *)(parameter1 + 0xc) = integerValue4;
        *(uint32_t *)(parameter1 + 0x10) = unsignedValue1;
      }
      else if (integerValue3 == 6) {
        Error_Show(string_END_command_following_END_comman_0053e3dc);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    *(int32_t *)(parameter1 + 4) = integerValue4;
  }
  return integerValue4;
}
