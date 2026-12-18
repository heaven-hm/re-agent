/*
 * Project I.G.I. (2000) - decompiled function 0050E0D0
 *
 * Name      : D3DQVertex_Strip
 * Module    : core
 * Signature : void D3DQVertex_Strip(QVertexStrip * qVertexStrip)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_Strip(QVertexStrip * qVertexStrip)
{
  int32_t * text = (int32_t *)igi_ptr((uintptr_t)(qVertexStrip));
  float * floatPtr1;
  float * floatPtr2;
  float floatValue3;
  float floatValue4;
  uint8_t byteValue5;
  int32_t intValue6;
  float * floatPtr7;

  byteValue5 = 0;
  intValue6 = text[3];
  if (0 < intValue6) {
    floatPtr7 = (float *)text[4];
    do {
      floatValue3 = *floatPtr7;
      floatPtr1 = floatPtr7 + 1;
      floatValue4 = *floatPtr7;
      floatPtr2 = floatPtr7 + 1;
      floatPtr7 = floatPtr7 + 9;
      byteValue5 = byteValue5 | (((globalData_00bcabdc + 1.0 < *floatPtr2) * '\x02' | globalData_00bcabd8 + 1.0 < floatValue4) << 1 |
                      *floatPtr1 < globalData_00bcabd4) << 1 | floatValue3 < globalData_00bcabd0;
      intValue6 = intValue6 + -1;
    } while (intValue6 != 0);
  }
  if (*text == 0) {
    if (text[3] < 3) {
      if (byteValue5 != 0) {
        if ((text[1] & 0x60000U) == 0) {
          *(uint32_t *)(text[4] + 8) = 0x3f800000;
          *(uint32_t *)(text[4] + 0x2c) = 0x3f800000;
        }
        D3DQVertex_ClipRect((QVertexStrip *)(uintptr_t)(text));
        return;
      }
    }
    else if (byteValue5 != 0) {
      D3DQVertex_ClipStrip((QVertexStrip *)(uintptr_t)(text));
      return;
    }
  }
  else if (byteValue5 != 0) {
    D3DQVertex_ClipLines((QVertexStrip *)(uintptr_t)(text));
    return;
  }
  D3DQVertex_Emit((QVertexStrip *)(uintptr_t)(text));
  return;

}
