/*
 * Project I.G.I. (2000) - decompiled function 004B5D80
 *
 * Name      : Resource_ForEach
 * Module    : core
 * Signature : uint32_t Resource_ForEach(uint32_t arg1, CodePointer *arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_ForEach(uint32_t arg1, CodePointer *arg2, uint32_t arg3)
{
  int32_t iVal1;
  char * cPtr2;
  char cVal3;
  char * cPtr4;
  int32_t iVal5;
  int32_t local_214;
  int32_t local_210;
  char * local_20c;
  uint32_t local_208;
  uint8_t local_204;
  char local_200 [512];

  iVal1 = Resource_IsLoaded(arg1,&local_210);
  if ((iVal1 == 0) || (*(int32_t *)(local_210 + 0x24) != 4)) {
    File_ScanDir(arg1,arg2,arg3);
  }
  else {
    cPtr4 = *(char **)(local_210 + 0x34);
    local_20c = local_200;
    local_204 = 0;
    cVal3 = *cPtr4;
    if (cVal3 != '\0') {
      do {
        iVal1 = 0;
        iVal5 = 0;
        if (cVal3 != '\0') {
          cPtr2 = cPtr4;
          do {
            if (cVal3 == ';') {
              iVal1 = iVal1 + 1;
              break;
            }
            iVal1 = iVal1 + 1;
            cPtr2[(int32_t)(local_200 + -(int32_t)cPtr4)] = *cPtr2;
            cVal3 = cPtr2[1];
            cPtr2 = cPtr2 + 1;
            iVal5 = iVal5 + 1;
          } while (cVal3 != '\0');
        }
        local_200[iVal5] = '\0';
        iVal5 = Resource_IsLoaded(local_200,&local_214);
        if (iVal5 != 0) {
          local_208 = *(uint32_t *)(local_214 + 0x28);
          (*arg2)(&local_20c,arg3);
        }
        cVal3 = cPtr4[iVal1];
        cPtr4 = cPtr4 + iVal1;
        if (cVal3 == '\0') {
          return;
        }
      } while( true );
    }
  }
  return;
}
