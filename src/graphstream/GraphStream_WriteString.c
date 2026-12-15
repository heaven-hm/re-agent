/*
 * Project I.G.I. (2000) - decompiled function 004FA730
 *
 * Name      : GraphStream_WriteString
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteString(int32_t arg1, char *arg2)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_WriteString(int32_t arg1, char *arg2)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  char * cPtr4;
  uint8_t local_104;
  uint8_t local_103;
  char local_102 [258];

  uVal2 = 0xffffffff;
  local_104 = 9;
  cPtr4 = arg2;
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr4;
    cPtr4 = cPtr4 + 1;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  local_103 = (uint8_t)uVal2;
  cPtr4 = local_102;
  for (uVal3 = uVal2 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
    *(uint32_t *)cPtr4 = *(uint32_t *)arg2;
    arg2 = arg2 + 4;
    cPtr4 = cPtr4 + 4;
  }
  for (uVal3 = uVal2 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr4 = *arg2;
    arg2 = arg2 + 1;
    cPtr4 = cPtr4 + 1;
  }
  File_Flush(*(uint32_t *)(arg1 + 4));
  File_Write(*(uint32_t *)(arg1 + 4),&local_104,uVal2 + 2);
  return 1;
}
