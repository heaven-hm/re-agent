/*
 * Project I.G.I. (2000) - decompiled function 004C0F50
 *
 * Name      : QvmAsm_OpPlain
 * Module    : qtask
 * Signature : void QvmAsm_OpPlain(int * intPtr, QvmAsm * qvmAsm, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmAsm_OpPlain(int * intPtr, QvmAsm * qvmAsm, int intValue)
{
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(qvmAsm));
  uint32_t opcode = (uint32_t)(intValue);
  uint32_t * uintPtr1;

  uintPtr1 = size;
  size = (uint32_t *)((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(size), 1)) << 8) | ((uint64_t)(opcode) & 0xFFULL)));
  *uintPtr1 = 1;
  File_Write(*(uint32_t *)(valueA + 0x10),&size,1);
  return;

}
