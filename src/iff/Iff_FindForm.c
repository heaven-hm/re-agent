/*
 * Project I.G.I. (2000) - decompiled function 00517890
 *
 * Name      : Iff_FindForm
 * Module    : iff
 * Signature : IffNode * Iff_FindForm(IffNode * iffNode, int wanted_type)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindForm(IffNode * iffNode, int wanted_type)
{
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(iffNode));
  int32_t form_type = (int32_t)(wanted_type);
  uint32_t * found_form;

  do {
    if (node == (uint32_t *)0x0) {
      return (IffNode *)((uint32_t *)0x0);
    }
    if (node[4] == 0x464f524d) {
      if (node[5] == form_type) {
        return (IffNode *)(node);
      }
      if ((node[2] != 0) &&
         (found_form = (uint32_t *)((uint32_t * (*)())Iff_FindForm)(node[2],form_type), found_form != (uint32_t *)0x0)) {
        return (IffNode *)(found_form);
      }
    }
    else if (node[5] == form_type) {
      return (IffNode *)(node);
    }
    node = ((uint32_t *)igi_ptr((uintptr_t)(*node)));
  } while( true );

}
