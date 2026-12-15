/*
 * Project I.G.I. (2000) - decompiled function 004B1730
 *
 * Name      : File_Seek
 * Module    : core
 * Signature : uint32_t File_Seek(int32_t * filePtr, uint32_t offset, uint32_t whence)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Seek(int32_t * filePtr, uint32_t offset, uint32_t whence)
{
  (**(CodePointer **)(&globalData_009436c8 + *filePtr * 0x8c))(*filePtr,filePtr,offset,whence);
  return 0;
}
