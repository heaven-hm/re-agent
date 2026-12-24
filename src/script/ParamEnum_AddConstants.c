/*
 * Project I.G.I. (2000) - decompiled function 004F1DB0
 *
 * Name      : ParamEnum_AddConstants
 * Module    : script
 * Signature : void ParamEnum_AddConstants(ParamEnum * paramEnum, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamEnum_AddConstants(ParamEnum * paramEnum, const char * text)
{
  rt_native_method_enter(0x004F1DB0u, "ParamEnum_AddConstants", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((paramEnum))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t entry = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((paramEnum)))));
  uint32_t pattern = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t * alloc;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x480c,4))));
  alloc[0x1202] = pattern;
  alloc[1] = 0;
  *alloc = 0;
  Regex_Compile(((RegexState *)igi_ptr((uintptr_t)((alloc + 2)))), ((char *)igi_ptr((uintptr_t)((alloc + 0xa02)))), ((const char *)igi_ptr((uintptr_t)((pattern)))));
  List_AddTail(((List *)igi_ptr((uintptr_t)((entry)))), ((Node *)igi_ptr((uintptr_t)((alloc)))));
  return;

}
