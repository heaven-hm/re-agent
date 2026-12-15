/*
 * Project I.G.I. (2000) - decompiled function 004A60E8
 *
 * Name      : Unresolved_004A60E8
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A60E8(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A60E8(void)
{
  void * ptrVal1;
  char * charPtr2;
  int32_t localVar_c;
  int32_t localVar_8;

  if (globalData_00c32548 == 0) {
    Unresolved_004AA562();
  }
  GetModuleFileNameA((HMODULE)0x0,&globalData_009360b4,0x104);
  _globalData_0093609c = &globalData_009360b4;
  charPtr2 = &globalData_009360b4;
  if ((*(uint32_t *)igi_ptr((uintptr_t)globalData_00c32554)) != '\0') {
    charPtr2 = globalData_00c32554;
  }
  Unresolved_004A6181(charPtr2,0,0,&localVar_8,&localVar_c);
  ptrVal1 = Crt_MemoryAlloc(localVar_c + localVar_8 * 4);
  if (ptrVal1 == (void *)0x0) {
    Unresolved_004A51EB(8);
  }
  Unresolved_004A6181(charPtr2,ptrVal1,(void *)((int32_t)ptrVal1 + localVar_8 * 4),&localVar_8,&localVar_c);
  _globalData_00936084 = ptrVal1;
  _globalData_00936080 = localVar_8 + -1;
  return 0;
}
