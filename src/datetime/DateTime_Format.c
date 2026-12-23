/*
 * Project I.G.I. (2000) - decompiled function 0052D4B0
 *
 * Name      : DateTime_Format
 * Module    : datetime
 * Signature : int DateTime_Format(const DateTime * date_time, char * text, int buffer_size, int include_date, int include_time, int include_milliseconds)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

int DateTime_Format(const DateTime * date_time, char * text, int buffer_size, int include_date, int include_time, int include_milliseconds)
{
  uint32_t date_address = (uint32_t)igi_guest_addr((const void *)(date_time));
  char * write_cursor = (char *)igi_ptr((uintptr_t)(text));
  uint32_t capacity = (uint32_t)(buffer_size);
  int32_t date_field = (int32_t)(include_date);
  int32_t time_field = (int32_t)(include_time);
  int32_t millisecond_field = (int32_t)(include_milliseconds);
  char copied_byte;
  bool has_time_part;
  uint32_t copy_length;
  int32_t written;
  uint32_t word_count;
  int32_t total_length;
  char * copy_from;
  char * copy_to;
  char * copy_scan;

  total_length = 0;
  *write_cursor = '\0';
  if ((time_field == 0) && (millisecond_field == 0)) {
    has_time_part = false;
  }
  else {
    has_time_part = true;
  }
  if (date_field != 0) {
    total_length = DateTime_FormatDate(date_address,write_cursor,capacity);
    if (has_time_part) {
      copy_length = 0xffffffff;
      copy_from = &globalData_0054f730;
      do {
        copy_scan = copy_from;
        if (copy_length == 0) break;
        copy_length = copy_length - 1;
        copy_scan = copy_from + 1;
        copied_byte = *copy_from;
        copy_from = copy_scan;
      } while (copied_byte != '\0');
      copy_length = ~copy_length;
      written = -1;
      copy_from = write_cursor;
      do {
        copy_to = copy_from;
        if (written == 0) break;
        written = written + -1;
        copy_to = copy_from + 1;
        copied_byte = *copy_from;
        copy_from = copy_to;
      } while (copied_byte != '\0');
      copy_from = copy_scan - copy_length;
      copy_scan = copy_to + -1;
      for (word_count = copy_length >> 2; word_count != 0; word_count = word_count - 1) {
        *(uint32_t *)copy_scan = *(uint32_t *)copy_from;
        copy_from = copy_from + 4;
        copy_scan = copy_scan + 4;
      }
      total_length = total_length + 1;
      for (copy_length = copy_length & 3; copy_length != 0; copy_length = copy_length - 1) {
        *copy_scan = *copy_from;
        copy_from = copy_from + 1;
        copy_scan = copy_scan + 1;
      }
    }
    copy_length = 0xffffffff;
    copy_from = write_cursor;
    do {
      if (copy_length == 0) break;
      copy_length = copy_length - 1;
      copied_byte = *copy_from;
      copy_from = copy_from + 1;
    } while (copied_byte != '\0');
    write_cursor = write_cursor + (~copy_length - 1);
    written = DateTime_FormatTime(date_address,write_cursor,capacity);
    total_length = total_length + written;
    if (millisecond_field != 0) {
      copy_length = 0xffffffff;
      copy_from = &globalData_0054f730;
      do {
        copy_scan = copy_from;
        if (copy_length == 0) break;
        copy_length = copy_length - 1;
        copy_scan = copy_from + 1;
        copied_byte = *copy_from;
        copy_from = copy_scan;
      } while (copied_byte != '\0');
      copy_length = ~copy_length;
      written = -1;
      copy_from = write_cursor;
      do {
        copy_to = copy_from;
        if (written == 0) break;
        written = written + -1;
        copy_to = copy_from + 1;
        copied_byte = *copy_from;
        copy_from = copy_to;
      } while (copied_byte != '\0');
      copy_from = copy_scan - copy_length;
      copy_scan = copy_to + -1;
      for (word_count = copy_length >> 2; word_count != 0; word_count = word_count - 1) {
        *(uint32_t *)copy_scan = *(uint32_t *)copy_from;
        copy_from = copy_from + 4;
        copy_scan = copy_scan + 4;
      }
      total_length = total_length + 1;
      for (copy_length = copy_length & 3; copy_length != 0; copy_length = copy_length - 1) {
        *copy_scan = *copy_from;
        copy_from = copy_from + 1;
        copy_scan = copy_scan + 1;
      }
    }
    copy_length = 0xffffffff;
    copy_from = write_cursor;
    do {
      if (copy_length == 0) break;
      copy_length = copy_length - 1;
      copied_byte = *copy_from;
      copy_from = copy_from + 1;
    } while (copied_byte != '\0');
    write_cursor = write_cursor + (~copy_length - 1);
  }
  if (millisecond_field != 0) {
    written = DateTime_FormatMs(date_address,write_cursor,capacity);
    total_length = total_length + written;
  }
  return (int)(total_length);

}
