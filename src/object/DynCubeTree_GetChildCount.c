/*
 * Project I.G.I. (2000) - decompiled function 004C58B0
 *
 * Name      : DynCubeTree_GetChildCount
 * Module    : object
 * Signature : int DynCubeTree_GetChildCount(int intValue)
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

int DynCubeTree_GetChildCount(int intValue)
{
  rt_native_method_enter(0x004C58B0u, "DynCubeTree_GetChildCount", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t kind = (uint32_t)(intValue);
  switch(kind) {
  case 0:
    return (int)(1);
  case 1:
  case 2:
  case 3:
    return (int)(2);
  case 4:
    return (int)(4);
  case 5:
    return (int)(8);
  default:
    Error_Show(((const char *)igi_ptr((uintptr_t)((string_Invalid_dyncubetree_00548178)))));
  }
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
