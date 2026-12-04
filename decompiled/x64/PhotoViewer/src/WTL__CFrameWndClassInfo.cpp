// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFrameWndClassInfo
#include "../types.h"

// ==========================================================================
// WTL::CFrameWndClassInfo::Register
// Address: 180023010   Size: 624 bytes
// Mangled: ?Register@CFrameWndClassInfo@WTL@@QEAAGPEAP6A_JPEAUHWND__@@I_K_J@Z@Z
// ==========================================================================
/* public: unsigned short __cdecl WTL::CFrameWndClassInfo::Register(__int64 (__cdecl**
   __ptr64)(struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64)) __ptr64 */

ushort __thiscall
WTL::CFrameWndClassInfo::Register
          (CFrameWndClassInfo *this,_func___int64_HWND___ptr_uint___uint64___int64 **param_1)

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
  CComCritSecLock<ATL::CComCriticalSection> local_c8;
  tagWNDCLASSEXW local_b8;
  tagWNDCLASSEXW local_68;
  
  if (*(short *)((longlong)&this->field_0x68 + 4) == 0) {
    local_c8.field_0x8._0_1_ = 0;
    local_c8.pad_0x0 = (undefined1  [8])&DAT_1800ada78;
    lVar5 = ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_c8);
    puVar3 = PTR_IMAGE_DOS_HEADER_1800ad718;
    if (lVar5 < 0) {
LAB_180023063:
      ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)&local_c8);
      return 0;
    }
    if (*(short *)((longlong)&this->field_0x68 + 4) == 0) {
      if (this->field_0x50 == 0) {
        hInstance = (HINSTANCE)0x0;
        if (*(int *)&this->field_0x68 == 0) {
          hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718;
        }
        pHVar7 = LoadCursorW(hInstance,(LPCWSTR)this->field_0x60);
        this->field_0x28 = pHVar7;
      }
      else {
        uVar1 = this->field_0x40;
        uVar2 = this->field_0x8;
        memset(&local_b8,0,0x50);
        local_b8.cbSize = 0x50;
        uVar6 = IsolationAwareGetClassInfoExW((HINSTANCE)puVar3,(LPCWSTR)this->field_0x50,&local_b8)
        ;
        if (((int)uVar6 == 0) &&
           (uVar6 = IsolationAwareGetClassInfoExW
                              ((HINSTANCE)0x0,(LPCWSTR)this->field_0x50,&local_b8), (int)uVar6 == 0)
           ) {
          LeaveCriticalSection((LPCRITICAL_SECTION)local_c8.pad_0x0);
          local_c8.field_0x8._0_1_ = 0;
          goto LAB_180023063;
        }
        *(ulonglong *)this->pad_0x0 = CONCAT44(local_b8.style,local_b8.cbSize);
        this->field_0x8 = local_b8.lpfnWndProc;
        this->field_0x10 = local_b8._16_8_;
        this->field_0x18 = local_b8.hInstance;
        this->field_0x20 = local_b8.hIcon;
        this->field_0x28 = local_b8.hCursor;
        this->field_0x30 = local_b8.hbrBackground;
        this->field_0x38 = local_b8.lpszMenuName;
        *(undefined4 *)&this->field_0x40 = local_b8.lpszClassName._0_4_;
        *(undefined4 *)((longlong)&this->field_0x40 + 4) = local_b8.lpszClassName._4_4_;
        *(undefined4 *)&this->field_0x48 = local_b8.hIconSm._0_4_;
        *(undefined4 *)((longlong)&this->field_0x48 + 4) = local_b8.hIconSm._4_4_;
        this->field_0x58 = this->field_0x8;
        this->field_0x40 = uVar1;
        this->field_0x8 = uVar2;
      }
      *(uint *)(this->pad_0x0 + 4) = *(uint *)(this->pad_0x0 + 4) & 0xffffbfff;
      this->field_0x18 = puVar3;
      pWVar9 = (LPCWSTR)this->field_0x40;
      if (pWVar9 == (LPCWSTR)0x0) {
        pWVar9 = (LPCWSTR)((longlong)&this->field_0x68 + 6);
        SecureHelper::wsprintf_x((ushort *)pWVar9,0x15,(ushort *)L"ATL:%p",this);
        this->field_0x40 = pWVar9;
      }
      local_68.cbSize = *(UINT *)(this->pad_0x0 + 0);
      local_68.style = *(UINT *)(this->pad_0x0 + 4);
      local_68.lpfnWndProc = (WNDPROC)this->field_0x8;
      local_68._16_8_ = this->field_0x10;
      local_68.hInstance = (HINSTANCE)this->field_0x18;
      local_68.hIcon = (HICON)this->field_0x20;
      local_68.hCursor = (HCURSOR)this->field_0x28;
      local_68.hbrBackground = (HBRUSH)this->field_0x30;
      local_68.lpszMenuName = (LPCWSTR)this->field_0x38;
      local_68.lpszClassName = (LPCWSTR)this->field_0x40;
      local_68.hIconSm = (HICON)this->field_0x48;
      uVar6 = IsolationAwareGetClassInfoExW((HINSTANCE)this->field_0x18,pWVar9,&local_68);
      *(short *)((longlong)&this->field_0x68 + 4) = (short)uVar6;
      if ((short)uVar6 == 0) {
        if (*(int *)&this->field_0x98 != 0) {
          pvVar8 = LoadImageW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,
                              (LPCWSTR)(ulonglong)*(ushort *)&this->field_0x98,1,0x20,0x20,0);
          this->field_0x20 = pvVar8;
          pvVar8 = LoadImageW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,
                              (LPCWSTR)(ulonglong)*(ushort *)&this->field_0x98,1,0x10,0x10,0);
          this->field_0x48 = pvVar8;
        }
        AVar4 = IsolationAwareRegisterClassExW((WNDCLASSEXW *)this);
        *(ATOM *)((longlong)&this->field_0x68 + 4) = AVar4;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)local_c8.pad_0x0);
    local_c8.field_0x8._0_1_ = 0;
    ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)&local_c8);
  }
  if (this->field_0x50 != 0) {
    *param_1 = (_func___int64_HWND___ptr_uint___uint64___int64 *)this->field_0x58;
  }
  return *(ushort *)((longlong)&this->field_0x68 + 4);
}

