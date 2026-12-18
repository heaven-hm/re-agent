/*
 * Project I.G.I. (2000) - decompiled function 004F6C00
 *
 * Name      : RainObj_CreateHandler
 * Module    : fx
 * Signature : void RainObj_CreateHandler(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_CreateHandler(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj)))));
  uint32_t hBucket;
  int32_t * ptrVal2;
  int32_t intValue3;

  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c3c)))) = 0x407f4000;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c44)))) = 0x407f4000;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2ca8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c08)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c10)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c18)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c84)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2cb0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2cac)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c74)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c78)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c0c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c14)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c1c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c58)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c98)))) = 0x41700000;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c9c)))) = 0x3e800000;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2ca0)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c6c)))) = 0xbe4ccccd;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c70)))) = 0x3dcccccd;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2ca4)))) = 0x3f800000;
  *((uint8_t *)igi_ptr((uintptr_t)((result + 0x2cb4)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2ba8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2bac)))) = 0x10;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2bb0)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2bb4)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2bb8)))) = 0;
  hBucket = Sound_HashBucket(((char *)igi_ptr((uintptr_t)((string_gen_32_0054e2d0)))));
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2ba0)))) = hBucket;
  hBucket = Sound_HashName(((void *)igi_ptr((uintptr_t)(string_gen_32_0054e2d0))));
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2ba4)))) = hBucket;
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2d0c)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((result + 0x2cb8)))));
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x4288)))) = 0;
  intValue3 = 0;
  ptrVal2 = &globalData_00a76ca4;
  do {
    if (*ptrVal2 == 0) {
      (&globalData_00a76ca4)[intValue3] = result;
      return;
    }
    ptrVal2 = ptrVal2 + 1;
    intValue3 = intValue3 + 1;
  } while ((int32_t)ptrVal2 < 0xa76cc4);
  return;

}
