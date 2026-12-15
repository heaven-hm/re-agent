/*
 * Project I.G.I. (2000) - decompiled function 00490F10
 *
 * Name      : Movie_Draw
 * Module    : movie
 * Signature : uint32_t Movie_Draw(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_Draw(int32_t *arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;

  ptrVal3 = arg1;
  if (arg1[8] != arg1[7]) {
    Movie_BlitFrame(arg1);
    if ((char)arg1[0x5a] != '\0') {
      iVal5 = *arg1;
      Frame_Reset();
      Scene_Select(arg1 + 0x5b,1);
      iVal1 = arg1[0x453];
      if (iVal1 < arg1[0x452]) {
        if (arg1[iVal1 * 0x1f + 0x7a] + arg1[iVal1 * 0x1f + 0x78] +
            arg1[iVal1 * 0x1f + 0x77] < iVal5) {
          arg1[0x453] = iVal1 + 1;
        }
        else {
          iVal2 = arg1[iVal1 * 0x1f + 0x77];
          arg1 = (int32_t *)0x3f800000;
          if (iVal2 <= iVal5) {
            if (ptrVal3[iVal1 * 0x1f + 0x75] != -1) {
              iVal4 = ptrVal3[iVal1 * 0x1f + 0x79] + iVal2;
              if (iVal5 < iVal4) {
                arg1 = (int32_t *)(uintptr_t)(int64_t)((1.0 - (float)(iVal4 - iVal5) / (float)ptrVal3[iVal1 * 0x1f + 0x79]))
                ;
              }
            }
            if ((ptrVal3[iVal1 * 0x1f + 0x76] != -1) &&
               (ptrVal3[iVal1 * 0x1f + 0x78] + iVal2 <= iVal5)) {
              arg1 = (int32_t *)(uintptr_t)(int64_t)(((float)((ptrVal3[iVal1 * 0x1f + 0x7a] - iVal5) +
                                        ptrVal3[iVal1 * 0x1f + 0x78] + iVal2) /
                               (float)ptrVal3[iVal1 * 0x1f + 0x7a]));
            }
            iVal5 = 0;
            if (0 < ptrVal3[iVal1 * 0x1f + 0x7b]) {
              ptrVal6 = ptrVal3 + iVal1 * 0x1f + 0x88;
              do {
                *(float *)(*ptrVal6 + 0x14) =
                     igi_pointer_float(arg1) * (float)ptrVal3[iVal1 * 0x1f + 0x7c] * 128.0;
                *(float *)(*ptrVal6 + 0x18) =
                     igi_pointer_float(arg1) * (float)ptrVal3[iVal1 * 0x1f + 0x7d] * 128.0;
                *(float *)(*ptrVal6 + 0x1c) =
                     igi_pointer_float(arg1) * (float)ptrVal3[iVal1 * 0x1f + 0x7e] * 128.0;
                *(uint32_t *)(*ptrVal6 + 0x24) = *(uint32_t *)(*ptrVal6 + 0x24) | 0x80000;
                *(int32_t **)(*ptrVal6 + 0x10) = arg1;
                Text_DrawAlt(*ptrVal6);
                iVal5 = iVal5 + 1;
                ptrVal6 = ptrVal6 + 1;
              } while (iVal5 < ptrVal3[iVal1 * 0x1f + 0x7b]);
            }
          }
        }
      }
      Scene_DrawAll();
      Debug_Log();
    }
    Display_SwapBuffers();
    ptrVal3[8] = ptrVal3[7];
  }
  return 1;
}
