// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CClientDC
#include "../types.h"

// ==========================================================================
// WTL::CClientDC::~CClientDC
// Address: 18002a224   Size: 62 bytes
// Mangled: ??1CClientDC@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL::CClientDC::~CClientDC(void) __ptr64 */

void __thiscall WTL::CClientDC::~CClientDC(CClientDC *this)

{
  HDC pHVar1;
  
  pHVar1 = *(HDC *)this->pad_0x0;
  *(undefined8 *)this->pad_0x0 = 0;
  ReleaseDC((HWND)this->field_0x8,pHVar1);
  pHVar1 = *(HDC *)this->pad_0x0;
  if (pHVar1 != (HDC)0x0) {
    *(undefined8 *)this->pad_0x0 = 0;
    DeleteDC(pHVar1);
  }
  return;
}

// ==========================================================================
// WTL::CClientDC::CClientDC
// Address: 180035a60   Size: 44 bytes
// Mangled: ??0CClientDC@WTL@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl WTL::CClientDC::CClientDC(struct HWND__ * __ptr64) __ptr64 */

CClientDC * __thiscall WTL::CClientDC::CClientDC(CClientDC *this,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = param_1;
  pHVar1 = GetDC(param_1);
  *(HDC *)this->pad_0x0 = pHVar1;
  return this;
}

