/*
 * Project I.G.I. (2000) - decompiled function 004C6160
 *
 * Name      : Terrain_LoadLightmaps
 * Module    : world
 * Signature : void Terrain_LoadLightmaps(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Terrain_LoadLightmaps(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  char *codePointer7;
  char *codePointer8;
  int32_t localValue_8;
  char *localValue_4;

  codePointer7 = (char *)(parameter1 + 0xe00);
  integerValue5 = -1;
  codePointer8 = codePointer7;
  do {
    if (integerValue5 == 0) break;
    integerValue5 = integerValue5 + -1;
    characterValue1 = *codePointer8;
    codePointer8 = codePointer8 + 1;
  } while (characterValue1 != '\0');
  if (integerValue5 != -2) {
    localValue_4 = codePointer7;
    integerValue5 = Resource_Exists(codePointer7);
    if (integerValue5 != 0) {
      pointerValue3 = (int32_t *)Resource_Load(codePointer7,&localValue_8);
      *(int32_t **)(parameter1 + 0xdf8) = pointerValue3;
      if ((pointerValue3 != (int32_t *)0x0) && (integerValue5 = 0, 0 < localValue_8)) {
        pointerValue6 = &globalData_00b81b20;
        do {
          integerValue2 = *pointerValue3;
          pointerValue3 = pointerValue3 + 1;
          if (integerValue2 != 0) {
            integerValue4 = Texture_GetTMUs();
            if (1 < integerValue4) {
              Texture_SetActiveTMU(1);
            }
            Texture_Download(pointerValue6 + 2,*(uint32_t *)(parameter1 + 0xdf4),integerValue2,integerValue2,integerValue2,1,pointerValue3)
            ;
            integerValue4 = Texture_GetTMUs();
            if (1 < integerValue4) {
              Texture_SetActiveTMU(0xffffffff);
            }
            *pointerValue6 = integerValue2;
            pointerValue6[1] = (int32_t)pointerValue3;
          }
          pointerValue6 = pointerValue6 + 0xb;
          pointerValue3 = (int32_t *)((int32_t)pointerValue3 + integerValue2 * integerValue2);
          integerValue5 = integerValue5 + 4 + integerValue2 * integerValue2;
        } while (integerValue5 < localValue_8);
        codePointer7 = localValue_4;
      }
      Resource_Unload(codePointer7);
    }
  }
  return;
}
