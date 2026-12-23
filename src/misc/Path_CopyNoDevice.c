/*
 * Project I.G.I. (2000) - decompiled function 004B1E00
 *
 * Name      : Path_CopyNoDevice
 * Module    : misc
 * Signature : const char * Path_CopyNoDevice(char * text, int intValue, const char * text2)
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

const char * Path_CopyNoDevice(char * text, int intValue, const char * text2)
{
  char * out = (char *)igi_ptr((uintptr_t)(text));
  size_t size = (size_t)(intValue);
  char * path = (char *)igi_ptr((uintptr_t)(text2));
  char charValue1;
  int32_t intValue2;

  intValue2 = 0;
  charValue1 = *path;
  while( true ) {
    if (charValue1 == '\0') {
      if (out != (char *)0x0) {
        Crt_StringCopyBounded(out,path,size);
        out[size - 1] = '\0';
      }
      return (const char *)(path);
    }
    if (charValue1 == ':') break;
    charValue1 = path[intValue2 + 1];
    intValue2 = intValue2 + 1;
  }
  if (out != (char *)0x0) {
    Crt_StringCopyBounded(out,path + intValue2 + 1,size);
    out[size - 1] = '\0';
  }
  return (const char *)(path + intValue2 + 1);

}
