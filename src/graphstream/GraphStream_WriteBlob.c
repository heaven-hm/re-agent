/*
 * Project I.G.I. (2000) - decompiled function 004FA7A0
 *
 * Name      : GraphStream_WriteBlob
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteBlob(int32_t text, uint32_t data, uint32_t size)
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

uint32_t GraphStream_WriteBlob(int32_t text, uint32_t data, uint32_t size)
{
  GraphStream_WriteUByte(text,10);
  GraphStream_WriteInt(text,size);
  File_Flush(*((uint32_t *)igi_ptr((uintptr_t)((text + 4)))));
  File_Write(*((uint32_t *)igi_ptr((uintptr_t)((text + 4)))),data,size);
  return 1;
}
