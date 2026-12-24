/*
 * Project I.G.I. (2000) - decompiled function 0048A730
 *
 * Name      : Keys_WndProc
 * Module    : keys
 * Signature : int Keys_WndProc(void * window_handle, unsigned message, int key_code)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keys.h"

int Keys_WndProc(void * window_handle, unsigned message, int key_code)
{
  rt_native_method_enter(0x0048A730u, "Keys_WndProc", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((window_handle))))), (uint64_t)(uint32_t)(message), (uint64_t)(uint32_t)(key_code));
  uint32_t window_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((window_handle)))));
  int32_t window_message = (int32_t)(message);
  int32_t virtual_key = (int32_t)(key_code);
  if (window_message == 0x100) {
    switch(virtual_key) {
    case 8:
      Keys_Push((int)(0xfffffffb));
      return (int)(1);
    case 9:
      Keys_Push((int)(0xfffffff5));
      return (int)(1);
    case 0xd:
      Keys_Push((int)(0xfffffff9));
      return (int)(1);
    case 0x1b:
      Keys_Push((int)(0xfffffff8));
      break;
    case 0x23:
      Keys_Push((int)(0xfffffff6));
      return (int)(1);
    case 0x24:
      Keys_Push((int)(0xfffffff7));
      return (int)(1);
    case 0x25:
      Keys_Push((int)(0xffffffff));
      return (int)(1);
    case 0x26:
      Keys_Push((int)(0xfffffffd));
      return (int)(1);
    case 0x27:
      Keys_Push((int)(0xfffffffe));
      return (int)(1);
    case 0x28:
      Keys_Push((int)(0xfffffffc));
      return (int)(1);
    case 0x2e:
      Keys_Push((int)(0xfffffffa));
      return (int)(1);
    }
  }
  else if ((((window_message == 0x102) && (virtual_key != 8)) && (virtual_key != 0xd)) && (virtual_key != 0x1b)) {
    Keys_Push((int)(virtual_key));
    return (int)(1);
  }
  return (int)(1);

}
