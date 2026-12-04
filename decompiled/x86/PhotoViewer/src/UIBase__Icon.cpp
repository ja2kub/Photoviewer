// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Icon
#include "../types.h"

// ==========================================================================
// UIBase::Icon::`vector_deleting_destructor'
// Address: 1005b1a0   Size: 37 bytes
// Mangled: ??_EIcon@UIBase@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIBase::Icon::`vector deleting destructor'(unsigned int) */

void * __thiscall UIBase::Icon::_vector_deleting_destructor_(Icon *this,uint param_1)

{
  this->vftable = (Icon_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,4);
  }
  return this;
}

// ==========================================================================
// UIBase::Icon::GetBitmap
// Address: 1006be36   Size: 470 bytes
// Mangled: ?GetBitmap@Icon@UIBase@@QBEPAUHBITMAP__@@W4DrawStyle@12@@Z
// ==========================================================================
/* public: struct HBITMAP__ * __thiscall UIBase::Icon::GetBitmap(enum UIBase::Icon::DrawStyle)const
    */

HBITMAP__ * __thiscall UIBase::Icon::GetBitmap(Icon *this,DrawStyle param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  HDC hdc;
  HGDIOBJ pvVar4;
  COLORREF color;
  HBITMAP__ *pHVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uStack_b8;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined4 local_90;
  HDC local_8c;
  LONG local_80;
  HGDIOBJ local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  HDC local_50;
  LONG local_4c;
  HGDIOBJ local_48;
  undefined4 local_44;
  int local_40;
  int *local_3c;
  HGDIOBJ local_38;
  LONG local_34;
  HGDIOBJ local_30;
  RECT local_2c;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  local_8 = 0xff;
  auStack_7 = (undefined1  [3])0xffffff;
  puStack_c = &DAT_10081db3;
  local_10 = ExceptionList;
  uStack_b8 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = (undefined1 *)&uStack_b8;
  ExceptionList = &local_10;
  pcVar1 = this->vftable->__o__purecall;
  local_1c = uStack_b8;
  __empty_global_delete();
  cVar2 = (*pcVar1)();
  if (cVar2 == '\0') {
LAB_1006c002:
    ExceptionList = local_10;
    pHVar5 = (HBITMAP__ *)__security_check_cookie(local_1c ^ (uint)(auStack_7 + 3));
    return pHVar5;
  }
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  pcVar1 = this->vftable->__o__purecall_0x10;
  puVar7 = &local_44;
  piVar6 = &local_40;
  __empty_global_delete();
  (*pcVar1)(piVar6,puVar7);
  if (local_40 != 0) {
    iVar3 = _IsolationAwareImageList_GetIconSize_12(local_40,&local_34,&local_38);
    if (iVar3 != 0) {
      local_4c = local_34;
      local_48 = local_38;
      local_30 = (HGDIOBJ)0x0;
      local_8 = 1;
      uVar8 = LocalCopiedShellFunctions::Create32BitHBITMAP
                        (extraout_ECX,&local_4c,extraout_ECX,&local_30);
      if ((int)uVar8 < 0) goto LAB_1006beae;
      hdc = CreateCompatibleDC((HDC)0x0);
      pvVar4 = local_30;
      local_8 = 2;
      local_50 = hdc;
      if (hdc != (HDC)0x0) {
        local_30 = (HGDIOBJ)0x0;
        pvVar4 = SelectObject(hdc,pvVar4);
        local_2c.left = 0;
        local_2c.top = 0;
        local_2c.right = local_34;
        local_2c.bottom = (LONG)local_38;
        local_48 = pvVar4;
        color = SetBkColor(hdc,0xffffffff);
        ExtTextOutW(hdc,0,0,2,&local_2c,(LPCWSTR)0x0,0,(INT *)0x0);
        SetBkColor(hdc,color);
        local_3c = (int *)0x0;
        local_8 = 4;
        uVar8 = _IsolationAwareHIMAGELIST_QueryInterface_12(&local_3c);
        if (-1 < (int)uVar8) {
          local_98 = 0x44;
          memset(local_94,0,0x40);
          local_90 = local_44;
          local_80 = local_34;
          local_7c = local_38;
          local_70 = 0xff000000;
          local_6c = 0xff000000;
          local_68 = 0x50001;
          pcVar1 = *(code **)(*local_3c + 0x20);
          puVar7 = &local_98;
          piVar6 = local_3c;
          local_8c = hdc;
          __empty_global_delete();
          uVar8 = (*pcVar1)(piVar6,puVar7);
          if (-1 < (int)uVar8) {
            SelectObject(hdc,pvVar4);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_3c);
            DeleteDC(hdc);
            goto LAB_1006c002;
          }
        }
        goto LAB_1006beae;
      }
    }
  }
  uVar8 = 0x80004005;
LAB_1006beae:
                    /* WARNING: Subroutine does not return */
  Base::Throw(uVar8);
}

