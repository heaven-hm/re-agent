/*
 * Project I.G.I. (2000) - decompiled function 004BB030
 *
 * Name      : Asm_AddString
 * Module    : asm
 * Signature : int Asm_AddString(QvmAsm * qvmAsm, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

int Asm_AddString(QvmAsm * qvmAsm, const char * text)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(qvmAsm));
  uint32_t quoted = (uint32_t)igi_guest_addr((const void *)(text));
  uint8_t byteValue1;
  uint32_t * uintPtr2;
  uint8_t * bytePtr3;
  int32_t intValue4;
  uint32_t * alloc;
  uint32_t uintValue6;
  uint32_t uintValue7;
  int32_t intValue8;
  uint8_t * bytePtr9;
  bool byteValue10;
  uint8_t localVar_800 [2048];

  intValue8 = 0;
  Asm_Unescape((char *)(uintptr_t)(localVar_800), (const char *)(uintptr_t)(quoted));
  alloc = *((uint32_t **)igi_ptr((uintptr_t)((valueA + 0x38))));
  for (uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(**(uint32_t **)(valueA + 0x38)))); uintPtr2 != (uint32_t *)0x0;
      uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)))) {
    bytePtr9 = localVar_800;
    bytePtr3 = ((uint8_t *)igi_ptr((uintptr_t)((alloc + 2))));
    do {
      byteValue1 = *bytePtr3;
      byteValue10 = byteValue1 < *bytePtr9;
      if (byteValue1 != *bytePtr9) {
label_004bb094:
        intValue4 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
        goto label_004bb099;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePtr3[1];
      byteValue10 = byteValue1 < bytePtr9[1];
      if (byteValue1 != bytePtr9[1]) goto label_004bb094;
      bytePtr3 = bytePtr3 + 2;
      bytePtr9 = bytePtr9 + 2;
    } while (byteValue1 != 0);
    intValue4 = 0;
label_004bb099:
    if (intValue4 == 0) {
      if (alloc != (uint32_t *)0x0) {
        return (int)(intValue8);
      }
      break;
    }
    intValue8 = intValue8 + 1;
    alloc = uintPtr2;
  }
  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x808,4))));
  alloc[1] = 0;
  *alloc = 0;
  List_AddTail((List *)(uintptr_t)(valueA + 0x38), (Node *)(uintptr_t)(alloc));
  uintValue6 = 0xffffffff;
  bytePtr3 = localVar_800;
  do {
    bytePtr9 = bytePtr3;
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    bytePtr9 = bytePtr3 + 1;
    byteValue1 = *bytePtr3;
    bytePtr3 = bytePtr9;
  } while (byteValue1 != 0);
  uintValue6 = ~uintValue6;
  bytePtr3 = bytePtr9 + -uintValue6;
  bytePtr9 = ((uint8_t *)igi_ptr((uintptr_t)((alloc + 2))));
  for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(bytePtr9))) = *((uint32_t *)igi_ptr((uintptr_t)(bytePtr3)));
    bytePtr3 = bytePtr3 + 4;
    bytePtr9 = bytePtr9 + 4;
  }
  for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *bytePtr9 = *bytePtr3;
    bytePtr3 = bytePtr3 + 1;
    bytePtr9 = bytePtr9 + 1;
  }
  return (int)(intValue8);

}
