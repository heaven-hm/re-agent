/*
 * Project I.G.I. (2000) - decompiled function 004B1FC0
 *
 * Name      : File_Exists
 * Module    : core
 * Signature : uint32_t File_Exists(uint32_t path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Exists(uint32_t path)
{
  int32_t open_004B1510;

  open_004B1510 = File_Open_004B1510(path,&globalData_0053b604);
  if (open_004B1510 == 0) {
    return 0;
  }
  File_Close(open_004B1510);
  return 1;
}
