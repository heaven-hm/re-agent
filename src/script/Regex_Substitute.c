/*
 * Project I.G.I. (2000) - decompiled function 004B0A80
 *
 * Name      : Regex_Substitute
 * Module    : script
 * Signature : void Regex_Substitute(char * text, int intValue, const char * text2, const char * src)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Regex_Substitute(char * text, int intValue, const char * text2, const char * src)
{
  rt_native_method_enter(0x004B0A80u, "Regex_Substitute", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(src)));
  char * out = (char *)igi_ptr((uintptr_t)(text));
  int32_t size = (int32_t)(intValue);
  char * tmpl = (char *)igi_ptr((uintptr_t)(text2));
  uint32_t source = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((src)))));
  char value;
  int32_t out_length = 0;
  uint32_t template_index = 0;
  uint32_t remaining;
  uint32_t scan;

  if (size + -1 < 1) {
    *out = '\0';
    return;
  }
  do {
    value = tmpl[template_index];
    if (value == '\0') break;
    if (value == '/') {
      value = tmpl[template_index + 1];
      template_index = template_index + 1;
      if ((value < '0') || ('9' < value)) goto literal;
      Regex_GetGroup(((void *)igi_ptr((uintptr_t)(out + out_length))), size - out_length, ((const char *)igi_ptr((uintptr_t)((source)))), value + -0x30);
      remaining = 0xffffffff;
      scan = 0;
      do {
        if (remaining == 0) break;
        remaining = remaining - 1;
        value = out[scan];
        scan = scan + 1;
      } while (value != '\0');
      out_length = ~remaining - 1;
    }
    else {
literal:
      out[out_length] = value;
      out_length = out_length + 1;
    }
    template_index = template_index + 1;
  } while (out_length < size + -1);
  out[out_length] = '\0';
  return;
}
