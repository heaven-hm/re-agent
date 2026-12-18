/*
 * Project I.G.I. (2000) - decompiled function 004CEAA0
 *
 * Name      : Mtp_FindChunk
 * Module    : misc
 * Signature : void * Mtp_FindChunk(const void * dataPtr, unsigned int uintValue, unsigned int * uintPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void * Mtp_FindChunk(const void * dataPtr, unsigned int uintValue, unsigned int * uintPtr)
{
  int32_t file = (int32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t itemId = (uint32_t)(uintValue);
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(uintPtr));
  uint32_t * uintPtr1;
  uint32_t uintValue2;
  uint32_t uintValue3;

  uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((file + 4))));
  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((file + 0xc))));
  uintValue3 = *uintPtr1;
  uintValue3 = (uintValue3 & 0xff0000 | uintValue3 >> 0x10) >> 8 | (uintValue3 & 0xff00 | uintValue3 << 0x10) << 8;
  while( true ) {
    if (itemId == uintValue3) {
      if (size != (uint32_t *)0x0) {
        uintValue2 = uintPtr1[1];
        *size = (uintValue2 & 0xff0000 | uintValue2 >> 0x10) >> 8 | (uintValue2 & 0xff00 | uintValue2 << 0x10) << 8;
      }
      return (void *)(uintPtr1 + 2);
    }
    uintValue3 = uintPtr1[1];
    uintPtr1 = (uint32_t *)((int32_t)uintPtr1 +
                     (((uintValue3 & 0xff0000 | uintValue3 >> 0x10) >> 8 |
                      (uintValue3 & 0xff00 | uintValue3 << 0x10) << 8) + 3 & 0xfffffffc) + 8);
    if ((uint32_t *)(((uintValue2 & 0xff0000 | uintValue2 >> 0x10) >> 8 | (uintValue2 << 0x10 | uintValue2 & 0xff00) << 8) +
                 8 + file) <= uintPtr1) break;
    uintValue3 = *uintPtr1;
    uintValue3 = (uintValue3 & 0xff0000 | uintValue3 >> 0x10) >> 8 | (uintValue3 & 0xff00 | uintValue3 << 0x10) << 8;
  }
  return (void *)((uint32_t *)0x0);

}
