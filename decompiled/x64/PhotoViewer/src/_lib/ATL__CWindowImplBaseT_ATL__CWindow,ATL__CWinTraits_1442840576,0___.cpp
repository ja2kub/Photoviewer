// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
// Address: 18002d920   Size: 372 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1442840576,0> >::Create(struct HWND__ * __ptr64,class ATL::_U_RECT,unsigned short
   const * __ptr64,unsigned long,unsigned long,class ATL::_U_MENUorID,unsigned short,void * __ptr64)
   __ptr64 */

HWND__ * __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *this,undefined8 param_2,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *param_7,ushort param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  long lVar3;
  uint *puVar4;
  tagRECT *ptVar5;
  HWND pHVar6;
  ulong uVar7;
  ULONG_PTR in_stack_ffffffffffffffe0;
  CComCritSecLock<ATL::CComCriticalSection> local_18;
  
  puVar4 = (uint *)this->field_0x28;
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    this->field_0x28 = puVar4;
    if (puVar4 == (uint *)0x0) {
      SetLastError(0xe);
      return (HWND__ *)0x0;
    }
  }
  uVar7 = 0;
  AtlThunk_InitData((int *)puVar4,0,0);
  if (param_8 == 0) {
    return (HWND__ *)0x0;
  }
  puVar1 = &this->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) ||
     (this == (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar7);
  }
  *puVar1 = this;
  DVar2 = GetCurrentThreadId();
  local_18.field_0x8._0_1_ = 0;
  *(DWORD *)&this->field_0x18 = DVar2;
  local_18.pad_0x0 = (undefined1  [8])&DAT_1800ada78;
  lVar3 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
  if (-1 < lVar3) {
    this->field_0x20 = DAT_1800adaa0;
    DAT_1800adaa0 = puVar1;
  }
  CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
  if ((param_7 == (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)0x0) &&
     ((param_5 >> 0x1e & 1) != 0)) {
    param_7 = this;
  }
  ptVar5 = &CWindow::rcDefault;
  if (param_3 != (tagRECT *)0x0) {
    ptVar5 = param_3;
  }
  pHVar6 = IsolationAwareCreateWindowExW
                     (param_6,(LPCWSTR)(ulonglong)param_8,param_4,param_5,ptVar5->left,ptVar5->top,
                      ptVar5->right - ptVar5->left,ptVar5->bottom - ptVar5->top,
                      (HWND)0xfffffffffffffffd,(HMENU)param_7,
                      (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,in_stack_ffffffffffffffe0);
  return pHVar6;
}

