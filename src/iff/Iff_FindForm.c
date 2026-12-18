/*
 * Project I.G.I. (2000) - decompiled function 00517890
 *
 * Name      : Iff_FindForm
 * Module    : iff
 * Signature : IffNode * Iff_FindForm(IffNode * iffNode, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindForm(IffNode * iffNode, int intValue)
{
  uint32_t * num = (uint32_t *)igi_ptr((uintptr_t)(iffNode));
  int32_t type = (int32_t)(intValue);
  uint32_t * uintPtr1;

  do {
    if (num == (uint32_t *)0x0) {
      return (IffNode *)((uint32_t *)0x0);
    }
    if (num[4] == 0x464f524d) {
      if (num[5] == type) {
        return (IffNode *)(num);
      }
      if ((num[2] != 0) &&
         (uintPtr1 = (uint32_t *)((uint32_t * (*)())Iff_FindForm)(num[2],type), uintPtr1 != (uint32_t *)0x0)) {
        return (IffNode *)(uintPtr1);
      }
    }
    else if (num[5] == type) {
      return (IffNode *)(num);
    }
    num = ((uint32_t *)igi_ptr((uintptr_t)(*num)));
  } while( true );

}
