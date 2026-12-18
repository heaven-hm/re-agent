/*
 * Project I.G.I. (2000) - decompiled function 004B09C0
 *
 * Name      : Wildcard_Find
 * Module    : misc
 * Signature : int Wildcard_Find(int * intPtr, int * intPtr2, int * intPtr3, const char * text2, const char * str, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int Wildcard_Find(int * intPtr, int * intPtr2, int * intPtr3, const char * text2, const char * str, int intValue)
{
  uint32_t start = (uint32_t)igi_guest_addr((const void *)(intPtr));
  uint32_t end = (uint32_t)igi_guest_addr((const void *)(intPtr2));
  uint32_t groups = (uint32_t)igi_guest_addr((const void *)(intPtr3));
  uint32_t wildcard = (uint32_t)igi_guest_addr((const void *)(text2));
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(str));
  uint32_t nocase = (uint32_t)(intValue);
  uint8_t localVar_200 [512];

  Wildcard_ToRegex((char *)(uintptr_t)(localVar_200), (const char *)(uintptr_t)(wildcard));
  Regex_Find((int *)(uintptr_t)(start), (int *)(uintptr_t)(end), (int *)(uintptr_t)(groups), (const char *)(uintptr_t)(localVar_200), (const char *)(uintptr_t)(text), (int)(nocase));
  return (int)(0);

}
