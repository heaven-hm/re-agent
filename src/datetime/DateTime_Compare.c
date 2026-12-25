/*
 * Project I.G.I. (2000) - decompiled function 0052D630
 *
 * Name      : DateTime_Compare
 * Module    : datetime
 * Signature : int DateTime_Compare(const DateTime * left_date, const DateTime * right_date)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

int DateTime_Compare(const DateTime * left_date, const DateTime * right_date)
{
  rt_native_method_enter(0x0052D630u, "DateTime_Compare", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(left_date)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(right_date)));
  uint32_t left_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((left_date)))));
  uint32_t right_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((right_date)))));
  uint8_t left_byte;
  uint8_t * left_cursor;
  uint8_t * right_cursor;
  bool left_is_less;
  uint8_t * right_text;
  uint8_t * left_text;
  right_text = (uint8_t *)igi_ptr(scratch_alloc(256u, 4u));
  left_text = (uint8_t *)igi_ptr(scratch_alloc(256u, 4u));

  DateTime_Format(((const DateTime *)igi_ptr((uintptr_t)((left_address)))), ((char *)igi_ptr((uintptr_t)((left_text)))), (int)(0x100), (int)(1), (int)(1), (int)(1));
  DateTime_Format(((const DateTime *)igi_ptr((uintptr_t)((right_address)))), ((char *)igi_ptr((uintptr_t)((right_text)))), (int)(0x100), (int)(1), (int)(1), (int)(1));

  right_cursor = right_text;
  left_cursor = left_text;
  while( true ) {
    left_byte = *left_cursor;
    left_is_less = left_byte < *right_cursor;
    if (left_byte != *right_cursor) break;
    if (left_byte == 0) {
      return (int)(0);
    }
    left_byte = left_cursor[1];
    left_is_less = left_byte < right_cursor[1];
    if (left_byte != right_cursor[1]) break;
    left_cursor = igi_ptr((uintptr_t)(left_cursor + 2));
    right_cursor = igi_ptr((uintptr_t)(right_cursor + 2));
    if (left_byte == 0) {
      return (int)(0);
    }
  }
  return (int)((1 - (uint32_t)left_is_less) - (uint32_t)(left_is_less != 0));

}
