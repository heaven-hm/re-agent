/*
 * Project I.G.I. (2000) - decompiled function 004B1690
 *
 * Name      : File_Close
 * Module    : core
 * Signature : void File_Close(File * file)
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

void File_Close(File * file)
{
  int32_t * filePtr = (int32_t *)igi_ptr((uintptr_t)(file));
  if (filePtr == (int32_t *)&globalData_00943980) {
    _globalData_00943988 = 0;
    return;
  }
  (**(CodePointer **)(&globalData_009436bc + *filePtr * 0x8c))(*filePtr,filePtr);
  return;

}
