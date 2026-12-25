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
  uint32_t file = igi_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t itemId = (uint32_t)(uintValue);
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(uintPtr));
  uint32_t cursor;
  uint32_t declared_size;
  uint32_t chunkId;

  declared_size = *((uint32_t *)igi_ptr((uintptr_t)((file + 4))));
  cursor = file + 0xc;
  chunkId = *(uint32_t *)igi_ptr((uintptr_t)cursor);
  chunkId = (chunkId & 0xff0000 | chunkId >> 0x10) >> 8 | (chunkId & 0xff00 | chunkId << 0x10) << 8;
  while (true) {
    if (itemId == chunkId) {
      if (size != (uint32_t *)0x0) {
        declared_size = *(uint32_t *)igi_ptr((uintptr_t)(cursor + 4));
        *size = (declared_size & 0xff0000 | declared_size >> 0x10) >> 8 |
                (declared_size & 0xff00 | declared_size << 0x10) << 8;
      }
      return (void *)igi_ptr((uintptr_t)(cursor + 8));
    }
    chunkId = *(uint32_t *)igi_ptr((uintptr_t)(cursor + 4));
    cursor = cursor + (((chunkId & 0xff0000 | chunkId >> 0x10) >> 8 |
                        (chunkId & 0xff00 | chunkId << 0x10) << 8) + 3 & 0xfffffffc) + 8;
    if (((declared_size & 0xff0000 | declared_size >> 0x10) >> 8 |
         (declared_size << 0x10 | declared_size & 0xff00) << 8) + 8 + file <= cursor) break;
    chunkId = *(uint32_t *)igi_ptr((uintptr_t)cursor);
    chunkId = (chunkId & 0xff0000 | chunkId >> 0x10) >> 8 | (chunkId & 0xff00 | chunkId << 0x10) << 8;
  }
  return (void *)((uint32_t *)0x0);
}
