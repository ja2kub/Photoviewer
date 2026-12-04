// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CDialogImpl<PhotoPickerDialog,ATL::CWindow>
#include "../../types.h"

// ==========================================================================
// ATL::CDialogImpl<PhotoPickerDialog,ATL::CWindow>::Create
// Address: 18003cc74   Size: 216 bytes
// Mangled: ?Create@?$CDialogImpl@VPhotoPickerDialog@@VCWindow@ATL@@@ATL@@QEAAPEAUHWND__@@PEAU3@_J@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL::CDialogImpl<class PhotoPickerDialog,class
   ATL::CWindow>::Create(struct HWND__ * __ptr64,__int64) __ptr64 */

HWND__ * __thiscall
ATL::CDialogImpl<PhotoPickerDialog,ATL::CWindow>::Create
          (CDialogImpl<PhotoPickerDialog,ATL::CWindow> *this,HWND__ *param_1,__int64 param_2)

{
  undefined8 *puVar1;
  DWORD DVar2;
  long lVar3;
  uint *puVar4;
  HWND pHVar5;
  ulong uVar6;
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
  uVar6 = 0;
  AtlThunk_InitData((int *)puVar4,0,0);
  puVar1 = &this->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) || (this == (CDialogImpl<PhotoPickerDialog,ATL::CWindow> *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar6);
  }
  *puVar1 = this;
  DVar2 = GetCurrentThreadId();
  local_18.field_0x8._0_1_ = 0;
  *(DWORD *)&this->field_0x18 = DVar2;
  local_18.pad_0x0 = (undefined1  [8])0x1800ce308;
  lVar3 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
  if (-1 < lVar3) {
    this->field_0x20 = DAT_1800ce330;
    DAT_1800ce330 = puVar1;
  }
  CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
  pHVar5 = IsolationAwareCreateDialogParamW(DAT_1800cebc0,(LPCWSTR)0x45b,param_1);
  return pHVar5;
}

// ==========================================================================
// ATL::CDialogImpl<PhotoPickerDialog,ATL::CWindow>::DoModal
// Address: 18003d124   Size: 224 bytes
// Mangled: ?DoModal@?$CDialogImpl@VPhotoPickerDialog@@VCWindow@ATL@@@ATL@@QEAA_JPEAUHWND__@@_J@Z
// ==========================================================================
/* public: __int64 __cdecl ATL::CDialogImpl<class PhotoPickerDialog,class
   ATL::CWindow>::DoModal(struct HWND__ * __ptr64,__int64) __ptr64 */

__int64 __thiscall
ATL::CDialogImpl<PhotoPickerDialog,ATL::CWindow>::DoModal
          (CDialogImpl<PhotoPickerDialog,ATL::CWindow> *this,HWND__ *param_1,__int64 param_2)

{
  undefined8 *puVar1;
  DWORD DVar2;
  long lVar3;
  uint *puVar4;
  INT_PTR IVar5;
  ulong uVar6;
  undefined8 in_R9;
  CComCritSecLock<ATL::CComCriticalSection> local_18;
  
  puVar4 = (uint *)this->field_0x28;
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    this->field_0x28 = puVar4;
    if (puVar4 == (uint *)0x0) {
      SetLastError(0xe);
      return -1;
    }
  }
  uVar6 = 0;
  AtlThunk_InitData((int *)puVar4,0,0);
  puVar1 = &this->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) || (this == (CDialogImpl<PhotoPickerDialog,ATL::CWindow> *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar6);
  }
  *puVar1 = this;
  DVar2 = GetCurrentThreadId();
  local_18.field_0x8._0_1_ = 0;
  *(DWORD *)&this->field_0x18 = DVar2;
  local_18.pad_0x0 = (undefined1  [8])0x1800ce308;
  lVar3 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
  if (-1 < lVar3) {
    this->field_0x20 = DAT_1800ce330;
    DAT_1800ce330 = puVar1;
  }
  CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
  IVar5 = IsolationAwareDialogBoxParamW(DAT_1800cebc0,(LPCWSTR)0x45b,param_1,in_R9,0);
  return IVar5;
}

