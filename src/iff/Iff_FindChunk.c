/*
 * Project I.G.I. (2000) - decompiled function 00517940
 *
 * Name      : Iff_FindChunk
 * Module    : iff
 * Signature : IffNode * Iff_FindChunk(IffNode * iffNode, int wanted_id)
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

IffNode * Iff_FindChunk(IffNode * iffNode, int wanted_id)
{
  rt_native_method_enter(0x00517940u, "Iff_FindChunk", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((iffNode))))), (uint64_t)(uint32_t)(wanted_id));
  int32_t form_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((iffNode)))));
  int32_t chunk_id = (int32_t)wanted_id;
  uint32_t chunk = *((uint32_t *)igi_ptr((uintptr_t)((form_address + 8))));
  while (chunk != 0) {
    uint32_t chunk_type = *((uint32_t *)igi_ptr((uintptr_t)((chunk + 0x10))));
    if (chunk_type == 0x464F524Du) {
      IffNode * nested_chunk = Iff_FindChunk((IffNode *)igi_ptr((uintptr_t)(igi_guest_ptr(chunk))), chunk_id);
      if (nested_chunk != (IffNode *)0) {
        return nested_chunk;
      }
    } else if ((int32_t)chunk_type == chunk_id) {
      return (IffNode *)igi_ptr((uintptr_t)(igi_guest_ptr(chunk)));
    }
    chunk = *((uint32_t *)igi_ptr((uintptr_t)(chunk)));
  }
  return (IffNode *)0;
}
