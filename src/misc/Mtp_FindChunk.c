/*
 * Project I.G.I. (2000) - decompiled function 004CEAA0
 *
 * Name      : Mtp_FindChunk
 * Module    : misc
 * Signature : void * Mtp_FindChunk(const void * dataPtr, unsigned int uintValue, unsigned int * uintPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"
void * Mtp_FindChunk(const void * dataPtr, unsigned int uintValue, unsigned int * uintPtr)
{
  rt_native_method_enter(0x004CEAA0u, "Mtp_FindChunk", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)(uintValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(uintPtr)));
  uint32_t file_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(dataPtr)));
  uint32_t item_id = (uint32_t)uintValue;
  uint32_t raw_total = *(uint32_t *)igi_ptr((uintptr_t)(file_address + 4u));
  uint32_t chunk_total = ((raw_total & 0xff0000u) | (raw_total >> 0x10)) >> 8 | ((raw_total & 0xff00u) | (raw_total << 0x10)) << 8;
  uint32_t entry_offset = file_address + 0xcu;
  uint32_t raw_id = *(uint32_t *)igi_ptr((uintptr_t)(entry_offset));
  uint32_t entry_id = ((raw_id & 0xff0000u) | (raw_id >> 0x10)) >> 8 | ((raw_id & 0xff00u) | (raw_id << 0x10)) << 8;
  for (;;) {
    if (item_id == entry_id) {
      if (uintPtr != (unsigned int *)0) {
        uint32_t raw_size = *(uint32_t *)igi_ptr((uintptr_t)(entry_offset + 4u));
        uint32_t chunk_size = ((raw_size & 0xff0000u) | (raw_size >> 0x10)) >> 8 | ((raw_size & 0xff00u) | (raw_size << 0x10)) << 8;
        uint32_t size_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(uintPtr)));
        *(uint32_t *)igi_ptr((uintptr_t)(size_address)) = chunk_size;
      }
      return igi_ptr((uintptr_t)(entry_offset + 8u));
    }
    uint32_t raw_next_size = *(uint32_t *)igi_ptr((uintptr_t)(entry_offset + 4u));
    uint32_t next_size = ((raw_next_size & 0xff0000u) | (raw_next_size >> 0x10)) >> 8 | ((raw_next_size & 0xff00u) | (raw_next_size << 0x10)) << 8;
    entry_offset = entry_offset + ((next_size + 3u) & 0xfffffffcu) + 8u;
    if (chunk_total + 8u + file_address <= entry_offset) {
      break;
    }
    uint32_t raw_entry = *(uint32_t *)igi_ptr((uintptr_t)(entry_offset));
    entry_id = ((raw_entry & 0xff0000u) | (raw_entry >> 0x10)) >> 8 | ((raw_entry & 0xff00u) | (raw_entry << 0x10)) << 8;
  }
  return (void *)0;
}
