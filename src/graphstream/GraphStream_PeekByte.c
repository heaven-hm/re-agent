/*
 * Project I.G.I. (2000) - decompiled function 004FAA10
 *
 * Name      : GraphStream_PeekByte
 * Module    : graphstream
 * Signature : int GraphStream_PeekByte(GraphStream * graphStream)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

int GraphStream_PeekByte(GraphStream * graphStream)
{
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(graphStream));
  uint32_t uintValue1;

  uintValue1 = text;
  File_Flush(*((uint32_t *)igi_ptr((uintptr_t)((text + 4)))));
  File_Read((File *)(uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((uintValue1 + 4))))), (void *)(uintptr_t)(&text), (int)(1));
  File_Flush(*((uint32_t *)igi_ptr((uintptr_t)((uintValue1 + 4)))));
  File_Seek((File *)(uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((uintValue1 + 4))))), (int)(0xffffffff), (int)(1));
  return (int)(text & 0xff);

}
