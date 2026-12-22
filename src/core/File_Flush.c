/*
 * Project I.G.I. (2000) - decompiled function 004B17C0
 *
 * Name      : File_Flush
 * Module    : core
 * Signature : uint32_t File_Flush(int32_t * filePtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Flush(int32_t * filePtr)
{
  (**(CodePointer **)(&globalData_009436e4 + *filePtr * 0x8c))(*filePtr,filePtr,0);
  return 0;
}
