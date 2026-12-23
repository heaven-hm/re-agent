/*
 * Project I.G.I. (2000) - decompiled function 00517A30
 *
 * Name      : Iff_ParseList
 * Module    : iff
 * Signature : IffNode * Iff_ParseList(unsigned char * bytePtr, int intValue, IffNode * iffNode)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_ParseList(unsigned char * bytePtr, int intValue, IffNode * iffNode)
{
  uint32_t * data = (uint32_t *)igi_ptr((uintptr_t)(bytePtr));
  int32_t size = (int32_t)(intValue);
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(iffNode));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * alloc;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t * uintPtr6;
  uint32_t * localVar_4;

  uintValue5 = 0;
  localVar_4 = (uint32_t *)0x0;
  uintPtr6 = data;
  while ((int32_t)uintValue5 < size) {
    intValue2 = Iff_ReadLong(uintValue5 + (int32_t)data);
    if (localVar_4 == (uint32_t *)0x0) {
      alloc = (uint32_t *)Mem_Alloc(0x20,4);
      localVar_4 = alloc;
    }
    else {
      alloc = (uint32_t *)Mem_Alloc(0x20,4);
      *uintPtr6 = alloc;
    }
    *alloc = 0;
    alloc[2] = 0;
    alloc[4] = intValue2;
    alloc[5] = 0;
    uintValue4 = Iff_ReadLong(uintValue5 + 4 + (int32_t)data);
    alloc[6] = uintValue4;
    intValue1 = uintValue5 + 8 + (int32_t)data;
    alloc[7] = intValue1;
    alloc[1] = parent;
    alloc[3] = 0;
    if (intValue2 == 0x464f524d) {
      uintValue4 = Iff_ReadLong(intValue1);
      alloc[5] = uintValue4;
      uintValue4 = ((uint32_t * (*)())Iff_ParseList)(uintValue5 + 0xc + (int32_t)data,alloc[6] + -4,alloc);
      alloc[2] = uintValue4;
    }
    uintValue5 = uintValue5 + 8 + alloc[6];
    uintPtr6 = alloc;
    if ((uintValue5 & 1) != 0) {
      uintValue5 = uintValue5 + 1;
    }
  }
  return (IffNode *)(localVar_4);

}
