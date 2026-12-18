/*
 * Project I.G.I. (2000) - decompiled function 00490F10
 *
 * Name      : Movie_Draw
 * Module    : movie
 * Signature : char Movie_Draw(Movie * movie)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

char Movie_Draw(Movie * movie)
{
  int32_t * matrix = (int32_t *)igi_ptr((uintptr_t)(movie));
  int32_t intValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t * ptrVal6;

  ptrVal3 = matrix;
  if (matrix[8] != matrix[7]) {
    Movie_BlitFrame(matrix);
    if ((char)matrix[0x5a] != '\0') {
      intValue5 = *matrix;
      Frame_Reset();
      Scene_Select((Scene *)(uintptr_t)(matrix + 0x5b), (int)(1));
      intValue1 = matrix[0x453];
      if (intValue1 < matrix[0x452]) {
        if (matrix[intValue1 * 0x1f + 0x7a] + matrix[intValue1 * 0x1f + 0x78] +
            matrix[intValue1 * 0x1f + 0x77] < intValue5) {
          matrix[0x453] = intValue1 + 1;
        }
        else {
          intValue2 = matrix[intValue1 * 0x1f + 0x77];
          matrix = (int32_t *)0x3f800000;
          if (intValue2 <= intValue5) {
            if (ptrVal3[intValue1 * 0x1f + 0x75] != -1) {
              intValue4 = ptrVal3[intValue1 * 0x1f + 0x79] + intValue2;
              if (intValue5 < intValue4) {
                matrix = (int32_t *)(uintptr_t)(int64_t)((1.0 - (float)(intValue4 - intValue5) / (float)ptrVal3[intValue1 * 0x1f + 0x79]))
                ;
              }
            }
            if ((ptrVal3[intValue1 * 0x1f + 0x76] != -1) &&
               (ptrVal3[intValue1 * 0x1f + 0x78] + intValue2 <= intValue5)) {
              matrix = (int32_t *)(uintptr_t)(int64_t)(((float)((ptrVal3[intValue1 * 0x1f + 0x7a] - intValue5) +
                                        ptrVal3[intValue1 * 0x1f + 0x78] + intValue2) /
                               (float)ptrVal3[intValue1 * 0x1f + 0x7a]));
            }
            intValue5 = 0;
            if (0 < ptrVal3[intValue1 * 0x1f + 0x7b]) {
              ptrVal6 = ptrVal3 + intValue1 * 0x1f + 0x88;
              do {
                *(float *)(*ptrVal6 + 0x14) =
                     igi_pointer_float(matrix) * (float)ptrVal3[intValue1 * 0x1f + 0x7c] * 128.0;
                *(float *)(*ptrVal6 + 0x18) =
                     igi_pointer_float(matrix) * (float)ptrVal3[intValue1 * 0x1f + 0x7d] * 128.0;
                *(float *)(*ptrVal6 + 0x1c) =
                     igi_pointer_float(matrix) * (float)ptrVal3[intValue1 * 0x1f + 0x7e] * 128.0;
                *(uint32_t *)(*ptrVal6 + 0x24) = *(uint32_t *)(*ptrVal6 + 0x24) | 0x80000;
                *(int32_t **)(*ptrVal6 + 0x10) = matrix;
                Text_DrawAlt((Text *)(uintptr_t)(*ptrVal6));
                intValue5 = intValue5 + 1;
                ptrVal6 = ptrVal6 + 1;
              } while (intValue5 < ptrVal3[intValue1 * 0x1f + 0x7b]);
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
  return (char)(1);

}
