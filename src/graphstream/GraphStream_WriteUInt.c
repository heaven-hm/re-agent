/*
 * Project I.G.I. (2000) - decompiled function 004FA5E0
 *
 * Name      : GraphStream_WriteUInt
 * Module    : graphstream
 * Signature : char GraphStream_WriteUInt(GraphStream * graphStream, uint32_t uintValue)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

char GraphStream_WriteUInt(GraphStream * graphStream, uint32_t uintValue)
{
  rt_native_method_enter(0x004FA5E0u, "GraphStream_WriteUInt", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(graphStream)), (uint64_t)(uint32_t)(uintValue));
  uint32_t stream = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStream)))));
  uint32_t fileHandle = *((uint32_t *)igi_ptr((uintptr_t)(stream + 4)));
  uint32_t record;

  /* Retail writes a five byte record: tag 4, then the value. */
  record = scratch_alloc(8, 4);
  *((uint8_t *)igi_ptr((uintptr_t)(record))) = 4;
  *((uint32_t *)igi_ptr((uintptr_t)(record + 1))) = uintValue;
  File_Flush(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))));
  File_Write(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))), record, 5);
  return (char)(1);
}
