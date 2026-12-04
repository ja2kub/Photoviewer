// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base
#include "../types.h"

// ==========================================================================
// Base__Initialize
// Address: 180002590   Size: 3 bytes
// Mangled: ?Initialize@Base@@YAXXZ
// ==========================================================================
/* void __cdecl Base__Initialize(void) */

void __cdecl Base__Initialize(void)

{
                    /* 0x2590  41  ?Initialize@Base@@YAXXZ */
  return;
}

// ==========================================================================
// Base__DecrementNoAssertCount
// Address: 180002640   Size: 7 bytes
// Mangled: ?DecrementNoAssertCount@Base@@YAXXZ
// ==========================================================================
/* void __cdecl Base__DecrementNoAssertCount(void) */

void __cdecl Base__DecrementNoAssertCount(void)

{
                    /* 0x2640  22  ?DecrementNoAssertCount@Base@@YAXXZ */
  g_iNoAssertCount = g_iNoAssertCount + -1;
  return;
}

// ==========================================================================
// Base__GetAssertCallback
// Address: 180002650   Size: 8 bytes
// Mangled: ?GetAssertCallback@Base@@YAAEAP6A_NPEBDH0@ZXZ
// ==========================================================================
/* bool (__cdecl*& __ptr64 __cdecl Base__GetAssertCallback(void))(char const * __ptr64,int,char
   const * __ptr64) */

_func_bool_char_ptr_int_char_ptr ** __cdecl Base__GetAssertCallback(void)

{
                    /* 0x2650  33  ?GetAssertCallback@Base@@YAAEAP6A_NPEBDH0@ZXZ */
  return (_func_bool_char_ptr_int_char_ptr **)&DAT_18000d810;
}

// ==========================================================================
// Base__IncrementNoAssertCount
// Address: 180002660   Size: 7 bytes
// Mangled: ?IncrementNoAssertCount@Base@@YAXXZ
// ==========================================================================
/* void __cdecl Base__IncrementNoAssertCount(void) */

void __cdecl Base__IncrementNoAssertCount(void)

{
                    /* 0x2660  39  ?IncrementNoAssertCount@Base@@YAXXZ */
  g_iNoAssertCount = g_iNoAssertCount + 1;
  return;
}

// ==========================================================================
// Base__NoAssertCount
// Address: 180002670   Size: 7 bytes
// Mangled: ?NoAssertCount@Base@@YAHXZ
// ==========================================================================
/* int __cdecl Base__NoAssertCount(void) */

int __cdecl Base__NoAssertCount(void)

{
                    /* 0x2670  46  ?NoAssertCount@Base@@YAHXZ */
  return g_iNoAssertCount;
}

// ==========================================================================
// Base__GdiplusStatusToHresult
// Address: 1800027c0   Size: 233 bytes
// Mangled: ?GdiplusStatusToHresult@Base@@YAJH@Z
// ==========================================================================
/* long __cdecl Base__GdiplusStatusToHresult(int) */

long __cdecl Base__GdiplusStatusToHresult(int param_1)

{
  DWORD DVar1;
  
                    /* 0x27c0  32  ?GdiplusStatusToHresult@Base@@YAJH@Z */
  if (param_1 < 0xb) {
    if (param_1 == 10) {
      return -0x7ff8fffe;
    }
    if (param_1 < 6) {
      if (param_1 == 5) {
        return -0x7ff8ff86;
      }
      if (param_1 == 0) {
        return 0;
      }
      if (param_1 != 1) {
        if (param_1 == 2) {
          return -0x7ff8ffa9;
        }
        if (param_1 == 3) {
          return -0x7ff8fff2;
        }
        if (param_1 == 4) {
          return -0x7ff8ff56;
        }
      }
    }
    else {
      if (param_1 == 6) {
        return -0x7fffbfff;
      }
      if (param_1 == 7) {
        DVar1 = GetLastError();
        return DVar1 & 0xffff | 0x80070000;
      }
      if (param_1 == 8) {
        return -0x7ff8ec61;
      }
      if (param_1 == 9) {
        return -0x7fffbffc;
      }
    }
  }
  else if (param_1 < 0x11) {
    if (param_1 != 0x10) {
      if (param_1 == 0xb) {
        return -0x7ff8fdea;
      }
      if (param_1 == 0xc) {
        return -0x7ff8fffb;
      }
    }
  }
  else if ((param_1 != 0x11) && (param_1 == 0x12)) {
    return -0x7ffbfff9;
  }
  return -0x7fffbffb;
}

