/*
 * Project I.G.I. (2000) - decompiled function 004B12F0
 *
 * Name      : Alias_Set
 * Module    : misc
 * Signature : void Alias_Set(const char * arg1, const char * arg2)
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

void Alias_Set(const char * arg1, const char * arg2)
{
  char * name = (char *)igi_ptr((uintptr_t)(arg1));
  char * path = (char *)igi_ptr((uintptr_t)(arg2));
  char charValue1;
  int32_t find;
  int32_t intValue3;
  int32_t * ptrVal4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  char * charPtr7;
  char * entryOffset;

  find = Device_Find(path);
  if (find != 0) {
    Alias_Remove((const char *)(uintptr_t)(name));
    intValue3 = 0;
    ptrVal4 = &globalData_009423c0;
    while (*ptrVal4 != 0) {
      ptrVal4 = ptrVal4 + 0x25;
      intValue3 = intValue3 + 1;
      if (0x94363f < (int32_t)ptrVal4) {
        return;
      }
    }
    uintValue5 = 0xffffffff;
    do {
      charPtr7 = name;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr7 = name + 1;
      charValue1 = *name;
      name = charPtr7;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr7 = charPtr7 + -uintValue5;
    entryOffset = &globalData_00942330 + intValue3 * 0x94;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(entryOffset))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr7)));
      charPtr7 = charPtr7 + 4;
      entryOffset = entryOffset + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *entryOffset = *charPtr7;
      charPtr7 = charPtr7 + 1;
      entryOffset = entryOffset + 1;
    }
    uintValue5 = 0xffffffff;
    do {
      charPtr7 = path;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr7 = path + 1;
      charValue1 = *path;
      path = charPtr7;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr7 = charPtr7 + -uintValue5;
    entryOffset = &globalData_00942340 + intValue3 * 0x94;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(entryOffset))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr7)));
      charPtr7 = charPtr7 + 4;
      entryOffset = entryOffset + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *entryOffset = *charPtr7;
      charPtr7 = charPtr7 + 1;
      entryOffset = entryOffset + 1;
    }
    (&globalData_009423c0)[intValue3 * 0x25] = find;
  }
  return;

}
