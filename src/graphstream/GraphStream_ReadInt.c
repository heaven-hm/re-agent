/*
 * Project I.G.I. (2000) - decompiled function 004FA850
 *
 * Name      : GraphStream_ReadInt
 * Module    : graphstream
 * Signature : char GraphStream_ReadInt(GraphStream * graphStream, int * intPtr)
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

char GraphStream_ReadInt(GraphStream * graphStream, int * intPtr)
{
  rt_native_method_enter(0x004FA850u, "GraphStream_ReadInt", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(graphStream)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr)));
  uint32_t stream = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStream)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t fileHandle = *((uint32_t *)igi_ptr((uintptr_t)(stream + 4)));
  uint32_t readBlock;

  /* Retail reads five bytes into a stack block: a tag byte then the value. */
  readBlock = scratch_alloc(8, 4);
  File_Flush(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))));
  File_Read(((File *)igi_ptr((uintptr_t)((fileHandle)))), ((void *)igi_ptr((uintptr_t)((readBlock)))), (int)(5));
  *out = *((uint32_t *)igi_ptr((uintptr_t)(readBlock + 1)));
  return (char)(1);
}
