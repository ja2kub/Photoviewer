// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::WindowPositionHelper
#include "../types.h"

// ==========================================================================
// UIBase::WindowPositionHelper::WindowPositionHelper
// Address: 1006a272   Size: 121 bytes
// Mangled: ??0WindowPositionHelper@UIBase@@QAE@UtagSIZE@@PBG1@Z
// ==========================================================================
/* public: __thiscall UIBase::WindowPositionHelper::WindowPositionHelper(struct tagSIZE,unsigned
   short const *,unsigned short const *) */

WindowPositionHelper * __thiscall
UIBase::WindowPositionHelper::WindowPositionHelper
          (WindowPositionHelper *this,int param_2,int param_3)

{
  HDC hdc;
  int iVar1;
  WindowPositionHelper *local_c;
  WindowPositionHelper *local_8;
  
  *(wchar_t **)((int)&this->field_0x18 + 4) = L"Software\\Microsoft\\Windows Photo Viewer\\Viewer";
  *(wchar_t **)&this->field_0x20 = L"MainWndPos";
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  local_c = this;
  local_8 = this;
  local_8 = (WindowPositionHelper *)GetDesktopWindow();
  hdc = GetDC((HWND)local_8);
  local_c = (WindowPositionHelper *)hdc;
  iVar1 = GetDeviceCaps(hdc,0x58);
  iVar1 = MulDiv(param_2,iVar1,0x60);
  *(int *)((int)&this->field_0x10 + 4) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  iVar1 = MulDiv(param_3,iVar1,0x60);
  *(int *)&this->field_0x18 = iVar1;
  WTL::CClientDC::~CClientDC((CClientDC *)&local_c);
  return this;
}

// ==========================================================================
// UIBase::WindowPositionHelper::GetInitialPosition
// Address: 1006a396   Size: 522 bytes
// Mangled: ?GetInitialPosition@WindowPositionHelper@UIBase@@QAEXPAUtagRECT@@PA_N@Z
// ==========================================================================
/* public: void __thiscall UIBase::WindowPositionHelper::GetInitialPosition(struct tagRECT *,bool *)
    */

void __thiscall
UIBase::WindowPositionHelper::GetInitialPosition
          (WindowPositionHelper *this,tagRECT *param_1,bool *param_2)

{
  long lVar1;
  LSTATUS LVar2;
  int iVar3;
  int iVar4;
  tagRECT *unaff_ESI;
  int unaff_EDI;
  HKEY local_5c;
  undefined4 local_58;
  undefined4 local_54;
  WindowPositionHelper *local_50;
  DWORD local_4c;
  DWORD local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  LSTATUS local_28;
  LSTATUS LStack_24;
  LSTATUS LStack_20;
  LSTATUS LStack_1c;
  LSTATUS local_18;
  LSTATUS local_14;
  LSTATUS local_10;
  LSTATUS local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  iVar4 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_50 = this;
  SystemParametersInfoW(0x30,0,&local_18,0);
  local_5c = (HKEY)0x0;
  local_58 = 0;
  local_54 = 0;
  local_4c = 0x14;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_5c,(HKEY__ *)0x80000001,
                             *(ushort **)((int)&this->field_0x18 + 4),0x20019);
  if ((((lVar1 == 0) &&
       (LVar2 = RegQueryValueExW(local_5c,*(LPCWSTR *)&this->field_0x20,(LPDWORD)0x0,&local_48,
                                 (LPBYTE)this,&local_4c), LVar2 == 0)) && (local_48 == 3)) &&
     (local_4c == 0x14)) {
    local_44 = *(undefined4 *)this->pad_0x0;
    uStack_40 = *(undefined4 *)(this->pad_0x0 + 4);
    uStack_3c = *(undefined4 *)&this->field_0x8;
    uStack_38 = *(undefined4 *)((int)&this->field_0x8 + 4);
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = LVar2;
    LStack_24 = LVar2;
    LStack_20 = LVar2;
    LStack_1c = LVar2;
    EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,GetInitialPosMonitorEnumProc,(LPARAM)&local_44);
    if (local_30 != 0) {
      local_18 = local_28;
      local_14 = LStack_24;
      local_10 = LStack_20;
      local_c = LStack_1c;
    }
    this = local_50;
    LVar2 = local_14;
  }
  else {
    LVar2 = local_14;
    GdipUtil::CenterInRect
              ((tagRECT *)(int)((float)(local_c - local_14) * 0.85),(int)this,unaff_EDI,unaff_ESI);
    *(undefined1 *)&this->field_0x10 = 0;
  }
  EnforceMinimumWindowSize(this,(tagRECT *)this);
  local_48 = local_10 - local_18;
  if (((int)local_48 < *(int *)&this->field_0x8 - *(int *)this->pad_0x0) ||
     (local_c - LVar2 < *(int *)((int)&this->field_0x8 + 4) - *(int *)(this->pad_0x0 + 4))) {
    GdipUtil::CenterInRect
              ((tagRECT *)(int)((float)(local_c - LVar2) * 0.9),(int)this,unaff_EDI,unaff_ESI);
    EnforceMinimumWindowSize(this,(tagRECT *)this);
    *(undefined1 *)&this->field_0x10 = 1;
  }
  else {
    iVar3 = 0;
    if (*(int *)this->pad_0x0 < local_18) {
      iVar3 = local_18 - *(int *)this->pad_0x0;
    }
    else if (local_10 < *(int *)&this->field_0x8) {
      iVar3 = local_10 - *(int *)&this->field_0x8;
    }
    if (*(int *)(this->pad_0x0 + 4) < LVar2) {
      iVar4 = LVar2 - *(int *)(this->pad_0x0 + 4);
    }
    else if (local_c < *(int *)((int)&this->field_0x8 + 4)) {
      iVar4 = local_c - *(int *)((int)&this->field_0x8 + 4);
    }
    OffsetRect((LPRECT)this,iVar3,iVar4);
    LVar2 = local_14;
  }
  iVar4 = local_18 - *(int *)this->pad_0x0;
  iVar3 = LVar2 - *(int *)(this->pad_0x0 + 4);
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  OffsetRect((LPRECT)this,iVar4,iVar3);
  param_1->left = *(LONG *)this->pad_0x0;
  param_1->top = *(LONG *)(this->pad_0x0 + 4);
  param_1->right = *(LONG *)&this->field_0x8;
  param_1->bottom = *(LONG *)((int)&this->field_0x8 + 4);
  *param_2 = *(bool *)&local_50->field_0x10;
  if (local_5c != (HKEY)0x0) {
    RegCloseKey(local_5c);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// UIBase::WindowPositionHelper::PersistState
// Address: 1006a5a6   Size: 83 bytes
// Mangled: ?PersistState@WindowPositionHelper@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase::WindowPositionHelper::PersistState(void) */

void __thiscall UIBase::WindowPositionHelper::PersistState(WindowPositionHelper *this)

{
  long lVar1;
  ushort *in_stack_ffffffd4;
  ulong in_stack_ffffffd8;
  ulong in_stack_ffffffdc;
  _SECURITY_ATTRIBUTES *in_stack_ffffffe0;
  ulong *in_stack_ffffffe4;
  HKEY local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = (HKEY)0x0;
  local_c = 0;
  local_8 = 0;
  lVar1 = ATL::CRegKey::Create
                    ((CRegKey *)&local_10,(HKEY__ *)0x80000001,
                     *(ushort **)((int)&this->field_0x18 + 4),in_stack_ffffffd4,in_stack_ffffffd8,
                     in_stack_ffffffdc,in_stack_ffffffe0,in_stack_ffffffe4);
  if (lVar1 == 0) {
    RegSetValueExW(local_10,*(LPCWSTR *)&this->field_0x20,0,3,(BYTE *)this,0x14);
  }
  if (local_10 != (HKEY)0x0) {
    RegCloseKey(local_10);
  }
  return;
}

// ==========================================================================
// UIBase::WindowPositionHelper::EnforceMinimumWindowSize
// Address: 1006a5ff   Size: 84 bytes
// Mangled: ?EnforceMinimumWindowSize@WindowPositionHelper@UIBase@@AAEXPAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall UIBase::WindowPositionHelper::EnforceMinimumWindowSize(struct tagRECT *)
    */

void __thiscall
UIBase::WindowPositionHelper::EnforceMinimumWindowSize(WindowPositionHelper *this,tagRECT *param_1)

{
  int iVar1;
  
  iVar1 = (*(int *)((int)&this->field_0x10 + 4) - param_1->right) + param_1->left;
  if (0 < iVar1) {
    iVar1 = param_1->left - iVar1 / 2;
    param_1->left = iVar1;
    param_1->right = *(int *)((int)&this->field_0x10 + 4) + iVar1;
  }
  iVar1 = (*(int *)&this->field_0x18 - param_1->bottom) + param_1->top;
  if (0 < iVar1) {
    iVar1 = param_1->top - iVar1 / 2;
    param_1->top = iVar1;
    param_1->bottom = *(int *)&this->field_0x18 + iVar1;
  }
  return;
}

