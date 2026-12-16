/*
 * Project I.G.I. (2000) - decompiled function 004FA9D0
 *
 * Name      : GraphStream_ReadBlob
 * Module    : graphstream
 * Signature : char GraphStream_ReadBlob(GraphStream * s, void * arg2, int arg3)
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

char GraphStream_ReadBlob(GraphStream * s, void * arg2, int arg3)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(s));
  uint32_t out = (uint32_t)igi_guest_addr((const void *)(arg2));
  uint32_t size = (uint32_t)(arg3);
  int32_t intValue1;
  uint8_t localVar_4 [4];

  intValue1 = text;
  GraphStream_ReadByte((GraphStream *)(uintptr_t)(text), (uint8_t *)(uintptr_t)(&text));
  GraphStream_ReadInt((GraphStream *)(uintptr_t)(intValue1), (int *)(uintptr_t)(localVar_4));
  File_Flush(*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 4)))));
  File_Read((File *)(uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 4))))), (void *)(uintptr_t)(out), (int)(size));
  return (char)(1);

}
