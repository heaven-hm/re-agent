/*
 * Project I.G.I. (2000) - decompiled function 004B17F0
 *
 * Name      : File_Control
 * Module    : core
 * Signature : int File_Control(File * file, int intValue)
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

int File_Control(File * file, int intValue)
{
  int32_t * filePtr = (int32_t *)igi_ptr((uintptr_t)(file));
  uint32_t arg = (uint32_t)(intValue);
  (**(CodePointer **)(&globalData_009436e4 + *filePtr * 0x8c))(*filePtr,filePtr,arg);
  return (int)(0);

}
