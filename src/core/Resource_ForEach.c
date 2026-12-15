/*
 * Project I.G.I. (2000) - decompiled function 004B5D80
 *
 * Name      : Resource_ForEach
 * Module    : core
 * Signature : void Resource_ForEach(uint32_t parameter1,CodePointer *parameter2,uint32_t parameter3)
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

void Resource_ForEach(uint32_t parameter1,CodePointer *parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  char *codePointer2;
  char characterValue3;
  char *codePointer4;
  int32_t integerValue5;
  int32_t localValue_214;
  int32_t localValue_210;
  char *localValue_20c;
  uint32_t localValue_208;
  uint8_t localValue_204;
  char localValue_200 [512];

  integerValue1 = Is_ResourceLoaded(parameter1,&localValue_210);
  if ((integerValue1 == 0) || (*(int32_t *)(localValue_210 + 0x24) != 4)) {
    Sys_IllegalDeviceNameInP(parameter1,parameter2,parameter3);
  }
  else {
    codePointer4 = *(char **)(localValue_210 + 0x34);
    localValue_20c = localValue_200;
    localValue_204 = 0;
    characterValue3 = *codePointer4;
    if (characterValue3 != '\0') {
      do {
        integerValue1 = 0;
        integerValue5 = 0;
        if (characterValue3 != '\0') {
          codePointer2 = codePointer4;
          do {
            if (characterValue3 == ';') {
              integerValue1 = integerValue1 + 1;
              break;
            }
            integerValue1 = integerValue1 + 1;
            codePointer2[(int32_t)(localValue_200 + -(int32_t)codePointer4)] = *codePointer2;
            characterValue3 = codePointer2[1];
            codePointer2 = codePointer2 + 1;
            integerValue5 = integerValue5 + 1;
          } while (characterValue3 != '\0');
        }
        localValue_200[integerValue5] = '\0';
        integerValue5 = Is_ResourceLoaded(localValue_200,&localValue_214);
        if (integerValue5 != 0) {
          localValue_208 = *(uint32_t *)(localValue_214 + 0x28);
          (*parameter2)(&localValue_20c,parameter3);
        }
        characterValue3 = codePointer4[integerValue1];
        codePointer4 = codePointer4 + integerValue1;
        if (characterValue3 == '\0') {
          return;
        }
      } while( true );
    }
  }
  return;
}
