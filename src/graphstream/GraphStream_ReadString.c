/*
 * Project I.G.I. (2000) - decompiled function 004FA950
 *
 * Name      : GraphStream_ReadString
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadString(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_ReadString(int32_t param1, uint32_t * param2)
{
  uint32_t _local_103;
  uint32_t uintValue1;
  uint32_t * uintPtr2;
  uint8_t localVar_104;
  uint8_t localVar_103;
  uint32_t stackBytes_102 [64];

  File_Flush(*(uint32_t *)(param1 + 4));
  File_Read((File *)(uintptr_t)(*(uint32_t *)(param1 + 4)), (void *)(uintptr_t)(&localVar_104), (int)(2));
  File_Flush(*(uint32_t *)(param1 + 4));
  File_Read((File *)(uintptr_t)(*(uint32_t *)(param1 + 4)), (void *)(uintptr_t)(stackBytes_102), (int)(_local_103 & 0xff));
  uintPtr2 = stackBytes_102;
  for (uintValue1 = (_local_103 & 0xff) >> 2; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
    *param2 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    param2 = param2 + 1;
  }
  for (_local_103 = _local_103 & 3; _local_103 != 0; _local_103 = _local_103 - 1) {
    *(uint8_t *)param2 = *(uint8_t *)uintPtr2;
    uintPtr2 = (uint32_t *)((int32_t)uintPtr2 + 1);
    param2 = (uint32_t *)((int32_t)param2 + 1);
  }
  return 1;
}
