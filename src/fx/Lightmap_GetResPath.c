/*
 * Project I.G.I. (2000) - decompiled function 005210E0
 *
 * Name      : Lightmap_GetResPath
 * Module    : fx
 * Signature : char * Lightmap_GetResPath(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

#define US_LIGHTMAP_RES_PATH 0x00A83B54u /* 256-byte resource path buffer */

char * Lightmap_GetResPath(void)
{
  char *path = (char *)igi_ptr((uintptr_t)US_LIGHTMAP_RES_PATH);

  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(path))), string_MISSION_s_s_0054f070, string_lightmaps_0054f064,
                      string_lightmaps_res_0054f080);
  return path;
}
