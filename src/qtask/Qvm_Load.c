/*
 * Project I.G.I. (2000) - decompiled function 004BD220
 *
 * Name      : Qvm_Load
 * Module    : qtask
 * Signature : uint32_t * Qvm_Load(uint32_t parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t * Qvm_Load(uint32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  char *codePointer1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;

  unsignedValue3 = parameter1;
  codePointer1 = (char *)Resource_Load(parameter1,&parameter1);
  if ((((codePointer1 != (char *)0x0) && (0x3b < parameter1)) && (*codePointer1 == 'L')) &&
     (((codePointer1[1] == 'O' && (codePointer1[2] == 'O')) &&
      ((codePointer1[3] == 'P' && (*(int32_t *)(codePointer1 + 4) == 8)))))) {
    if (4 < *(int32_t *)(codePointer1 + 8)) {
      integerValue4 = parameter2;
      if (parameter2 == 0) {
        integerValue4 = *(int32_t *)(codePointer1 + 0x34);
      }
      if (parameter3 == 0) {
        parameter3 = *(int32_t *)(codePointer1 + 0x38);
      }
      if (integerValue4 == 0) {
        integerValue4 = 0x800;
      }
      if (parameter3 == 0) {
        parameter3 = 0x100;
      }
      unsignedValue5 = integerValue4 + 3U >> 2;
      unsignedValue3 = (unsignedValue5 + *(int32_t *)(codePointer1 + 0x14) * 2 + parameter3) * 4 + 0x46c;
      unsignedPointer2 = (uint32_t *)Mem_Alloc(unsignedValue3,4);
      unsignedPointer6 = unsignedPointer2;
      for (unsignedValue3 = unsignedValue3 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *unsignedPointer6 = 0;
        unsignedPointer6 = unsignedPointer6 + 1;
      }
      for (integerValue4 = 0; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *(uint8_t *)unsignedPointer6 = 0;
        unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
      }
      *unsignedPointer2 = codePointer1 + *(int32_t *)(codePointer1 + 0x2c);
      unsignedPointer6 = unsignedPointer2 + 0x11b;
      unsignedPointer2[1] = *(uint32_t *)(codePointer1 + 0x30);
      unsignedPointer2[9] = unsignedPointer6;
      unsignedPointer2[0x11a] = codePointer1;
      unsignedPointer6 = unsignedPointer6 + unsignedValue5;
      unsignedPointer2[10] = unsignedPointer6;
      *(uint8_t *)(unsignedPointer2 + 0x9a) = 0;
      *(uint8_t *)(unsignedPointer2 + 0x1a) = 0;
      unsignedPointer2[0x18] = unsignedPointer6 + parameter3;
      integerValue4 = *(int32_t *)(codePointer1 + 0x14);
      unsignedPointer2[6] = unsignedValue5;
      unsignedPointer2[7] = parameter3;
      unsignedPointer2[2] = unsignedValue5;
      unsignedPointer2[0x19] = unsignedPointer6 + parameter3 + integerValue4;
      unsignedPointer2[3] = parameter3;
      if (*(int32_t *)(codePointer1 + 0x14) != 0) {
        unsignedPointer2[0x16] = codePointer1 + *(int32_t *)(codePointer1 + 0xc);
        unsignedPointer2[0x17] = codePointer1 + *(int32_t *)(codePointer1 + 0x10);
        unsignedPointer2[0x14] = *(uint32_t *)(codePointer1 + 0x14);
        unsignedPointer2[0x15] = *(uint32_t *)(codePointer1 + 0x18);
      }
      if (*(int32_t *)(codePointer1 + 0x24) != 0) {
        unsignedPointer2[0x10] = codePointer1 + *(int32_t *)(codePointer1 + 0x1c);
        unsignedPointer2[0x11] = codePointer1 + *(int32_t *)(codePointer1 + 0x20);
        unsignedPointer2[0xe] = *(uint32_t *)(codePointer1 + 0x24);
        unsignedPointer2[0xf] = *(uint32_t *)(codePointer1 + 0x28);
      }
      return unsignedPointer2;
    }
    Resource_Unload(unsignedValue3);
  }
  return (uint32_t *)0x0;
}
