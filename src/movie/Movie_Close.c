/*
 * Project I.G.I. (2000) - decompiled function 004903B0
 *
 * Name      : Movie_Close
 * Module    : movie
 * Signature : void Movie_Close(Movie * movie)
 * Evidence  : CFG gate PASS, structural score 0.636, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

void Movie_Close(Movie * movie)
{
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(movie));
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t * ptrVal3;
  uint32_t * uintPtr4;

  uintPtr4 = matrix;
  if (*(char *)igi_ptr((uintptr_t)((intptr_t)matrix + 0x2a)) != '\0') {
    AppMain_RemoveWinProcCallback(Movie_WinProcCB);
  }
  if (*(char *)(matrix + 0x5a) != '\0') {
    ptrVal3 = matrix + 0x452;
    matrix = (uint32_t *)0x0;
    if (0 < *ptrVal3) {
      ptrVal3 = uintPtr4 + 0x7b;
      do {
        intValue2 = 0;
        Mem_Free((void *)(uintptr_t)(ptrVal3[4]));
        ptrVal3[4] = 0;
        if (0 < *ptrVal3) {
          ptrVal1 = ptrVal3 + 0xd;
          do {
            Text_Free((Text *)(uintptr_t)(*ptrVal1));
            intValue2 = intValue2 + 1;
            ptrVal1 = ptrVal1 + 1;
          } while (intValue2 < *ptrVal3);
        }
        matrix = (uint32_t *)((int32_t)matrix + 1);
        ptrVal3 = ptrVal3 + 0x1f;
      } while ((int32_t)matrix < (int32_t)uintPtr4[0x452]);
    }
    ptrVal3 = uintPtr4 + 0x6e;
    intValue2 = 4;
    do {
      if (*ptrVal3 != 0) {
        Sprite_Delete((Sprite *)(uintptr_t)(*ptrVal3));
      }
      ptrVal3 = ptrVal3 + 1;
      intValue2 = intValue2 + -1;
    } while (intValue2 != 0);
    Scene_Free((Scene *)(uintptr_t)(uintPtr4 + 0x5b));
  }
  if ((uintPtr4[0x56] != 0) && (*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr4 + 0x29)) != '\0')) {
    Voice_Stop((Voice *)(uintptr_t)(uintPtr4[0x56]));
    Voice_Free((Voice *)(uintptr_t)(uintPtr4[0x56]));
  }
  if (uintPtr4[0x58] != 0) {
    Mem_Free((void *)(uintptr_t)(uintPtr4[0x58]));
    uintPtr4[0x58] = 0;
  }
  if (uintPtr4[0x59] != 0) {
    Mem_Free((void *)(uintptr_t)(uintPtr4[0x59]));
    uintPtr4[0x59] = 0;
  }
  if (uintPtr4[0x55] != 0) {
    Mem_Free((void *)(uintptr_t)(uintPtr4[0x55]));
    uintPtr4[0x55] = 0;
  }
  if (uintPtr4[0x57] != 0) {
    ImportThunk_ICSendMessage(uintPtr4[0x57],0x400e,0,0);
    ImportThunk_ICClose(uintPtr4[0x57]);
  }
  if (uintPtr4[0x27] != 0) {
    ImportThunk_AVIStreamRelease(uintPtr4[0x27]);
  }
  if (uintPtr4[0xb] != 0) {
    ImportThunk_AVIFileRelease(uintPtr4[0xb]);
  }
  for (intValue2 = 0x454; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = 0;
    uintPtr4 = uintPtr4 + 1;
  }
  return;

}
