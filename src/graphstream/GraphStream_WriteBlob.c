/*
 * Project I.G.I. (2000) - decompiled function 004FA7A0
 *
 * Name      : GraphStream_WriteBlob
 * Module    : graphstream
 * Signature : char GraphStream_WriteBlob(GraphStream * s, const void * arg2, int arg3)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

char GraphStream_WriteBlob(GraphStream * s, const void * arg2, int arg3)
{
  rt_native_method_enter(0x004FA7A0u, "GraphStream_WriteBlob", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(s)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)), (uint64_t)(uint32_t)(arg3));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((s)))));
  uint32_t data = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg2)))));
  uint32_t size = (uint32_t)(arg3);
  GraphStream_WriteUByte(((GraphStream *)igi_ptr((uintptr_t)((text)))), (uint8_t)(10));
  GraphStream_WriteInt(((GraphStream *)igi_ptr((uintptr_t)((text)))), (int)(size));
  File_Flush(*((uint32_t *)igi_ptr((uintptr_t)((text + 4)))));
  File_Write(*((uint32_t *)igi_ptr((uintptr_t)((text + 4)))),data,size);
  return (char)(1);

}
