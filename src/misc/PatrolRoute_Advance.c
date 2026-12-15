/*
 * Project I.G.I. (2000) - decompiled function 00453760
 *
 * Name      : PatrolRoute_Advance
 * Module    : misc
 * Signature : int32_t PatrolRoute_Advance(int32_t arg1)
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

int32_t PatrolRoute_Advance(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;

  iVal2 = PatrolRoute_Next(arg1);
  iVal4 = iVal2;
  if (iVal2 != 0) {
    iVal3 = PatrolPathCommand_GetType(iVal2);
    if (iVal3 == 6) {
      if (iVal2 == *(int32_t *)(arg1 + 8)) {
        return 0;
      }
      *(int32_t *)(arg1 + 4) = iVal2;
      *(int32_t *)(arg1 + 8) = iVal2;
      iVal4 = PatrolRoute_Next(arg1);
      if (iVal4 == iVal2) {
        return 0;
      }
      if (iVal4 == 0) {
        return 0;
      }
      iVal3 = PatrolPathCommand_GetType(iVal4);
    }
    if (1 < iVal3) {
      if (iVal3 < 4) {
        uVal1 = *(uint32_t *)(arg1 + 0xc);
        *(int32_t *)(arg1 + 0xc) = iVal4;
        *(uint32_t *)(arg1 + 0x10) = uVal1;
      }
      else if (iVal3 == 6) {
        Error_Show(string_END_command_following_END_comman_0053e3dc);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    *(int32_t *)(arg1 + 4) = iVal4;
  }
  return iVal4;
}
