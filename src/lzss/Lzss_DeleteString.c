/*
 * Project I.G.I. (2000) - decompiled function 005304B0
 *
 * Name      : Lzss_DeleteString
 * Module    : lzss
 * Signature : void Lzss_DeleteString(LzssNode * lzssNode, short int16Value)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_DeleteString(LzssNode * lzssNode, short int16Value)
{
  int32_t tree = (int32_t)igi_guest_addr((const void *)(lzssNode));
  uint32_t param = (uint32_t)(int16Value);
  int32_t intValue1;
  uint32_t nextNode;

  intValue1 = tree + (int16_t)param * 6;
  if (*(int16_t *)(tree + (int16_t)param * 6) != 0) {
    if (*(int16_t *)(intValue1 + 4) == 0) {
      Lzss_ContractNode((LzssNode *)(uintptr_t)(tree), (short)(param), (short)(*(uint16_t *)(intValue1 + 2)));
      return;
    }
    if (*(int16_t *)(intValue1 + 2) == 0) {
      Lzss_ContractNode((LzssNode *)(uintptr_t)(tree), (short)(param), (short)(*(int16_t *)(intValue1 + 4)));
      return;
    }
    nextNode = Lzss_FindNextNode((LzssNode *)(uintptr_t)(tree), (short)(param));
    ((uint32_t (*)())Lzss_DeleteString)(tree,nextNode);
    Lzss_ReplaceNode((LzssNode *)(uintptr_t)(tree), (short)(param), (short)(nextNode));
  }
  return;

}
