// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::Create
// Address: 180022bd4   Size: 370 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0IAAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<2147483648,0> >::Create(struct HWND__ * __ptr64,class ATL::_U_RECT,unsigned short
   const * __ptr64,unsigned long,unsigned long,class ATL::_U_MENUorID,unsigned short,void * __ptr64)
   __ptr64 */

HWND__ * __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::Create
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *this,undefined8 param_2,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *param_7,ushort param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  uint *puVar3;
  tagRECT *ptVar4;
  HWND pHVar5;
  ulong uVar6;
  ULONG_PTR in_stack_ffffffffffffffe0;
  CCritSecLock local_18;
  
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
     (this == (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar6);
  }
  *puVar1 = this;
  DVar2 = GetCurrentThreadId();
  *(DWORD *)&this->field_0x18 = DVar2;
  local_18.pad_0x0 = (undefined1  [8])&DAT_1800ada78;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ada78);
  this->field_0x20 = DAT_1800adaa0;
  local_18.field_0x8._0_1_ = 1;
  DAT_1800adaa0 = puVar1;
  CCritSecLock::~CCritSecLock(&local_18);
  if ((param_7 == (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)0x0) &&
     ((param_5 >> 0x1e & 1) != 0)) {
    param_7 = this;
  }
  ptVar4 = &CWindow::rcDefault;
  if (param_3 != (tagRECT *)0x0) {
    ptVar4 = param_3;
  }
  pHVar5 = IsolationAwareCreateWindowExW
                     (param_6,(LPCWSTR)(ulonglong)param_8,param_4,param_5,ptVar4->left,ptVar4->top,
                      ptVar4->right - ptVar4->left,ptVar4->bottom - ptVar4->top,
                      (HWND)0xfffffffffffffffd,(HMENU)param_7,
                      (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,in_stack_ffffffffffffffe0);
  return pHVar5;
}

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::OnFinalMessage
// Address: 180029c20   Size: 3 bytes
// Mangled: ?OnFinalMessage@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0IAAAAAAA@$0A@@2@@ATL@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __cdecl ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<2147483648,0> >::OnFinalMessage(struct HWND__ * __ptr64) __ptr64 */

void __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::OnFinalMessage
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *this)

{
  return;
}

