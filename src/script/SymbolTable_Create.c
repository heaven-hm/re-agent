/*
 * Project I.G.I. (2000) - decompiled function 004C0360
 *
 * Name      : SymbolTable_Create
 * Module    : script
 * Signature : SymbolTable * SymbolTable_Create(unsigned int uintValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

SymbolTable * SymbolTable_Create(unsigned int uintValue)
{
  rt_native_method_enter(0x004C0360u, "SymbolTable_Create", 1u, (uint64_t)(uint32_t)(uintValue));
  int32_t count = (int32_t)(uintValue);
  int32_t * ptrVal1;
  int32_t alloc;
  int32_t intValue3;

  ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)(Mem_Alloc(8,4))));
  ptrVal1[1] = count;
  alloc = Mem_Alloc(count * 0xc,4);
  *ptrVal1 = alloc;
  if (count == 0) {
    return ((SymbolTable *)igi_ptr((uintptr_t)((ptrVal1))));
  }
  alloc = 0;
  do {
    *((int32_t *)igi_ptr((uintptr_t)((*ptrVal1 + alloc)))) = (int32_t)(((int32_t *)igi_ptr((uintptr_t)((*ptrVal1 + alloc)))) + 1);
    intValue3 = *ptrVal1 + alloc;
    alloc = alloc + 0xc;
    count = count + -1;
    *((int32_t *)igi_ptr((uintptr_t)((intValue3 + 8)))) = intValue3;
    *((uint32_t *)igi_ptr((uintptr_t)((*ptrVal1 + -8 + alloc)))) = 0;
  } while (count != 0);
  return ((SymbolTable *)igi_ptr((uintptr_t)((ptrVal1))));

}
