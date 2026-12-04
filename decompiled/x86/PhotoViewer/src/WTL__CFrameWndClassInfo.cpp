// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFrameWndClassInfo
#include "../types.h"

// ==========================================================================
// WTL::CFrameWndClassInfo::Register
// Address: 10057d82   Size: 446 bytes
// Mangled: ?Register@CFrameWndClassInfo@WTL@@QAEGPAP6GJPAUHWND__@@IIJ@Z@Z
// ==========================================================================
/* public: unsigned short __thiscall WTL::CFrameWndClassInfo::Register(long (__stdcall**)(struct
   HWND__ *,unsigned int,unsigned int,long)) */

ushort __thiscall
WTL::CFrameWndClassInfo::Register
          (CFrameWndClassInfo *this,_func_long_HWND___ptr_uint_uint_long **param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  ATOM AVar5;
  BOOL BVar6;
  HINSTANCE hInstance;
  HCURSOR pHVar7;
  HANDLE pvVar8;
  int iVar9;
  LPCWSTR pWVar10;
  tagWNDCLASSEXW *ptVar11;
  CFrameWndClassInfo *pCVar12;
  undefined *local_70;
  undefined1 local_6c;
  tagWNDCLASSEXW local_68;
  tagWNDCLASSEXW local_38;
  
  if (*(short *)&this->field_0x40 == 0) {
    local_70 = &DAT_1008ff84;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
    puVar4 = PTR_IMAGE_DOS_HEADER_1008fcb8;
    if (*(short *)&this->field_0x40 == 0) {
      if (*(int *)&this->field_0x30 == 0) {
        hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8;
        if (*(int *)((int)&this->field_0x38 + 4) != 0) {
          hInstance = (HINSTANCE)0x0;
        }
        pHVar7 = LoadCursorW(hInstance,*(LPCWSTR *)&this->field_0x38);
        *(HCURSOR *)((int)&this->field_0x18 + 4) = pHVar7;
      }
      else {
        uVar2 = *(undefined4 *)&this->field_0x28;
        uVar3 = *(undefined4 *)&this->field_0x8;
        memset(&local_68,0,0x30);
        local_68.cbSize = 0x30;
        BVar6 = _IsolationAwareGetClassInfoExW_12
                          ((HINSTANCE)puVar4,*(LPCWSTR *)&this->field_0x30,&local_68);
        if ((BVar6 == 0) &&
           (BVar6 = _IsolationAwareGetClassInfoExW_12
                              ((HINSTANCE)0x0,*(LPCWSTR *)&this->field_0x30,&local_68), BVar6 == 0))
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
          local_6c = 0;
          ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                    ((CComCritSecLock<ATL::CComCriticalSection> *)&local_70);
          return 0;
        }
        ptVar11 = &local_68;
        pCVar12 = this;
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(UINT *)pCVar12->pad_0x0 = ptVar11->cbSize;
          ptVar11 = (tagWNDCLASSEXW *)&ptVar11->style;
          pCVar12 = (CFrameWndClassInfo *)(pCVar12->pad_0x0 + 4);
        }
        *(undefined4 *)((int)&this->field_0x30 + 4) = *(undefined4 *)&this->field_0x8;
        *(undefined4 *)&this->field_0x28 = uVar2;
        *(undefined4 *)&this->field_0x8 = uVar3;
      }
      *(uint *)(this->pad_0x0 + 4) = *(uint *)(this->pad_0x0 + 4) & 0xffffbfff;
      pWVar10 = *(LPCWSTR *)&this->field_0x28;
      *(undefined **)(this->pad_0x10 + 4) = puVar4;
      if (pWVar10 == (LPCWSTR)0x0) {
        puVar1 = (ushort *)((int)&this->field_0x40 + 2);
        SecureHelper::wsprintf_x(puVar1,0xd,(ushort *)L"ATL:%p",this);
        *(ushort **)&this->field_0x28 = puVar1;
        pWVar10 = (LPCWSTR)((int)&this->field_0x40 + 2);
      }
      pCVar12 = this;
      ptVar11 = &local_38;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        ptVar11->cbSize = *(UINT *)pCVar12->pad_0x0;
        pCVar12 = (CFrameWndClassInfo *)(pCVar12->pad_0x0 + 4);
        ptVar11 = (tagWNDCLASSEXW *)&ptVar11->style;
      }
      BVar6 = _IsolationAwareGetClassInfoExW_12
                        (*(HINSTANCE *)(this->pad_0x10 + 4),pWVar10,&local_38);
      *(short *)&this->field_0x40 = (short)BVar6;
      if ((short)BVar6 == 0) {
        if (*(int *)(this[1].pad_0x10 + 4) != 0) {
          pvVar8 = LoadImageW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,
                              (LPCWSTR)(uint)*(ushort *)(this[1].pad_0x10 + 4),1,0x20,0x20,0);
          *(HANDLE *)&this->field_0x18 = pvVar8;
          pvVar8 = LoadImageW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,
                              (LPCWSTR)(uint)*(ushort *)(this[1].pad_0x10 + 4),1,0x10,0x10,0);
          *(HANDLE *)((int)&this->field_0x28 + 4) = pvVar8;
        }
        AVar5 = _IsolationAwareRegisterClassExW_4((WNDCLASSEXW *)this);
        *(ATOM *)&this->field_0x40 = AVar5;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
    local_6c = 0;
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_70);
  }
  if (*(int *)&this->field_0x30 != 0) {
    *param_1 = *(_func_long_HWND___ptr_uint_uint_long **)((int)&this->field_0x30 + 4);
  }
  return *(ushort *)&this->field_0x40;
}

