/*
 * Project I.G.I. (2000) - decompiled function 005304B0
 *
 * Name      : Lzss_DeleteString
 * Module    : lzss
 * Signature : uint32_t Lzss_DeleteString(int32_t tree, uint32_t param)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

uint32_t Lzss_DeleteString(int32_t tree, uint32_t param)
{
  int32_t intValue1;
  uint32_t nextNode;

  intValue1 = tree + (int16_t)param * 6;
  if (*(int16_t *)(tree + (int16_t)param * 6) != 0) {
    if (*(int16_t *)(intValue1 + 4) == 0) {
      Lzss_ContractNode(tree,param,*(uint16_t *)(intValue1 + 2));
      return 0;
    }
    if (*(int16_t *)(intValue1 + 2) == 0) {
      Lzss_ContractNode(tree,param,*(int16_t *)(intValue1 + 4));
      return 0;
    }
    nextNode = Lzss_FindNextNode(tree,param);
    ((uint32_t (*)())Lzss_DeleteString)(tree,nextNode);
    Lzss_ReplaceNode(tree,param,nextNode);
  }
  return 0;
}
