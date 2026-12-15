/*
 * Project I.G.I. (2000) - decompiled function 004B1FF0
 *
 * Name      : TexRes_Count
 * Module    : misc
 * Signature : int32_t TexRes_Count(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t TexRes_Count(uint32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;

  iVal3 = 0;
  iVal1 = Chunk_FirstChild(arg1);
  do {
    if (iVal1 == 0) {
      return iVal3;
    }
    iVal2 = Chunk_Id(iVal1);
    if (iVal2 == 0x48584554) {
      iVal1 = Chunk_Next(iVal1);
      if (((iVal1 == 0) || (iVal2 = Chunk_Id(iVal1), iVal2 != 0x59444f42)) ||
         (iVal2 = Chunk_Data(iVal1,arg1), iVal2 == 0)) {
        return 0;
      }
      iVal3 = iVal3 + 1;
    }
    iVal1 = Chunk_Next(iVal1);
  } while( true );
}
