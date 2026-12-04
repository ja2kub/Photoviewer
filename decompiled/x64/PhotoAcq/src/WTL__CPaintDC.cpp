// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CPaintDC
#include "../types.h"

// ==========================================================================
// WTL::CPaintDC::CPaintDC
// Address: 18004d200   Size: 51 bytes
// Mangled: ??0CPaintDC@WTL@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl WTL::CPaintDC::CPaintDC(struct HWND__ * __ptr64) __ptr64 */

CPaintDC * __thiscall WTL::CPaintDC::CPaintDC(CPaintDC *this,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&this->field_0x10);
  *(HDC *)this->pad_0x0 = pHVar1;
  return this;
}

// ==========================================================================
// WTL::CPaintDC::~CPaintDC
// Address: 18004d600   Size: 46 bytes
// Mangled: ??1CPaintDC@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL::CPaintDC::~CPaintDC(void) __ptr64 */

void __thiscall WTL::CPaintDC::~CPaintDC(CPaintDC *this)

{
  EndPaint((HWND)this->field_0x8,(PAINTSTRUCT *)&this->field_0x10);
  *(undefined8 *)this->pad_0x0 = 0;
  CDCT<1>::~CDCT<1>((CDCT<1> *)this);
  return;
}

