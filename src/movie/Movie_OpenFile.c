/*
 * Project I.G.I. (2000) - decompiled function 00490680
 *
 * Name      : Movie_OpenFile
 * Module    : movie
 * Signature : char Movie_OpenFile(Movie * movie, const char * text)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

char Movie_OpenFile(Movie * movie, const char * text)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(movie));
  uint32_t path = (uint32_t)igi_guest_addr((const void *)(text));
  bool byteValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  int32_t aiStack_4bc [2];
  uint32_t * stackUintPtr_4b4;
  uint8_t * stackUintPtr_4b0;
  uint32_t stackUint_4ac;
  int32_t stackInt_4a8;
  uint8_t localVar_400 [1024];

  stackUintPtr_4b0 = localVar_400;
  byteValue1 = false;
  stackInt_4a8 = 0;
  stackUint_4ac = path;
  stackUintPtr_4b4 = (uint32_t *)0x4906a2;
  File_ResolvePath();
  stackUintPtr_4b0 = localVar_400;
  stackInt_4a8 = 0;
  stackUint_4ac = 0x20;
  stackUintPtr_4b4 = (uint32_t *)0x4906bf;
  stackUintPtr_4b0 = (uint8_t *)Path_SkipDevice((const char *)(uintptr_t)((const char *)0));
  aiStack_4bc[1] = 0x4906c9;
  stackUintPtr_4b4 = (uint32_t *)(matrix + 0x2c);
  uintValue2 = ImportThunk_AVIFileOpenA();
  if (uintValue2 != 0) {
    return (char)(uintValue2 & 0xffffff00);
  }
  aiStack_4bc[0] = matrix + 0x30;
  aiStack_4bc[1] = 0x6c;
  intValue3 = ImportThunk_AVIFileInfoA(*(uint32_t *)(matrix + 0x2c));
  if (intValue3 != 0) {
    Movie_Close((Movie *)(uintptr_t)(&globalData_005c8e48)); uintValue2 = 0;
    return (char)(uintValue2 & 0xffffff00);
  }
  uintValue2 = 0;
  if (*(int32_t *)(matrix + 0x3c) != 0) {
    do {
      stackUintPtr_4b0 = (uint8_t *)0x0;
      ImportThunk_AVIFileGetStream(*(uint32_t *)(matrix + 0x2c),&stackUintPtr_4b0,0,uintValue2);
      if (stackUintPtr_4b0 != (uint8_t *)0x0) {
        intValue3 = ImportThunk_AVIStreamInfoA(stackUintPtr_4b0,&stackInt_4a8,0x8c);
        if (intValue3 == 0) {
          if (stackInt_4a8 == 0x73646976) {
            ptrVal4 = &stackInt_4a8;
            ptrVal5 = (int32_t *)(matrix + 0xa0);
            for (intValue3 = 0x23; intValue3 != 0; intValue3 = intValue3 + -1) {
              *ptrVal5 = *ptrVal4;
              ptrVal4 = ptrVal4 + 1;
              ptrVal5 = ptrVal5 + 1;
            }
            *(uint8_t **)(matrix + 0x9c) = stackUintPtr_4b0;
            byteValue1 = true;
          }
          else {
            ImportThunk_AVIStreamRelease(stackUintPtr_4b0);
          }
        }
      }
      uintValue2 = uintValue2 + 1;
    } while (uintValue2 < *(uint32_t *)(matrix + 0x3c));
    if (byteValue1) {
      *(uint32_t *)(matrix + 0x1c) = 0xffffffff;
      *(uint32_t *)(matrix + 0x20) = 0xffffffff;
      *(uint32_t *)(matrix + 0xc) =
           (uint32_t)(*(int32_t *)(matrix + 0xc0) * 1000) /
           (*(uint32_t *)(matrix + 0xb8) / *(uint32_t *)(matrix + 0xb4));
      Sound_SetUpdateRate((int)(0x3c));
      ImportThunk_AVIStreamReadFormat(*(uint32_t *)(matrix + 0x9c),0,0,&stackUint_4ac);
      if (aiStack_4bc[0] != 0x28) {
        Movie_Close((Movie *)(uintptr_t)(&globalData_005c8e48)); uintValue2 = 0;
        return (char)(uintValue2 & 0xffffff00);
      }
      intValue3 = ImportThunk_AVIStreamReadFormat(*(uint32_t *)(matrix + 0x9c),0,matrix + 300,aiStack_4bc);
      if (intValue3 == 0) {
        return (char)(1);
      }
      Movie_Close((Movie *)(uintptr_t)(&globalData_005c8e48)); uintValue2 = 0;
      return (char)(uintValue2 & 0xffffff00);
    }
  }
  Movie_Close((Movie *)(uintptr_t)(&globalData_005c8e48)); uintValue2 = 0;
  return (char)(uintValue2 & 0xffffff00);

}
