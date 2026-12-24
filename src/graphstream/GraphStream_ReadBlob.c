/*
 * Project I.G.I. (2000) - decompiled function 004FA9D0
 *
 * Name      : GraphStream_ReadBlob
 * Module    : graphstream
 * Signature : char GraphStream_ReadBlob(GraphStream * graphStream, void * dataPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

char GraphStream_ReadBlob(GraphStream * graphStream, void * dataPtr, int intValue)
{
  rt_native_method_enter(0x004FA9D0u, "GraphStream_ReadBlob", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStream))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)(intValue));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStream)))));
  uint32_t out = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t size = (uint32_t)(intValue);
  int32_t intValue1;
  uint32_t frame = src_guest_stack_alloc(8u);

  intValue1 = text;
  GraphStream_ReadByte(((GraphStream *)igi_ptr((uintptr_t)((text)))), ((uint8_t *)igi_ptr((uintptr_t)((frame + 12u)))));
  GraphStream_ReadInt(((GraphStream *)igi_ptr((uintptr_t)((intValue1)))), ((int *)igi_ptr((uintptr_t)((frame + 4u)))));
  File_Flush(*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 4)))));
  File_Read(((File *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 4)))))))), ((void *)igi_ptr((uintptr_t)((out)))), (int)(size));
  src_guest_stack_free(8u);
  return (char)(1);

}
