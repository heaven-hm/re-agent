/*
 * Project I.G.I. (2000) - decompiled function 004BD3F0
 *
 * Name      : Qvm_CallHandler
 * Module    : qtask
 * Signature : void Qvm_CallHandler(int intValue, int intValue2, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_CallHandler(int intValue, int intValue2, void * dataPtr, void * dataPtr2)
{
  int32_t opcode = (int32_t)(intValue);
  int32_t slot = (int32_t)(intValue2);
  uint32_t valueA = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t valueB = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  if ((((-1 < opcode) && (opcode < 0x31)) && (-1 < slot)) &&
     ((slot < 4 && (*(CodePointer **)(&globalData_00a96108 + (slot + opcode * 6) * 4) != (CodePointer *)0x0)))) {
    (**(CodePointer **)(&globalData_00a96108 + (slot + opcode * 6) * 4))(valueA,valueB,opcode,slot);
  }
  return;

}
