/*
 * Project I.G.I. (2000) - decompiled function 004C6160
 *
 * Name      : Terrain_LoadLightmaps
 * Module    : world
 * Signature : uint32_t Terrain_LoadLightmaps(int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Terrain_LoadLightmaps(int32_t task)
{
  char charValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t tMUs;
  int32_t intValue5;
  int32_t * ptrVal6;
  char * charPtr7;
  char * charPtr8;
  int32_t localVar_8;
  char * localVar_4;

  charPtr7 = (char *)(task + 0xe00);
  intValue5 = -1;
  charPtr8 = charPtr7;
  do {
    if (intValue5 == 0) break;
    intValue5 = intValue5 + -1;
    charValue1 = *charPtr8;
    charPtr8 = charPtr8 + 1;
  } while (charValue1 != '\0');
  if (intValue5 != -2) {
    localVar_4 = charPtr7;
    intValue5 = Resource_Exists(charPtr7);
    if (intValue5 != 0) {
      ptrVal3 = (int32_t *)Resource_Load(charPtr7,&localVar_8);
      *(int32_t **)(task + 0xdf8) = ptrVal3;
      if ((ptrVal3 != (int32_t *)0x0) && (intValue5 = 0, 0 < localVar_8)) {
        ptrVal6 = &globalData_00b81b20;
        do {
          intValue2 = *ptrVal3;
          ptrVal3 = ptrVal3 + 1;
          if (intValue2 != 0) {
            tMUs = Texture_GetTMUs();
            if (1 < tMUs) {
              Texture_SetActiveTMU(1);
            }
            Texture_Download(ptrVal6 + 2,*(uint32_t *)(task + 0xdf4),intValue2,intValue2,intValue2,1,ptrVal3)
            ;
            tMUs = Texture_GetTMUs();
            if (1 < tMUs) {
              Texture_SetActiveTMU(0xffffffff);
            }
            *ptrVal6 = intValue2;
            ptrVal6[1] = (int32_t)ptrVal3;
          }
          ptrVal6 = ptrVal6 + 0xb;
          ptrVal3 = (int32_t *)((int32_t)ptrVal3 + intValue2 * intValue2);
          intValue5 = intValue5 + 4 + intValue2 * intValue2;
        } while (intValue5 < localVar_8);
        charPtr7 = localVar_4;
      }
      Resource_Unload(charPtr7);
    }
  }
  return 0;
}
