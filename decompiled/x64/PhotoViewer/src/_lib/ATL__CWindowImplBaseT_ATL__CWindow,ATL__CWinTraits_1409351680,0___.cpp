// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
// Address: 180003480   Size: 369 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FEABAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1409351680,0> >::Create(struct HWND__ * __ptr64,class ATL::_U_RECT,unsigned short
   const * __ptr64,unsigned long,unsigned long,class ATL::_U_MENUorID,unsigned short,void * __ptr64)
   __ptr64 */

HWND__ * __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *this,HWND param_1,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *param_7,ushort param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  uint *puVar3;
  tagRECT *ptVar4;
  HWND pHVar5;
  ulong uVar6;
  ULONG_PTR in_stack_ffffffffffffffd0;
  CCritSecLock local_28;
  
  puVar3 = (uint *)this->field_0x28;
  if (puVar3 == (uint *)0x0) {
    puVar3 = AtlThunk_AllocateData();
    this->field_0x28 = puVar3;
    if (puVar3 == (uint *)0x0) {
      SetLastError(0xe);
      return (HWND__ *)0x0;
    }
  }
  uVar6 = 0;
  AtlThunk_InitData((int *)puVar3,0,0);
  if (param_8 == 0) {
    return (HWND__ *)0x0;
  }
  puVar1 = &this->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) ||
     (this == (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar6);
  }
  *puVar1 = this;
  DVar2 = GetCurrentThreadId();
  *(DWORD *)&this->field_0x18 = DVar2;
  local_28.pad_0x0 = (undefined1  [8])&DAT_1800ada78;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ada78);
  this->field_0x20 = DAT_1800adaa0;
  local_28.field_0x8._0_1_ = 1;
  DAT_1800adaa0 = puVar1;
  CCritSecLock::~CCritSecLock(&local_28);
  if ((param_7 == (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *)0x0) &&
     ((param_5 >> 0x1e & 1) != 0)) {
    param_7 = this;
  }
  ptVar4 = &CWindow::rcDefault;
  if (param_3 != (tagRECT *)0x0) {
    ptVar4 = param_3;
  }
  pHVar5 = IsolationAwareCreateWindowExW
                     (param_6,(LPCWSTR)(ulonglong)param_8,param_4,param_5,ptVar4->left,ptVar4->top,
                      ptVar4->right - ptVar4->left,ptVar4->bottom - ptVar4->top,param_1,
                      (HMENU)param_7,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,
                      in_stack_ffffffffffffffd0);
  return pHVar5;
}

