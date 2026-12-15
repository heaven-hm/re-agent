/*
 * Project I.G.I. (2000) - decompiled function 004B1FF0
 *
 * Name      : TexRes_Count
 * Module    : misc
 * Signature : int32_t TexRes_Count(uint32_t parameter1)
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

int32_t TexRes_Count(uint32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue3 = 0;
  integerValue1 = Chunk_FirstChild(parameter1);
  do {
    if (integerValue1 == 0) {
      return integerValue3;
    }
    integerValue2 = Chunk_Id(integerValue1);
    if (integerValue2 == 0x48584554) {
      integerValue1 = Chunk_Next(integerValue1);
      if (((integerValue1 == 0) || (integerValue2 = Chunk_Id(integerValue1), integerValue2 != 0x59444f42)) ||
         (integerValue2 = Chunk_Data(integerValue1,parameter1), integerValue2 == 0)) {
        return 0;
      }
      integerValue3 = integerValue3 + 1;
    }
    integerValue1 = Chunk_Next(integerValue1);
  } while( true );
}
