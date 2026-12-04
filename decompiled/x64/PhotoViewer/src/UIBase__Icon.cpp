// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Icon
#include "../types.h"

// ==========================================================================
// UIBase::Icon::`vector_deleting_destructor'
// Address: 18006cd00   Size: 43 bytes
// Mangled: ??_EIcon@UIBase@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIBase::Icon::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall UIBase::Icon::_vector_deleting_destructor_(Icon *this,uint param_1)

{
  this->vftable = (Icon_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,8);
  }
  return this;
}

// ==========================================================================
// UIBase::Icon::GetBitmap
// Address: 180079a7c   Size: 704 bytes
// Mangled: ?GetBitmap@Icon@UIBase@@QEBAPEAUHBITMAP__@@W4DrawStyle@12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct HBITMAP__ * __ptr64 __cdecl UIBase::Icon::GetBitmap(enum
   UIBase::Icon::DrawStyle)const __ptr64 */

HBITMAP__ * __thiscall UIBase::Icon::GetBitmap(Icon *this,DrawStyle param_1)

{
  char cVar1;
  COLORREF color;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  HDC hdc;
  HGDIOBJ pvVar6;
  HBITMAP__ *pHVar7;
  _IMAGELIST *p_Var8;
  undefined4 in_register_00000014;
  int *piVar9;
  undefined1 auStackY_118 [32];
  int local_d8;
  int local_d4;
  undefined4 local_d0 [2];
  undefined8 local_c8;
  HGDIOBJ local_c0;
  _IMAGELIST *local_b8;
  longlong *local_b0;
  HDC local_a8;
  undefined8 local_98;
  undefined1 local_90 [8];
  undefined4 local_88;
  HDC local_80;
  int local_70;
  int local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  RECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_118;
  cVar1 = (*this->vftable->_o__purecall)(this,CONCAT44(in_register_00000014,param_1));
  if (cVar1 == '\0') {
    pHVar7 = (HBITMAP__ *)0x0;
  }
  else {
    local_b8 = (_IMAGELIST *)0x0;
    local_d0[0] = 0;
    (*this->vftable->_o__purecall_0x20)(this,&local_b8,local_d0);
    if (local_b8 == (_IMAGELIST *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    local_d8 = 0;
    local_d4 = 0;
    piVar9 = &local_d4;
    p_Var8 = local_b8;
    uVar4 = IsolationAwareImageList_GetIconSize(local_b8,&local_d8,piVar9);
    if ((int)uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    local_c8 = (HGDIOBJ)CONCAT44(local_d4,local_d8);
    local_c0 = (HGDIOBJ)0x0;
    uVar5 = LocalCopiedShellFunctions::Create32BitHBITMAP
                      (p_Var8,&local_c8,piVar9,(longlong *)&local_c0);
    if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw((int)uVar5);
    }
    hdc = CreateCompatibleDC((HDC)0x0);
    pvVar6 = local_c0;
    local_a8 = hdc;
    if (hdc == (HDC)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    local_c0 = (HGDIOBJ)0x0;
    pvVar6 = SelectObject(hdc,pvVar6);
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = local_d8;
    local_28.bottom = local_d4;
    local_c8 = pvVar6;
    color = SetBkColor(hdc,0xffffffff);
    ExtTextOutW(hdc,0,0,2,&local_28,(LPCWSTR)0x0,0,(INT *)0x0);
    uVar4 = (ulonglong)color;
    SetBkColor(hdc,color);
    local_b0 = (longlong *)0x0;
    uVar2 = IsolationAwareHIMAGELIST_QueryInterface(local_b8,uVar4,&local_b0);
    if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(uVar2);
    }
    local_98 = 0x58;
    memset(local_90,0,0x50);
    local_88 = local_d0[0];
    local_70 = local_d8;
    local_6c = local_d4;
    local_60 = 0xff000000;
    local_5c = 0xff000000;
    local_58 = 0x50001;
    local_80 = hdc;
    iVar3 = (**(code **)(*local_b0 + 0x40))(local_b0,&local_98);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    local_c8 = (HGDIOBJ)0x0;
    pHVar7 = SelectObject(hdc,pvVar6);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_b0);
    GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Release
              ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_c8);
    DeleteDC(hdc);
    GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Release
              ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_c0);
  }
  return pHVar7;
}

