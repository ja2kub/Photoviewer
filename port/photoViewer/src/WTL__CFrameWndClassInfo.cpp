// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFrameWndClassInfo
#include "../compat.h"

// ==========================================================================
// WTL::CFrameWndClassInfo::Register
// Address: 10057d82   Size: 446 bytes
// Mangled: ?Register@CFrameWndClassInfo@WTL@@QAEGPAP6GJPAUHWND__@@IIJ@Z@Z
// ==========================================================================
/* public: unsigned short __thiscall WTL_CFrameWndClassInfo_Register(long (__stdcall**)(struct
   HWND__ *,unsigned int,unsigned int,long)) */

ushort __thiscall
WTL_CFrameWndClassInfo_Register
          (CFrameWndClassInfo *self,_func_long_HWND___ptr_uint_uint_long **param_1)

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
  
  if (*(short *)&self->field_0x40 == 0) {
    local_70 = &DAT_1008ff84;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
    puVar4 = (undefined*)(PTR_IMAGE_DOS_HEADER_1008fcb8);
    if (*(short *)&self->field_0x40 == 0) {
      if (*(int *)&self->field_0x30 == 0) {
        hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8;
        if (*(int *)((int)&self->field_0x38 + 4) != 0) {
          hInstance = (HINSTANCE)0x0;
        }
        pHVar7 = LoadCursorW(hInstance,*(LPCWSTR *)&self->field_0x38);
        *(HCURSOR *)((int)&self->field_0x8 + 4) = pHVar7;
      }
      else {
        uVar2 = *(undefined4 *)&self->field_0x8;
        uVar3 = *(undefined4 *)&self->field_0x8;
        memset(&local_68,0,0x30);
        local_68.cbSize = 0x30;
        BVar6 = _IsolationAwareGetClassInfoExW_12
                          ((HINSTANCE)puVar4,*(LPCWSTR *)&self->field_0x30,&local_68);
        if ((BVar6 == 0) &&
           (BVar6 = _IsolationAwareGetClassInfoExW_12
                              ((HINSTANCE)0x0,*(LPCWSTR *)&self->field_0x30,&local_68), BVar6 == 0))
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
          local_6c = 0;
          ATL__CComCritSecLock_ATL_CComCriticalSection__dtor_CComCritSecLock_ATL_CComCriticalSection((CComCritSecLock_ATL_CComCriticalSection *)&local_70);
          return 0;
        }
        ptVar11 = &local_68;
        pCVar12 = self;
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(UINT *)pCVar12->pad_0x0 = ptVar11->cbSize;
          ptVar11 = (tagWNDCLASSEXW *)&ptVar11->style;
          pCVar12 = (CFrameWndClassInfo *)(pCVar12->pad_0x0 + 4);
        }
        *(undefined4 *)((int)&self->field_0x30 + 4) = *(undefined4 *)&self->field_0x8;
        *(undefined4 *)&self->field_0x8 = uVar2;
        *(undefined4 *)&self->field_0x8 = uVar3;
      }
      *(uint *)(self->pad_0x0 + 4) = *(uint *)(self->pad_0x0 + 4) & 0xffffbfff;
      pWVar10 = *(LPCWSTR *)&self->field_0x8;
      *(undefined **)(self->pad_0x10 + 4) = puVar4;
      if (pWVar10 == (LPCWSTR)0x0) {
        puVar1 = (ushort *)((int)&self->field_0x40 + 2);
        SecureHelper__wsprintf_x(puVar1,0xd,(ushort *)L"ATL:%p",self);
        *(ushort **)&self->field_0x8 = puVar1;
        pWVar10 = (LPCWSTR)((int)&self->field_0x40 + 2);
      }
      pCVar12 = self;
      ptVar11 = &local_38;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        ptVar11->cbSize = *(UINT *)pCVar12->pad_0x0;
        pCVar12 = (CFrameWndClassInfo *)(pCVar12->pad_0x0 + 4);
        ptVar11 = (tagWNDCLASSEXW *)&ptVar11->style;
      }
      BVar6 = _IsolationAwareGetClassInfoExW_12
                        (*(HINSTANCE *)(self->pad_0x10 + 4),pWVar10,&local_38);
      *(short *)&self->field_0x40 = (short)BVar6;
      if ((short)BVar6 == 0) {
        if (*(int *)(self[1].pad_0x10 + 4) != 0) {
          pvVar8 = LoadImageW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,
                              (LPCWSTR)(uint)*(ushort *)(self[1].pad_0x10 + 4),1,0x20,0x20,0);
          *(HANDLE *)&self->field_0x8 = pvVar8;
          pvVar8 = LoadImageW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,
                              (LPCWSTR)(uint)*(ushort *)(self[1].pad_0x10 + 4),1,0x10,0x10,0);
          *(HANDLE *)((int)&self->field_0x8 + 4) = pvVar8;
        }
        AVar5 = _IsolationAwareRegisterClassExW_4((WNDCLASSEXW *)self);
        *(ATOM *)&self->field_0x40 = AVar5;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
    local_6c = 0;
    ATL__CComCritSecLock_ATL_CComCriticalSection__dtor_CComCritSecLock_ATL_CComCriticalSection((CComCritSecLock_ATL_CComCriticalSection *)&local_70);
  }
  if (*(int *)&self->field_0x30 != 0) {
    *param_1 = *(_func_long_HWND___ptr_uint_uint_long **)((int)&self->field_0x30 + 4);
  }
  return *(ushort *)&self->field_0x40;
}


