/*
 * Project I.G.I. (2000) - decompiled function 0041CB40
 *
 * Name      : AsciiBox_Wrap
 * Module    : menu
 * Signature : int AsciiBox_Wrap(Text * text2, Sprite * sprite, char * text3, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int AsciiBox_Wrap(Text * text2, Sprite * sprite, char * text3, int intValue)
{
  rt_native_method_enter(0x0041CB40u, "AsciiBox_Wrap", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(sprite)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text3)), (uint64_t)(uint32_t)(intValue));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2)))));
  uint32_t start = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text3)))));
  int32_t width = (int32_t)(intValue);
  int32_t lines = 0;
  uint32_t cursor = start;
  uint32_t word_end = start;
  uint32_t scan;
  char value = *(const char *)igi_ptr((uintptr_t)cursor);
  int32_t text_width;

  while ((word_end = cursor, value != '\0')) {
    while ((value != '\0') && (value != ' ') && (value != '\t') && (value != '\n')) {
      scan = word_end + 1;
      value = *(const char *)igi_ptr((uintptr_t)scan);
      word_end = scan;
    }
    value = *(const char *)igi_ptr((uintptr_t)word_end);
    *(char *)igi_ptr((uintptr_t)word_end) = '\0';
    Text_SetString((Text *)igi_ptr((uintptr_t)task), (const char *)igi_ptr((uintptr_t)start));
    *(char *)igi_ptr((uintptr_t)word_end) = value;
    text_width = Text_GetWidth((Text *)igi_ptr((uintptr_t)task));
    if ((width < text_width) && (cursor != start)) {
      *(char *)igi_ptr((uintptr_t)(cursor - 1)) = '\0';
      lines = lines + 1;
      start = cursor;
    }
    switch (value) {
    case '\0':
      lines = lines + 1;
      cursor = word_end;
      break;
    case '\t':
    case ' ':
      cursor = word_end + 1;
      break;
    case '\n':
      start = word_end + 1;
      lines = lines + 1;
      *(char *)igi_ptr((uintptr_t)word_end) = '\0';
      cursor = start;
      break;
    }
    value = *(const char *)igi_ptr((uintptr_t)cursor);
  }
  return lines;
}
