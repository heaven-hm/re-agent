/*
 * Project I.G.I. (2000) - decompiled function 004B2070
 *
 * Name      : TexRes_Load
 * Module    : misc
 * Signature : int32_t TexRes_Load(uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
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

int32_t TexRes_Load(uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t local_4;

  iVal5 = 0;
  local_4 = 0;
  iVal1 = Chunk_FirstChild(arg1);
  if (iVal1 != 0) {
    do {
      if (arg3 <= iVal5) {
        return iVal5;
      }
      iVal2 = Chunk_Id(iVal1);
      if (iVal2 == 0x48584554) {
        uPtr3 = (uint32_t *)Chunk_Data(iVal1,arg1);
        iVal1 = Chunk_Next(iVal1);
        if ((uPtr3 == (uint32_t *)0x0) || (iVal1 == 0)) {
          return 0;
        }
        iVal5 = Chunk_Id(iVal1);
        if (iVal5 != 0x59444f42) {
          return 0;
        }
        iVal5 = Chunk_Data(iVal1,arg1);
        if (iVal5 == 0) {
          return 0;
        }
        uVal4 = Chunk_Data(iVal1,arg1);
        iVal5 = (uint32_t)*(uint16_t *)((int32_t)uPtr3 + 0x16) * (uint32_t)*(uint16_t *)((int32_t)uPtr3 + 0x12);
        Texture_Create(arg2,arg4,(int32_t)(iVal5 + (iVal5 >> 0x1f & 7U)) >> 3,
                       *(uint16_t *)((int32_t)uPtr3 + 0xe),*(uint16_t *)(uPtr3 + 4),*uPtr3,
                       *(uint16_t *)(uPtr3 + 3),uPtr3[1],uVal4);
        iVal5 = local_4 + 1;
        arg2 = arg2 + 0x24;
        local_4 = iVal5;
      }
      iVal1 = Chunk_Next(iVal1);
    } while (iVal1 != 0);
  }
  return iVal5;
}
