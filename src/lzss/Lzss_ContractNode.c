/*
 * Project I.G.I. (2000) - decompiled function 00530520
 *
 * Name      : Lzss_ContractNode
 * Module    : lzss
 * Signature : void Lzss_ContractNode(int32_t parameter1,int16_t parameter2,int16_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_ContractNode(int32_t parameter1,int16_t parameter2,int16_t parameter3)
{
  int16_t *shortPointer1;
  int32_t integerValue2;

  shortPointer1 = (int16_t *)(parameter1 + parameter2 * 6);
  *(uint16_t *)(parameter1 + parameter3 * 6) = *(uint16_t *)(parameter1 + parameter2 * 6);
  integerValue2 = parameter1 + *shortPointer1 * 6;
  if (*(int16_t *)(parameter1 + 4 + *shortPointer1 * 6) == parameter2) {
    *(int16_t *)(integerValue2 + 4) = parameter3;
    *shortPointer1 = 0;
    return;
  }
  *(int16_t *)(integerValue2 + 2) = parameter3;
  *shortPointer1 = 0;
  return;
}
