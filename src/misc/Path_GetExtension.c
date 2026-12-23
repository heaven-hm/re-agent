/*
 * Project I.G.I. (2000) - decompiled function 004B1E90
 *
 * Name      : Path_GetExtension
 * Module    : misc
 * Signature : char * Path_GetExtension(char * out, int32_t size, char * path)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

char * Path_GetExtension(char * out, int32_t size, char * path)
{
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;

  uintValue2 = 0xffffffff;
  charPtr3 = path;
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr3;
    charPtr3 = charPtr3 + 1;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  do {
    uintValue2 = uintValue2 - 1;
    if (uintValue2 == 0) break;
  } while (path[uintValue2] != '.');
  path = path + uintValue2;
  if (out == (char *)0x0) {
    return path;
  }
  Crt_StringCopyBounded(out,path,size - 1);
  out[size + -1] = '\0';
  return path;
}
