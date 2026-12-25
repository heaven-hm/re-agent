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

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

int GraphStream_PeekByte(GraphStream * graphStream)
{
  rt_native_method_enter(0x004FAA10u, "GraphStream_PeekByte", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(graphStream)));
  uint32_t stream = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStream)))));
  uint32_t fileHandle = *((uint32_t *)igi_ptr((uintptr_t)(stream + 4)));
  uint32_t byteSlot;
  uint32_t readWord;

  /* Retail reads the byte straight over its own argument slot and returns that
   * word's low byte, so the out-word starts as the stream pointer. */
  byteSlot = scratch_alloc(4, 4);
  *((uint32_t *)igi_ptr((uintptr_t)(byteSlot))) = stream;
  File_Flush(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))));
  File_Read(((File *)igi_ptr((uintptr_t)((fileHandle)))), ((void *)igi_ptr((uintptr_t)((byteSlot)))), (int)(1));
  File_Flush(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))));
  File_Seek(((File *)igi_ptr((uintptr_t)((fileHandle)))), (int)(0xffffffff), (int)(1));
  readWord = *((uint32_t *)igi_ptr((uintptr_t)(byteSlot)));
  return (int)(readWord & 0xff);
}
