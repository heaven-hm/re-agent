/*
 * Project I.G.I. (2000) - decompiled function 00490F10
 *
 * Name      : Movie_Draw
 * Module    : movie
 * Signature : uint32_t Movie_Draw(int32_t *parameter1)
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

uint32_t Movie_Draw(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;

  pointerValue3 = parameter1;
  if (parameter1[8] != parameter1[7]) {
    Movie_BlitFrame(parameter1);
    if ((char)parameter1[0x5a] != '\0') {
      integerValue5 = *parameter1;
      Frame_Reset();
      Scene_Select(parameter1 + 0x5b,1);
      integerValue1 = parameter1[0x453];
      if (integerValue1 < parameter1[0x452]) {
        if (parameter1[integerValue1 * 0x1f + 0x7a] + parameter1[integerValue1 * 0x1f + 0x78] +
            parameter1[integerValue1 * 0x1f + 0x77] < integerValue5) {
          parameter1[0x453] = integerValue1 + 1;
        }
        else {
          integerValue2 = parameter1[integerValue1 * 0x1f + 0x77];
          parameter1 = (int32_t *)0x3f800000;
          if (integerValue2 <= integerValue5) {
            if (pointerValue3[integerValue1 * 0x1f + 0x75] != -1) {
              integerValue4 = pointerValue3[integerValue1 * 0x1f + 0x79] + integerValue2;
              if (integerValue5 < integerValue4) {
                parameter1 = (int32_t *)(1.0 - (float)(integerValue4 - integerValue5) / (float)pointerValue3[integerValue1 * 0x1f + 0x79])
                ;
              }
            }
            if ((pointerValue3[integerValue1 * 0x1f + 0x76] != -1) &&
               (pointerValue3[integerValue1 * 0x1f + 0x78] + integerValue2 <= integerValue5)) {
              parameter1 = (int32_t *)((float)((pointerValue3[integerValue1 * 0x1f + 0x7a] - integerValue5) +
                                        pointerValue3[integerValue1 * 0x1f + 0x78] + integerValue2) /
                               (float)pointerValue3[integerValue1 * 0x1f + 0x7a]);
            }
            integerValue5 = 0;
            if (0 < pointerValue3[integerValue1 * 0x1f + 0x7b]) {
              pointerValue6 = pointerValue3 + integerValue1 * 0x1f + 0x88;
              do {
                *(float *)(*pointerValue6 + 0x14) =
                     (float)parameter1 * (float)pointerValue3[integerValue1 * 0x1f + 0x7c] * 128.0;
                *(float *)(*pointerValue6 + 0x18) =
                     (float)parameter1 * (float)pointerValue3[integerValue1 * 0x1f + 0x7d] * 128.0;
                *(float *)(*pointerValue6 + 0x1c) =
                     (float)parameter1 * (float)pointerValue3[integerValue1 * 0x1f + 0x7e] * 128.0;
                *(uint32_t *)(*pointerValue6 + 0x24) = *(uint32_t *)(*pointerValue6 + 0x24) | 0x80000;
                *(int32_t **)(*pointerValue6 + 0x10) = parameter1;
                Text_DrawAlt(*pointerValue6);
                integerValue5 = integerValue5 + 1;
                pointerValue6 = pointerValue6 + 1;
              } while (integerValue5 < pointerValue3[integerValue1 * 0x1f + 0x7b]);
            }
          }
        }
      }
      Scene_DrawAll();
      AnimSound_LoadParameters();
    }
    Display_SwapBuffers_00491CC0();
    pointerValue3[8] = pointerValue3[7];
  }
  return 1;
}
