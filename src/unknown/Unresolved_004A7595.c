/*
 * Project I.G.I. (2000) - decompiled function 004A7595
 *
 * Name      : Unresolved_004A7595
 * Module    : unknown
 * Signature : errno_t Unresolved_004A7595(double * arg, char * buffer, size_t sizeInBytes, int32_t format, int32_t precision, int32_t caps)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

errno_t Unresolved_004A7595(double * arg, char * buffer, size_t sizeInBytes, int32_t format, int32_t precision, int32_t caps)
{
  errno_t eVar1;

  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    eVar1 = Camera_E000(arg,buffer,format,precision);
  }
  else {
    if (sizeInBytes == 0x66) {
      eVar1 = Unresolved_004A73D2(arg,buffer,format);
      return eVar1;
    }
    eVar1 = Unresolved_004A74B0(arg,buffer,format,precision);
  }
  return eVar1;
}
