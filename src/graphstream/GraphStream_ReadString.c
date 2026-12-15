/*
 * Project I.G.I. (2000) - decompiled function 004FA950
 *
 * Name      : GraphStream_ReadString
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadString(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_ReadString(int32_t arg1, uint32_t *arg2)
{
  uint32_t _local_103;
  uint32_t uVal1;
  uint32_t * uPtr2;
  uint8_t local_104;
  uint8_t local_103;
  uint32_t stackArr_102 [64];

  File_Flush(*(uint32_t *)(arg1 + 4));
  File_Read(*(uint32_t *)(arg1 + 4),&local_104,2);
  File_Flush(*(uint32_t *)(arg1 + 4));
  File_Read(*(uint32_t *)(arg1 + 4),stackArr_102,_local_103 & 0xff);
  uPtr2 = stackArr_102;
  for (uVal1 = (_local_103 & 0xff) >> 2; uVal1 != 0; uVal1 = uVal1 - 1) {
    *arg2 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    arg2 = arg2 + 1;
  }
  for (_local_103 = _local_103 & 3; _local_103 != 0; _local_103 = _local_103 - 1) {
    *(uint8_t *)arg2 = *(uint8_t *)uPtr2;
    uPtr2 = (uint32_t *)((int32_t)uPtr2 + 1);
    arg2 = (uint32_t *)((int32_t)arg2 + 1);
  }
  return 1;
}
