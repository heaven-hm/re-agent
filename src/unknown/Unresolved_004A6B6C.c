/*
 * Project I.G.I. (2000) - decompiled function 004A6B6C
 *
 * Name      : Unresolved_004A6B6C
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6B6C(IGI_FILE * _File)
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

uint32_t Unresolved_004A6B6C(IGI_FILE * _File)
{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    crt_free((void *)(uintptr_t)(_File->_base));
    *(uint16_t *)&_File->_flag = (uint16_t)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return 0;
}
