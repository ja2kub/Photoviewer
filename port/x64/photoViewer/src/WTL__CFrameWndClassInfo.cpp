// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CFrameWndClassInfo
#include "../types.h"

// ==========================================================================
// WTL__CFrameWndClassInfo__Register
// Address: 180023010   Size: 624 bytes
// Mangled: ?Register@CFrameWndClassInfo@WTL@@QEAAGPEAP6A_JPEAUHWND__@@I_K_J@Z@Z
// ==========================================================================
/* public: unsigned short __cdecl WTL__CFrameWndClassInfo__Register(__int64 (__cdecl**
   __ptr64)(struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64)) __ptr64 */

ushort __thiscall
WTL__CFrameWndClassInfo__Register
          (CFrameWndClassInfo *self,_func___int64_HWND___ptr_uint___uint64___int64 **param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  ATOM AVar4;
  long lVar5;
  ulonglong uVar6;
  HCURSOR pHVar7;
  HANDLE pvVar8;
  HINSTANCE hInstance;
  LPCWSTR pWVar9;
  CComCritSecLock__ATL_CComCriticalSection local_c8;
  tagWNDCLASSEXW local_b8;
  tagWNDCLASSEXW local_68;
  
  if (*(short *)((longlong)&self->field_0x68 + 4) == 0) {
    GhidraSub((void *)&(local_c8.field_0x8), 0, 1) = 0;
    GhidraArrFill((void *)&(local_c8.pad_0x0), (undefined8)&DAT_1800ada78, 8);
    lVar5 = ATL__CComCritSecLock__ATL_CComCriticalSection__Lock(&local_c8);
    puVar3 = PTR_IMAGE_DOS_HEADER_1800ad718;
    if (lVar5 < 0) {
LAB_180023063:
      ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_c8);
      return 0;
    }
    if (*(short *)((longlong)&self->field_0x68 + 4) == 0) {
      if (self->field_0x50 == 0) {
        hInstance = (HINSTANCE)0x0;
        if (*(int *)&self->field_0x68 == 0) {
          hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718;
        }
        pHVar7 = LoadCursorW(hInstance,(LPCWSTR)self->field_0x60);
        self->field_0x28 = pHVar7;
      }
      else {
        uVar1 = self->field_0x40;
        uVar2 = self->field_0x8;
        memset(&local_b8,0,0x50);
        local_b8.cbSize = 0x50;
        uVar6 = IsolationAwareGetClassInfoExW((HINSTANCE)puVar3,(LPCWSTR)self->field_0x50,&local_b8)
        ;
        if (((int)uVar6 == 0) &&
           (uVar6 = IsolationAwareGetClassInfoExW
                              ((HINSTANCE)0x0,(LPCWSTR)self->field_0x50,&local_b8), (int)uVar6 == 0)
           ) {
          LeaveCriticalSection((LPCRITICAL_SECTION)local_c8.pad_0x0);
          GhidraSub((void *)&(local_c8.field_0x8), 0, 1) = 0;
          goto LAB_180023063;
        }
        *(ulonglong *)self->pad_0x0 = CONCAT44(local_b8.style,local_b8.cbSize);
        self->field_0x8 = local_b8.lpfnWndProc;
        self->field_0x10 = GhidraSub((void *)&(local_b8), 16, 8);
        self->field_0x18 = local_b8.hInstance;
        self->field_0x20 = local_b8.hIcon;
        self->field_0x28 = local_b8.hCursor;
        self->field_0x30 = local_b8.hbrBackground;
        self->field_0x38 = local_b8.lpszMenuName;
        *(undefined4 *)&self->field_0x40 = GhidraSub((void *)&(local_b8.lpszClassName), 0, 4);
        *(undefined4 *)((longlong)&self->field_0x40 + 4) = GhidraSub((void *)&(local_b8.lpszClassName), 4, 4);
        *(undefined4 *)&self->field_0x48 = GhidraSub((void *)&(local_b8.hIconSm), 0, 4);
        *(undefined4 *)((longlong)&self->field_0x48 + 4) = GhidraSub((void *)&(local_b8.hIconSm), 4, 4);
        self->field_0x58 = self->field_0x8;
        self->field_0x40 = uVar1;
        self->field_0x8 = uVar2;
      }
      *(uint *)(self->pad_0x0 + 4) = *(uint *)(self->pad_0x0 + 4) & 0xffffbfff;
      self->field_0x18 = puVar3;
      pWVar9 = (LPCWSTR)self->field_0x40;
      if (pWVar9 == (LPCWSTR)0x0) {
        pWVar9 = (LPCWSTR)((longlong)&self->field_0x68 + 6);
        SecureHelper__wsprintf_x((ushort *)pWVar9,0x15,(ushort *)L"ATL:%p",self);
        self->field_0x40 = pWVar9;
      }
      local_68.cbSize = *(UINT *)(self->pad_0x0 + 0);
      local_68.style = *(UINT *)(self->pad_0x0 + 4);
      local_68.lpfnWndProc = (WNDPROC)self->field_0x8;
      GhidraSub((void *)&(local_68), 16, 8) = self->field_0x10;
      local_68.hInstance = (HINSTANCE)self->field_0x18;
      local_68.hIcon = (HICON)self->field_0x20;
      local_68.hCursor = (HCURSOR)self->field_0x28;
      local_68.hbrBackground = (HBRUSH)self->field_0x30;
      local_68.lpszMenuName = (LPCWSTR)self->field_0x38;
      local_68.lpszClassName = (LPCWSTR)self->field_0x40;
      local_68.hIconSm = (HICON)self->field_0x48;
      uVar6 = IsolationAwareGetClassInfoExW((HINSTANCE)self->field_0x18,pWVar9,&local_68);
      *(short *)((longlong)&self->field_0x68 + 4) = (short)uVar6;
      if ((short)uVar6 == 0) {
        if (*(int *)&self->field_0x98 != 0) {
          pvVar8 = LoadImageW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,
                              (LPCWSTR)(ulonglong)*(ushort *)&self->field_0x98,1,0x20,0x20,0);
          self->field_0x20 = pvVar8;
          pvVar8 = LoadImageW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,
                              (LPCWSTR)(ulonglong)*(ushort *)&self->field_0x98,1,0x10,0x10,0);
          self->field_0x48 = pvVar8;
        }
        AVar4 = IsolationAwareRegisterClassExW((WNDCLASSEXW *)self);
        *(ATOM *)((longlong)&self->field_0x68 + 4) = AVar4;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)local_c8.pad_0x0);
    GhidraSub((void *)&(local_c8.field_0x8), 0, 1) = 0;
    ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_c8);
  }
  if (self->field_0x50 != 0) {
    *param_1 = (_func___int64_HWND___ptr_uint___uint64___int64 *)self->field_0x58;
  }
  return *(ushort *)((longlong)&self->field_0x68 + 4);
}

