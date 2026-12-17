/*
 * Project I.G.I. (2000) - decompiled function 00514680
 *
 * Name      : TerrChunk_Get
 * Module    : misc
 * Signature : uint32_t * TerrChunk_Get(int32_t coordX, int32_t coordY)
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

uint32_t * TerrChunk_Get(int32_t coordX, int32_t coordY)
{
  uint32_t * uintPtr1;
  uint32_t uintValue2;
  uint32_t * uintPtr3;

  uintValue2 = (uint32_t)(coordY * 0xb5af + coordX * 0x9d) % 0x1fd;
  uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00a7e080)[uintValue2 * 3]);
  uintPtr1 = *(uint32_t **)(uintptr_t)(int64_t)((&globalData_00a7e080)[uintValue2 * 3]);
  while( true ) {
    if (uintPtr1 == (uint32_t *)0x0) {
      if (globalData_00a7f880 != globalData_00a7f884) {
        uintPtr3 = (uint32_t *)
                 (*(int32_t *)(((uint32_t *)((uint8_t *)(globalData_00a7f87c) + (globalData_00a7f880 * 4)))) * globalData_00a7f888 + globalData_00a7f878);
        *(int32_t *)igi_ptr((uintptr_t)(globalData_00a7f88c + (intptr_t)uintPtr3)) = globalData_00a7f880;
        globalData_00a7f880 = globalData_00a7f880 + 1;
        uintPtr3[0xbba] = 0;
        uintPtr3[0xbbb] = coordX;
        uintPtr3[0xbbc] = coordY;
        uintPtr3[1] = 0;
        *uintPtr3 = 0;
        List_AddHead((List *)(uintptr_t)(&globalData_00a7e080 + uintValue2 * 3), (Node *)(uintptr_t)(uintPtr3));
        return uintPtr3;
      }
      Error_Show((const char *)(uintptr_t)(string_Out_of_terrain_renderchunks_0054ec04));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if ((uintPtr3[0xbbb] == coordX) && (uintPtr3[0xbbc] == coordY)) break;
    uintPtr3 = uintPtr1;
    uintPtr1 = (uint32_t *)*uintPtr1;
  }
  return uintPtr3;
}
