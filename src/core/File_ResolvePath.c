/*
 * Project I.G.I. (2000) - decompiled function 004B1020
 *
 * Name      : File_ResolvePath
 * Module    : core
 * Signature : int32_t File_ResolvePath(char * out, char * path, int32_t index)
 * Evidence  : CFG gate FAIL, structural score 0.333, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t File_ResolvePath(char * out, char * path, int32_t index)
{
  char charValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  int32_t intValue7;
  char * entryOffset;
  char * charPtr9;
  int32_t localVar_4;

  intValue7 = 0;
  entryOffset = &globalData_00942330;
label_004b1034:
  if (*(int32_t *)(entryOffset + 0x90) != 0) {
    uintValue4 = 0xffffffff;
    charPtr6 = entryOffset;
    do {
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr6 + 1;
    } while (charValue1 != '\0');
    intValue2 = Crt_StringCompareBounded(path,entryOffset,~uintValue4 - 1);
    if (intValue2 == 0) {
      entryOffset = &globalData_00942340 + intValue7 * 0x94;
      for (intValue2 = index; intValue2 != 0; intValue2 = intValue2 + -1) {
        intValue3 = Crt_StringFindChar(entryOffset,0x3b);
        if (intValue3 == 0) {
          Error_Show((const char *)(uintptr_t)(string_Error_in_alias_path_s_00546f1c), &globalData_00942340 + intValue7 * 0x94);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        entryOffset = (char *)(intValue3 + 1);
      }
      intValue7 = Crt_StringFindChar(entryOffset,0x3b);
      if (intValue7 == 0) {
        localVar_4 = 0;
      }
      else {
        localVar_4 = index + 1;
      }
      charValue1 = *entryOffset;
      charPtr6 = out;
      while ((charValue1 != ';' && (charValue1 != '\0'))) {
        *charPtr6 = charValue1;
        charPtr9 = entryOffset + 1;
        charPtr6 = charPtr6 + 1;
        entryOffset = entryOffset + 1;
        charValue1 = *charPtr9;
      }
      uintValue5 = 0xffffffff;
      entryOffset = path + (~uintValue4 - 1);
      do {
        charPtr9 = entryOffset;
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charPtr9 = entryOffset + 1;
        charValue1 = *entryOffset;
        entryOffset = charPtr9;
      } while (charValue1 != '\0');
      uintValue5 = ~uintValue5;
      entryOffset = charPtr9 + -uintValue5;
      for (uintValue4 = uintValue5 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *(uint32_t *)charPtr6 = *(uint32_t *)entryOffset;
        entryOffset = entryOffset + 4;
        charPtr6 = charPtr6 + 4;
      }
      for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *charPtr6 = *entryOffset;
        entryOffset = entryOffset + 1;
        charPtr6 = charPtr6 + 1;
      }
      uintValue4 = 0xffffffff;
      do {
        entryOffset = out;
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        entryOffset = out + 1;
        charValue1 = *out;
        out = entryOffset;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
      entryOffset = entryOffset + -uintValue4;
      charPtr6 = (char *)&globalData_00943a18;
      for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr6 = *(uint32_t *)entryOffset;
        entryOffset = entryOffset + 4;
        charPtr6 = charPtr6 + 4;
      }
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *charPtr6 = *entryOffset;
        entryOffset = entryOffset + 1;
        charPtr6 = charPtr6 + 1;
      }
      return localVar_4;
    }
  }
  entryOffset = entryOffset + 0x94;
  intValue7 = intValue7 + 1;
  if (0x9435af < (int32_t)entryOffset) goto code_r0x004b106e;
  goto label_004b1034;
code_r0x004b106e:
  uintValue4 = 0xffffffff;
  entryOffset = path;
  do {
    charPtr6 = entryOffset;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr6 = entryOffset + 1;
    charValue1 = *entryOffset;
    entryOffset = charPtr6;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  entryOffset = charPtr6 + -uintValue4;
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)out = *(uint32_t *)entryOffset;
    entryOffset = entryOffset + 4;
    out = out + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *out = *entryOffset;
    entryOffset = entryOffset + 1;
    out = out + 1;
  }
  uintValue4 = 0xffffffff;
  do {
    entryOffset = path;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    entryOffset = path + 1;
    charValue1 = *path;
    path = entryOffset;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  entryOffset = entryOffset + -uintValue4;
  charPtr6 = (char *)&globalData_00943a18;
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr6 = *(uint32_t *)entryOffset;
    entryOffset = entryOffset + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr6 = *entryOffset;
    entryOffset = entryOffset + 1;
    charPtr6 = charPtr6 + 1;
  }
  return 0;
}
