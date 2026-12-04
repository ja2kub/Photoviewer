// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::WindowPositionHelper
#include "../types.h"

// ==========================================================================
// UIBase::WindowPositionHelper::GetInitialPosition
// Address: 180023288   Size: 931 bytes
// Mangled: ?GetInitialPosition@WindowPositionHelper@UIBase@@QEAAXPEAUtagRECT@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIBase::WindowPositionHelper::GetInitialPosition(struct tagRECT *
   __ptr64,bool * __ptr64) __ptr64 */

void __thiscall
UIBase::WindowPositionHelper::GetInitialPosition
          (WindowPositionHelper *this,tagRECT *param_1,bool *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  LSTATUS LVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 hKey [8];
  undefined1 auStackY_d8 [32];
  ulong local_a8 [2];
  undefined1 local_a0 [8];
  tagRECT *local_98;
  bool *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  CRegKey local_78;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_d8;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = param_1;
  local_90 = param_2;
  SystemParametersInfoW(0x30,0,&local_88,0);
  local_78.pad_0x0 = (undefined1  [8])0x0;
  local_78.field_0x8 = 0;
  local_78.field_0x10 = 0;
  hKey = (undefined1  [8])0x0;
  local_a8[0] = 0x14;
  local_a0 = (undefined1  [8])0x0;
  LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000001,(LPCWSTR)this->field_0x20,0,0x20019,(PHKEY)local_a0
                       );
  if (LVar5 == 0) {
    lVar6 = ATL::CRegKey::Close(&local_78);
    hKey = local_a0;
    local_78.pad_0x0 = local_a0;
    if (((lVar6 == 0) &&
        (lVar6 = ATL::CRegKey::QueryBinaryValue(&local_78,(ushort *)this->field_0x28,this,local_a8),
        lVar6 == 0)) && (local_a8[0] == 0x14)) {
      local_78.pad_0x0 = *&this->pad_0x0;
      local_78.field_0x8 = this->field_0x8;
      local_78.field_0x10 = 0;
      local_60 = 0;
      local_5c = 0;
      uStack_54 = 0;
      EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,GetInitialPosMonitorEnumProc,(LPARAM)&local_78);
      if (local_78.field_0x10._4_4_ != 0) {
        local_88 = local_5c;
        uStack_80 = uStack_54;
      }
      goto LAB_180023423;
    }
  }
  iVar9 = (int)local_88;
  iVar11 = (int)((ulonglong)uStack_80 >> 0x20);
  iVar12 = (int)((ulonglong)local_88 >> 0x20);
  iVar7 = (int)((float)((int)uStack_80 - iVar9) * 0.85);
  iVar9 = iVar9 + (((int)uStack_80 - iVar7) - iVar9) / 2;
  *(int *)this->pad_0x0 = iVar9;
  *(int *)&this->field_0x8 = iVar9 + iVar7;
  iVar9 = (int)((float)(iVar11 - iVar12) * 0.85);
  iVar12 = ((iVar11 - iVar12) - iVar9) / 2 + iVar12;
  *(int *)(this->pad_0x0 + 4) = iVar12;
  *(int *)((longlong)&this->field_0x8 + 4) = iVar12 + iVar9;
  *(undefined1 *)&this->field_0x10 = 0;
LAB_180023423:
  iVar9 = *(int *)((longlong)&this->field_0x10 + 4);
  iVar11 = *(int *)this->pad_0x0;
  iVar12 = *(int *)&this->field_0x8;
  iVar7 = (iVar11 - iVar12) + iVar9;
  local_a0._0_4_ = iVar9;
  if (0 < iVar7) {
    iVar11 = iVar11 - iVar7 / 2;
    *(int *)this->pad_0x0 = iVar11;
    iVar12 = iVar11 + iVar9;
    *(int *)&this->field_0x8 = iVar12;
  }
  iVar7 = *(int *)(this->pad_0x0 + 4);
  iVar13 = *(int *)((longlong)&this->field_0x8 + 4);
  iVar1 = *(int *)&this->field_0x18;
  iVar8 = (iVar7 - iVar13) + iVar1;
  if (0 < iVar8) {
    iVar7 = iVar7 - iVar8 / 2;
    *(int *)(this->pad_0x0 + 4) = iVar7;
    iVar13 = iVar7 + iVar1;
    *(int *)((longlong)&this->field_0x8 + 4) = iVar13;
  }
  iVar8 = (int)uStack_80;
  iVar10 = (int)local_88;
  if ((iVar8 - iVar10 < iVar12 - iVar11) || (uStack_80._4_4_ - local_88._4_4_ < iVar13 - iVar7)) {
    iVar12 = (int)((float)(iVar8 - iVar10) * 0.9);
    iVar10 = iVar10 + ((iVar8 - iVar12) - iVar10) / 2;
    *(int *)this->pad_0x0 = iVar10;
    iVar7 = (int)((float)(uStack_80._4_4_ - local_88._4_4_) * 0.9);
    iVar12 = iVar10 + iVar12;
    *(int *)&this->field_0x8 = iVar12;
    iVar11 = local_88._4_4_ + ((uStack_80._4_4_ - iVar7) - local_88._4_4_) / 2;
    *(int *)(this->pad_0x0 + 4) = iVar11;
    iVar12 = (iVar9 - iVar12) + iVar10;
    iVar7 = iVar11 + iVar7;
    *(int *)((longlong)&this->field_0x8 + 4) = iVar7;
    if (0 < iVar12) {
      iVar10 = iVar10 + iVar12 / -2;
      *(int *)this->pad_0x0 = iVar10;
      *(int *)&this->field_0x8 = iVar9 + iVar10;
    }
    iVar12 = (iVar11 - iVar7) + iVar1;
    if (0 < iVar12) {
      iVar11 = iVar11 - iVar12 / 2;
      *(int *)(this->pad_0x0 + 4) = iVar11;
      *(int *)((longlong)&this->field_0x8 + 4) = iVar11 + iVar1;
    }
    *(undefined1 *)&this->field_0x10 = 1;
  }
  else {
    iVar9 = 0;
    if (iVar11 < iVar10) {
      iVar9 = iVar10 - iVar11;
    }
    else if (iVar8 < iVar12) {
      iVar9 = iVar8 - iVar12;
    }
    iVar12 = 0;
    if (iVar7 < local_88._4_4_) {
      iVar12 = local_88._4_4_ - iVar7;
    }
    else if (uStack_80._4_4_ < iVar13) {
      iVar12 = uStack_80._4_4_ - iVar13;
    }
    OffsetRect((LPRECT)this,iVar9,iVar12);
  }
  iVar9 = (int)local_88 - *(int *)this->pad_0x0;
  iVar11 = local_88._4_4_ - *(int *)(this->pad_0x0 + 4);
  iVar12 = 0;
  if (-1 < iVar11) {
    iVar12 = iVar11;
  }
  iVar11 = 0;
  if (-1 < iVar9) {
    iVar11 = iVar9;
  }
  OffsetRect((LPRECT)this,iVar11,iVar12);
  uVar2 = *(undefined4 *)(this->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&this->field_0x8;
  uVar4 = *(undefined4 *)((longlong)&this->field_0x8 + 4);
  local_98->left = *(undefined4 *)(this->pad_0x0 + 0);
  local_98->top = uVar2;
  local_98->right = uVar3;
  local_98->bottom = uVar4;
  *local_90 = *(bool *)&this->field_0x10;
  if (hKey != (undefined1  [8])0x0) {
    RegCloseKey((HKEY)hKey);
  }
  return;
}

// ==========================================================================
// UIBase::WindowPositionHelper::WindowPositionHelper
// Address: 180077e78   Size: 199 bytes
// Mangled: ??0WindowPositionHelper@UIBase@@QEAA@UtagSIZE@@PEBG1@Z
// ==========================================================================
/* public: __cdecl UIBase::WindowPositionHelper::WindowPositionHelper(struct tagSIZE,unsigned short
   const * __ptr64,unsigned short const * __ptr64) __ptr64 */

WindowPositionHelper * __thiscall
UIBase::WindowPositionHelper::WindowPositionHelper(WindowPositionHelper *this,undefined8 param_2)

{
  int iVar1;
  HWND pHVar2;
  int iStackX_14;
  CClientDC local_18;
  
  this->field_0x20 = L"Software\\Microsoft\\Windows Photo Viewer\\Viewer";
  this->field_0x28 = L"MainWndPos";
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  pHVar2 = GetDesktopWindow();
  WTL::CClientDC::CClientDC(&local_18,pHVar2);
  iVar1 = GetDeviceCaps((HDC)local_18.pad_0x0,0x58);
  iVar1 = MulDiv((int)param_2,iVar1,0x60);
  *(int *)((longlong)&this->field_0x10 + 4) = iVar1;
  iVar1 = GetDeviceCaps((HDC)local_18.pad_0x0,0x5a);
  iStackX_14 = (int)((ulonglong)param_2 >> 0x20);
  iVar1 = MulDiv(iStackX_14,iVar1,0x60);
  *(int *)&this->field_0x18 = iVar1;
  WTL::CClientDC::~CClientDC(&local_18);
  return this;
}

