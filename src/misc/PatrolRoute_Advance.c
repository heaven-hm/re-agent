/*
 * Project I.G.I. (2000) - decompiled function 00453760
 *
 * Name      : PatrolRoute_Advance
 * Module    : misc
 * Signature : int32_t PatrolRoute_Advance(int32_t result)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t PatrolRoute_Advance(int32_t result)
{
  rt_native_method_enter(0x00453760u, "PatrolRoute_Advance", 1u, (uint64_t)(uint32_t)(result));
  uint32_t uintValue1;
  int32_t intValue2;
  int32_t type;
  int32_t intValue4;

  intValue2 = PatrolRoute_Next(((PatrolRoute *)igi_ptr((uintptr_t)((result)))));
  intValue4 = intValue2;
  if (intValue2 != 0) {
    type = PatrolPathCommand_GetType(((PatrolCommand *)igi_ptr((uintptr_t)((intValue2)))));
    if (type == 6) {
      if (intValue2 == *((int32_t *)igi_ptr((uintptr_t)((result + 8))))) {
        return 0;
      }
      *((int32_t *)igi_ptr((uintptr_t)((result + 4)))) = intValue2;
      *((int32_t *)igi_ptr((uintptr_t)((result + 8)))) = intValue2;
      intValue4 = PatrolRoute_Next(((PatrolRoute *)igi_ptr((uintptr_t)((result)))));
      if (intValue4 == intValue2) {
        return 0;
      }
      if (intValue4 == 0) {
        return 0;
      }
      type = PatrolPathCommand_GetType(((PatrolCommand *)igi_ptr((uintptr_t)((intValue4)))));
    }
    if (1 < type) {
      if (type < 4) {
        uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((result + 0xc))));
        *((int32_t *)igi_ptr((uintptr_t)((result + 0xc)))) = intValue4;
        *((uint32_t *)igi_ptr((uintptr_t)((result + 0x10)))) = uintValue1;
      }
      else if (type == 6) {
        Error_Show(((const char *)igi_ptr((uintptr_t)((string_END_command_following_END_comman_0053e3dc)))));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    *((int32_t *)igi_ptr((uintptr_t)((result + 4)))) = intValue4;
  }
  return intValue4;
}
