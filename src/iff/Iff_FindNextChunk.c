/*
 * Project I.G.I. (2000) - decompiled function 00517980
 *
 * Name      : Iff_FindNextChunk
 * Module    : iff
 * Signature : IffNode * Iff_FindNextChunk(IffNode * iffNode, int wanted_id)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindNextChunk(IffNode * iffNode, int wanted_id)
{
  int32_t * node = (int32_t *)igi_ptr((uintptr_t)(iffNode));
  int32_t chunk_id = (int32_t)(wanted_id);
  int32_t parent_node;
  int32_t * next_node;

  if (node == (int32_t *)0x0) {
    return (IffNode *)((int32_t *)0x0);
  }
  do {
    next_node = ((int32_t *)igi_ptr((uintptr_t)(*node)));
    if (next_node == (int32_t *)0x0) {
      if (((int32_t *)igi_ptr((uintptr_t)(node[1]))) == (int32_t *)0x0) {
        return (IffNode *)((int32_t *)0x0);
      }
      parent_node = *((int32_t *)igi_ptr((uintptr_t)(node[1])));
      if (parent_node == 0) {
        return (IffNode *)((int32_t *)0x0);
      }
      next_node = *((int32_t **)igi_ptr((uintptr_t)((parent_node + 8))));
    }
    if (next_node == (int32_t *)0x0) {
      return (IffNode *)((int32_t *)0x0);
    }
    node = next_node;
  } while (next_node[4] != chunk_id);
  return (IffNode *)(next_node);

}
