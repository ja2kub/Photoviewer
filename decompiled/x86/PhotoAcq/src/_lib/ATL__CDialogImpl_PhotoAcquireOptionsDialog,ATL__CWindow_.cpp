// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>
#include "../../types.h"

// ==========================================================================
// ATL::CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>::Create
// Address: 100429a9   Size: 82 bytes
// Mangled: ?Create@?$CDialogImpl@VPhotoAcquireOptionsDialog@@VCWindow@ATL@@@ATL@@QAEPAUHWND__@@PAU3@J@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CDialogImpl<class PhotoAcquireOptionsDialog,class
   ATL::CWindow>::Create(struct HWND__ *,long) */

HWND__ * __thiscall
ATL::CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>::Create
          (CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow> *this,HWND__ *param_1,long param_2)

{
  int iVar1;
  HWND__ *pHVar2;
  ushort *puVar3;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk::Init((CWndProcThunk *)&this->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    CAtlWinModule::AddCreateWndData(this_00,(_AtlCreateWndData *)&this->field_0x8,this);
    puVar3 = (ushort *)(this[2].pad_0x0 + 4);
    if (this == (CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow> *)0x0) {
      puVar3 = (ushort *)&DAT_00000054;
    }
    pHVar2 = _IsolationAwareCreateDialogParamW_20(DAT_100a509c,(LPCWSTR)(uint)*puVar3,param_1);
  }
  return pHVar2;
}

// ==========================================================================
// ATL::CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>::DoModal
// Address: 10042a01   Size: 84 bytes
// Mangled: ?DoModal@?$CDialogImpl@VPhotoAcquireOptionsDialog@@VCWindow@ATL@@@ATL@@QAEHPAUHWND__@@J@Z
// ==========================================================================
/* public: int __thiscall ATL::CDialogImpl<class PhotoAcquireOptionsDialog,class
   ATL::CWindow>::DoModal(struct HWND__ *,long) */

int __thiscall
ATL::CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>::DoModal
          (CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow> *this,HWND__ *param_1,long param_2)

{
  int iVar1;
  ushort *puVar2;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk::Init((CWndProcThunk *)&this->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
    iVar1 = -1;
  }
  else {
    CAtlWinModule::AddCreateWndData(this_00,(_AtlCreateWndData *)&this->field_0x8,this);
    puVar2 = (ushort *)(this[2].pad_0x0 + 4);
    if (this == (CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow> *)0x0) {
      puVar2 = (ushort *)&DAT_00000054;
    }
    iVar1 = _IsolationAwareDialogBoxParamW_20(DAT_100a509c,(LPCWSTR)(uint)*puVar2,param_1,0x54,0);
  }
  return iVar1;
}

