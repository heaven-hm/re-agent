/*
 * Project I.G.I. (2000) - decompiled function 004B1730
 *
 * Name      : File_Seek
 * Module    : core
 * Signature : int File_Seek(File * file, int intValue, int intValue2)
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

int File_Seek(File * file, int intValue, int intValue2)
{
  int32_t * filePtr = (int32_t *)igi_ptr((uintptr_t)(file));
  uint32_t offset = (uint32_t)(intValue);
  uint32_t whence = (uint32_t)(intValue2);
  (**(CodePointer **)(&globalData_009436c8 + *filePtr * 0x8c))(*filePtr,filePtr,offset,whence);
  return (int)(0);

}
