/*
 * Project I.G.I. (2000) - decompiled function 004C0F50
 *
 * Name      : QvmAsm_OpPlain
 * Module    : qtask
 * Signature : void QvmAsm_OpPlain(uint32_t *parameter1,int32_t parameter2,uint8_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmAsm_OpPlain(uint32_t *parameter1,int32_t parameter2,uint8_t parameter3)
{
  uint32_t *unsignedPointer1;

  unsignedPointer1 = parameter1;
  parameter1 = (uint32_t *)((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(parameter1), 1)) << 8) | ((uint64_t)(parameter3) & 0xFFULL)));
  *unsignedPointer1 = 1;
  File_Write(*(uint32_t *)(parameter2 + 0x10),&parameter1,1);
  return;
}
