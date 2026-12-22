/*
 * Project I.G.I. (2000) - decompiled function 004B5D80
 *
 * Name      : Resource_ForEach
 * Module    : core
 * Signature : uint32_t Resource_ForEach(uint32_t param1, CodePointer * param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_ForEach(uint32_t param1, CodePointer * param2, uint32_t param3)
{
  int32_t loaded;
  char * charPtr2;
  char charValue3;
  char * charPtr4;
  int32_t loaded2;
  int32_t localVar_214;
  int32_t localVar_210;
  char * localVar_20c;
  uint32_t localVar_208;
  uint8_t localVar_204;
  char localVar_200 [512];

  loaded = Resource_IsLoaded((const char *)(uintptr_t)(param1), (Resource **)(uintptr_t)(&localVar_210));
  if ((loaded == 0) || (*(int32_t *)(localVar_210 + 0x24) != 4)) {
    File_ScanDir(param1,param2,param3);
  }
  else {
    charPtr4 = *(char **)(localVar_210 + 0x34);
    localVar_20c = localVar_200;
    localVar_204 = 0;
    charValue3 = *charPtr4;
    if (charValue3 != '\0') {
      do {
        loaded = 0;
        loaded2 = 0;
        if (charValue3 != '\0') {
          charPtr2 = charPtr4;
          do {
            if (charValue3 == ';') {
              loaded = loaded + 1;
              break;
            }
            loaded = loaded + 1;
            charPtr2[(int32_t)(localVar_200 + -(int32_t)charPtr4)] = *charPtr2;
            charValue3 = charPtr2[1];
            charPtr2 = charPtr2 + 1;
            loaded2 = loaded2 + 1;
          } while (charValue3 != '\0');
        }
        localVar_200[loaded2] = '\0';
        loaded2 = Resource_IsLoaded((const char *)(uintptr_t)(localVar_200), (Resource **)(uintptr_t)(&localVar_214));
        if (loaded2 != 0) {
          localVar_208 = *(uint32_t *)(localVar_214 + 0x28);
          (*param2)(&localVar_20c,param3);
        }
        charValue3 = charPtr4[loaded];
        charPtr4 = charPtr4 + loaded;
        if (charValue3 == '\0') {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}
