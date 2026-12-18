/*
 * Project I.G.I. (2000) - decompiled function 00516B20
 *
 * Name      : crt_splitpath
 * Module    : core
 * Signature : void crt_splitpath(const char * text, char * text2, char * dir, char * text3, char * text4)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void crt_splitpath(const char * text, char * text2, char * dir, char * text3, char * text4)
{
  uint8_t * path = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t * drive = (uint8_t *)igi_ptr((uintptr_t)(text2));
  uint8_t * direction = (uint8_t *)igi_ptr((uintptr_t)(dir));
  int32_t fname = (int32_t)igi_guest_addr((const void *)(text3));
  uint8_t * ext = (uint8_t *)igi_ptr((uintptr_t)(text4));
  uint8_t byteValue1;
  size_t shortValue2;
  uint8_t * bytePtr3;
  uint32_t uintValue4;
  uint8_t * localVar_8;

  localVar_8 = (uint8_t *)0x0;
  shortValue2 = Crt_StringLength((char *)path);
  if ((shortValue2 == 0) || (path[1] != 0x3a)) {
    bytePtr3 = path;
    if (drive != (uint8_t *)0x0) {
      *drive = 0;
    }
  }
  else {
    if (drive != (uint8_t *)0x0) {
      crt_mbsnbcpy(drive,path,2);
      drive[2] = 0;
    }
    bytePtr3 = path + 2;
  }
  drive = (uint8_t *)0x0;
  path = bytePtr3;
  if (*bytePtr3 != 0) {
    do {
      byteValue1 = *path;
      if ((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) == 0) {
        if ((byteValue1 == 0x2f) || (byteValue1 == 0x5c)) {
          drive = path + 1;
        }
        else if (byteValue1 == 0x2e) {
          localVar_8 = path;
        }
      }
      else {
        path = path + 1;
      }
      path = path + 1;
    } while (*path != 0);
    if (drive != (uint8_t *)0x0) {
      if (direction != (uint8_t *)0x0) {
        uintValue4 = (int32_t)drive - (int32_t)bytePtr3;
        if (0xfe < uintValue4) {
          uintValue4 = 0xff;
        }
        crt_mbsnbcpy(direction,bytePtr3,uintValue4);
        direction[uintValue4] = 0;
      }
      bytePtr3 = drive;
      goto label_00516be7;
    }
  }
  if (direction != (uint8_t *)0x0) {
    *direction = 0;
  }
label_00516be7:
  if ((localVar_8 == (uint8_t *)0x0) || (localVar_8 < bytePtr3)) {
    if (fname != 0) {
      uintValue4 = 0xff;
      if ((uint32_t)((int32_t)path - (int32_t)bytePtr3) < 0xff) {
        uintValue4 = (int32_t)path - (int32_t)bytePtr3;
      }
      crt_mbsnbcpy(fname,bytePtr3,uintValue4);
      *(uint8_t *)(uintValue4 + fname) = 0;
    }
    if (ext != (uint8_t *)0x0) {
      *ext = 0;
    }
  }
  else {
    if (fname != 0) {
      uintValue4 = (int32_t)localVar_8 - (int32_t)bytePtr3;
      if (0xfe < uintValue4) {
        uintValue4 = 0xff;
      }
      crt_mbsnbcpy(fname,bytePtr3,uintValue4);
      *(uint8_t *)(uintValue4 + fname) = 0;
    }
    if (ext != (uint8_t *)0x0) {
      uintValue4 = 0xff;
      if ((uint32_t)((int32_t)path - (int32_t)localVar_8) < 0xff) {
        uintValue4 = (int32_t)path - (int32_t)localVar_8;
      }
      crt_mbsnbcpy(ext,localVar_8,uintValue4);
      ext[uintValue4] = 0;
    }
  }
  return;

}
