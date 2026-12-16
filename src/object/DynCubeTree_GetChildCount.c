/*
 * Project I.G.I. (2000) - decompiled function 004C58B0
 *
 * Name      : DynCubeTree_GetChildCount
 * Module    : object
 * Signature : int DynCubeTree_GetChildCount(int arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

int DynCubeTree_GetChildCount(int arg1)
{
  uint32_t kind = (uint32_t)(arg1);
  switch(igi_float_bits(kind)) {
  case 0u:
    return (int)(1);
  case 1065353216u:
  case 1073741824u:
  case 1077936128u:
    return (int)(2);
  case 1082130432u:
    return (int)(4);
  case 1084227584u:
    return (int)(8);
  default:
    Error_Show((const char *)(uintptr_t)(string_Invalid_dyncubetree_00548178));
  }
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
