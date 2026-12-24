/*
 * Project I.G.I. (2000) - decompiled function 00517840
 *
 * Name      : Iff_Free
 * Module    : iff
 * Signature : void Iff_Free(IffNode * iffNode)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

void Iff_Free(IffNode * iffNode)
{
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(iffNode));
  uint32_t * next_node;

  while (node != (uint32_t *)0x0) {
    if (node[2] != 0) {
      ((uint32_t (*)())Iff_Free)(node[2]);
    }
    if (node[3] != 0) {
      Mem_Free((void *)(uintptr_t)(node[7]));
      node[7] = 0;
    }
    next_node = ((uint32_t *)igi_ptr((uintptr_t)(*node)));
    Mem_Free((void *)(uintptr_t)(node));
    node = next_node;
  }
  return;

}
