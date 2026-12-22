/*
 * Project I.G.I. (2000) - decompiled function 00509480
 *
 * Name      : AIGraph_ReadNode
 * Module    : ai
 * Signature : void AIGraph_ReadNode(void * dataPtr, GraphStream ** graphStreamPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIGraph_ReadNode(void * dataPtr, GraphStream ** graphStreamPtr)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(graphStreamPtr));
  int32_t intValue1;
  int32_t intValue2;
  int32_t stackInt_8;
  uint8_t stackBytes_4 [4];

  intValue1 = arg;
  GraphStream_ReadInt((GraphStream *)(uintptr_t)(*(uint32_t *)(arg + 4)), (int *)(uintptr_t)(&arg));
  intValue2 = 0;
  if (0 < arg) {
    do {
      GraphStream_ReadInt((GraphStream *)(uintptr_t)(*(uint32_t *)(intValue1 + 4)), (int *)(uintptr_t)(stackBytes_4));
      GraphStream_ReadInt((GraphStream *)(uintptr_t)(*(uint32_t *)(intValue1 + 4)), (int *)(uintptr_t)(stackBytes_4));
      intValue2 = intValue2 + 1;
    } while (intValue2 < arg);
  }
  GraphStream_ReadInt((GraphStream *)(uintptr_t)(*(uint32_t *)(intValue1 + 4)), (int *)(uintptr_t)(&stackInt_8));
  intValue2 = 0;
  if (0 < stackInt_8) {
    do {
      GraphStream_ReadInt((GraphStream *)(uintptr_t)(*(uint32_t *)(intValue1 + 4)), (int *)(uintptr_t)(stackBytes_4));
      GraphStream_ReadInt((GraphStream *)(uintptr_t)(*(uint32_t *)(intValue1 + 4)), (int *)(uintptr_t)(stackBytes_4));
      intValue2 = intValue2 + 1;
    } while (intValue2 < stackInt_8);
  }
  return;

}
