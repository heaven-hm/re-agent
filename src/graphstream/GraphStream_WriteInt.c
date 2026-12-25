/*
 * Project I.G.I. (2000) - decompiled function 004FA620
 *
 * Name      : GraphStream_WriteInt
 * Module    : graphstream
 * Signature : char GraphStream_WriteInt(GraphStream * graphStream, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

char GraphStream_WriteInt(GraphStream * graphStream, int intValue)
{
  rt_native_method_enter(0x004FA620u, "GraphStream_WriteInt", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(graphStream)), (uint64_t)(uint32_t)(intValue));
  uint32_t stream = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStream)))));
  uint32_t fileHandle = *((uint32_t *)igi_ptr((uintptr_t)(stream + 4)));
  uint32_t value = (uint32_t)(intValue);
  uint32_t writeBlock;

  /* Retail writes a five byte record: tag 5, then the value little-endian. */
  writeBlock = scratch_alloc(8, 4);
  *((uint8_t *)igi_ptr((uintptr_t)(writeBlock))) = 5;
  *((uint32_t *)igi_ptr((uintptr_t)(writeBlock + 1))) = value;
  File_Flush(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))));
  File_Write(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))), writeBlock, 5);
  return (char)(1);
}
