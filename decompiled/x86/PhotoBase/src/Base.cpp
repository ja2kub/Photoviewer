// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base
#include "../types.h"

// ==========================================================================
// Base::Initialize
// Address: 10001f00   Size: 3 bytes
// Mangled: ?Initialize@Base@@YGXXZ
// ==========================================================================
/* void __stdcall Base::Initialize(void) */

void Base::Initialize(void)

{
                    /* 0x1f00  41  ?Initialize@Base@@YGXXZ */
  return;
}

// ==========================================================================
// Base::IncrementNoAssertCount
// Address: 10001fd0   Size: 7 bytes
// Mangled: ?IncrementNoAssertCount@Base@@YGXXZ
// ==========================================================================
/* void __stdcall Base::IncrementNoAssertCount(void) */

void Base::IncrementNoAssertCount(void)

{
                    /* 0x1fd0  39  ?IncrementNoAssertCount@Base@@YGXXZ */
  g_iNoAssertCount = g_iNoAssertCount + 1;
  return;
}

// ==========================================================================
// Base::DecrementNoAssertCount
// Address: 10001fe0   Size: 7 bytes
// Mangled: ?DecrementNoAssertCount@Base@@YGXXZ
// ==========================================================================
/* void __stdcall Base::DecrementNoAssertCount(void) */

void Base::DecrementNoAssertCount(void)

{
                    /* 0x1fe0  22  ?DecrementNoAssertCount@Base@@YGXXZ */
  g_iNoAssertCount = g_iNoAssertCount + -1;
  return;
}

// ==========================================================================
// Base::NoAssertCount
// Address: 10001ff0   Size: 6 bytes
// Mangled: ?NoAssertCount@Base@@YGHXZ
// ==========================================================================
/* int __stdcall Base::NoAssertCount(void) */

int Base::NoAssertCount(void)

{
                    /* 0x1ff0  46  ?NoAssertCount@Base@@YGHXZ */
  return g_iNoAssertCount;
}

// ==========================================================================
// Base::GetAssertCallback
// Address: 10002000   Size: 6 bytes
// Mangled: ?GetAssertCallback@Base@@YGAAP6G_NPBDH0@ZXZ
// ==========================================================================
/* bool (__stdcall*& __stdcall Base::GetAssertCallback(void))(char const *,int,char const *) */

_func_bool_char_ptr_int_char_ptr ** Base::GetAssertCallback(void)

{
                    /* 0x2000  33  ?GetAssertCallback@Base@@YGAAP6G_NPBDH0@ZXZ */
  return (_func_bool_char_ptr_int_char_ptr **)&DAT_1000b50c;
}

// ==========================================================================
// Base::GdiplusStatusToHresult
// Address: 10002150   Size: 126 bytes
// Mangled: ?GdiplusStatusToHresult@Base@@YGJH@Z
// ==========================================================================
/* long __stdcall Base::GdiplusStatusToHresult(int) */

long Base::GdiplusStatusToHresult(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  
                    /* 0x2150  32  ?GdiplusStatusToHresult@Base@@YGJH@Z */
  switch(param_1) {
  case 0:
    uVar2 = 0;
    break;
  default:
    uVar2 = 0x80004005;
    break;
  case 2:
    uVar2 = 0x80070057;
    break;
  case 3:
    uVar2 = 0x8007000e;
    break;
  case 4:
    uVar2 = 0x800700aa;
    break;
  case 5:
    uVar2 = 0x8007007a;
    break;
  case 6:
    uVar2 = 0x80004001;
    break;
  case 7:
    DVar1 = GetLastError();
    uVar2 = DVar1 & 0xffff | 0x80070000;
    break;
  case 8:
    uVar2 = 0x8007139f;
    break;
  case 9:
    uVar2 = 0x80004004;
    break;
  case 10:
    uVar2 = 0x80070002;
    break;
  case 0xb:
    uVar2 = 0x80070216;
    break;
  case 0xc:
    uVar2 = 0x80070005;
    break;
  case 0x12:
    uVar2 = 0x80040007;
  }
  return uVar2;
}

