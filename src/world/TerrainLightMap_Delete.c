/*
 * Project I.G.I. (2000) - decompiled function 004F86E0
 *
 * Name      : TerrainLightMap_Delete
 * Module    : world
 * Signature : void TerrainLightMap_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainLightMap_Delete(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  if (*(char *)(parameter1 + 0xcd) != '\0') {
    if (*(char *)(parameter1 + 0xca) == '\0') {
      integerValue2 = *(int32_t *)(parameter1 + 0xd8);
      integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdec);
      integerValue1 = integerValue3 + -1;
      if (integerValue2 != integerValue1) {
        integerValue3 = *(int32_t *)(&globalData_00bc009c + integerValue3 * 4);
        (&globalData_00bc00a0)[integerValue2] = integerValue3;
        *(int32_t *)(integerValue3 + 0xd8) = integerValue2;
      }
      *(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdec) = integerValue1;
      if ((*(int32_t *)(parameter1 + 0x108) != 0) && ((&globalData_00b81b24)[*(int32_t *)(parameter1 + 0xdc) * 0xb] == 0)
         ) {
        Struct_Clear36(*(int32_t *)(parameter1 + 0x108));
      }
    }
    DynCube_Remove(*(uint32_t *)(parameter1 + 0x68),parameter1);
  }
  return;
}
