// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentFrame
#include "../types.h"

// ==========================================================================
// PhotoDocumentFrame::InitializeImage
// Address: 18000d9b0   Size: 277 bytes
// Mangled: ?InitializeImage@PhotoDocumentFrame@@QEAAXPEAUIImageLayer@@AEBU_GUID@@NN@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoDocumentFrame::InitializeImage(struct IImageLayer * __ptr64,struct
   _GUID const & __ptr64,double,double) __ptr64 */

void __thiscall
PhotoDocumentFrame::InitializeImage
          (PhotoDocumentFrame *this,IImageLayer *param_1,_GUID *param_2,double param_3,
          double param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  IEngine *pIVar6;
  PhotoEngine *this_00;
  SmartEngineSuspend local_res8 [8];
  PhotoEngine *local_28 [4];
  
  if (*(char *)&this->field_0x28 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  puVar1 = &this->field_0x10;
  if (param_1 != (IImageLayer *)*puVar1) {
    SmartEngineSuspend::SmartEngineSuspend(local_res8);
    local_28[0] = (PhotoEngine *)0x0;
    iVar5 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_28);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    iVar5 = (**(code **)(*(longlong *)this->field_0x18 + 0x28))
                      ((longlong *)this->field_0x18,0,local_28[0]);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    RecalculateRotation(this);
    if ((IImageLayer *)*puVar1 != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
    }
    uVar2 = *(undefined4 *)&param_2->Data2;
    uVar3 = *(undefined4 *)param_2->Data4;
    uVar4 = *(undefined4 *)(param_2->Data4 + 4);
    *(ulong *)this->pad_0x0 = param_2->Data1;
    *(undefined4 *)(this->pad_0x0 + 4) = uVar2;
    *(undefined4 *)&this->field_0x8 = uVar3;
    *(undefined4 *)((longlong)&this->field_0x8 + 4) = uVar4;
    this->field_0x40 = param_3;
    this->field_0x48 = param_4;
    this_00 = local_28[0];
    if (local_28[0] != (PhotoEngine *)0x0) {
      (**(code **)(*(longlong *)local_28[0] + 0x10))();
    }
    pIVar6 = PhotoEngine::GetEngine(this_00);
    (**(code **)(*(longlong *)pIVar6 + 0x80))(pIVar6);
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame::RecalculateRotation
// Address: 18000dae0   Size: 1104 bytes
// Mangled: ?RecalculateRotation@PhotoDocumentFrame@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoDocumentFrame::RecalculateRotation(void) __ptr64 */

void __thiscall PhotoDocumentFrame::RecalculateRotation(PhotoDocumentFrame *this)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_c8 [32];
  longlong *local_a8;
  longlong *local_a0;
  longlong *local_98 [2];
  float local_88;
  ulonglong local_84;
  longlong local_7c;
  float local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  longlong local_5c;
  ulonglong local_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  if (this->field_0x10 == 0) {
    return;
  }
  local_98[0] = (longlong *)0x0;
  iVar5 = (**(code **)(*(longlong *)this->field_0x18 + 0x30))((longlong *)this->field_0x18,local_98)
  ;
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  local_a0 = (longlong *)0x0;
  if (local_98[0] != (longlong *)0x0) {
    (**(code **)*local_98[0])(local_98[0],&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,&local_a0);
  }
  local_84 = 0;
  local_7c = 0;
  local_70 = 0;
  local_68 = 0;
  local_5c = 0;
  local_54 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_a8 = (longlong *)0x0;
  iVar5 = (**(code **)(*(longlong *)this->field_0x10 + 0x28))
                    ((longlong *)this->field_0x10,&local_a8);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  iVar5 = (**(code **)(*local_a8 + 0x38))(local_a8,0,&local_48);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  fVar9 = (float)((int)uStack_40 - (int)local_48) * 0.5;
  fVar10 = (float)(uStack_40._4_4_ - local_48._4_4_) * 0.5;
  iVar5 = *(int *)((longlong)&this->field_0x28 + 4);
  fVar3 = fVar9;
  if (*(char *)((longlong)&this->field_0x28 + 2) == '\0') {
    if (iVar5 != (iVar5 / 0x5a) * 0x5a) {
LAB_18000dd77:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    iVar5 = iVar5 % 0x168;
    iVar2 = iVar5 + 0x168;
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    local_84 = 0;
    local_7c = 0;
    local_5c = 0;
    local_54 = 0;
    local_74 = 1.0;
    if (iVar2 == 0) goto LAB_18000deb7;
    fVar4 = fVar10;
    if (iVar2 != (iVar2 / 0xb4) * 0xb4) {
      fVar3 = fVar10;
      fVar4 = fVar9;
    }
    local_74 = *(float *)(&DAT_180094678 + (longlong)(iVar2 / 0x5a) * 4);
    fVar1 = *(float *)(&DAT_180094668 + (longlong)(iVar2 / 0x5a) * 4);
    fVar7 = -fVar1;
    fVar8 = fVar7 * -fVar10;
    fVar6 = local_74 * -fVar9;
    fVar9 = fVar1 * -fVar9 + local_74 * -fVar10 + --fVar4;
  }
  else {
    iVar5 = iVar5 - *(int *)&this->field_0x30;
    if (iVar5 != (iVar5 / 0x5a) * 0x5a) goto LAB_18000dd77;
    iVar5 = iVar5 % 0x168;
    iVar2 = iVar5 + 0x168;
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    local_84 = 0;
    local_7c = 0;
    local_5c = 0;
    local_54 = 0;
    local_74 = 1.0;
    if (iVar2 == 0) goto LAB_18000deb7;
    fVar4 = fVar10;
    if (iVar2 != (iVar2 / 0xb4) * 0xb4) {
      fVar3 = fVar10;
      fVar4 = fVar9;
    }
    local_74 = *(float *)(&DAT_180094678 + (longlong)(iVar2 / 0x5a) * 4);
    fVar1 = *(float *)(&DAT_180094668 + (longlong)(iVar2 / 0x5a) * 4);
    fVar7 = -fVar1;
    fVar8 = -fVar10 * fVar7;
    fVar6 = -fVar9 * local_74;
    fVar9 = -fVar9 * fVar1 + -fVar10 * local_74 + --fVar4;
  }
  local_54 = (ulonglong)(uint)fVar9;
  local_7c = (ulonglong)(uint)fVar7 << 0x20;
  local_84 = (ulonglong)(uint)fVar1;
  local_5c = (ulonglong)(uint)(fVar8 + fVar6 + --fVar3) << 0x20;
LAB_18000deb7:
  local_4c = 0x3f800000;
  local_60 = 0x3f800000;
  local_68 = 0;
  local_70 = 0;
  local_88 = local_74;
  iVar5 = (**(code **)(*local_a0 + 0x80))(local_a0,&local_88);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  if (local_a8 != (longlong *)0x0) {
    (**(code **)(*local_a8 + 0x10))();
  }
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x10))();
  }
  if (local_98[0] != (longlong *)0x0) {
    (**(code **)(*local_98[0] + 0x10))();
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame::Initialize
// Address: 1800202e0   Size: 595 bytes
// Mangled: ?Initialize@PhotoDocumentFrame@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __cdecl PhotoDocumentFrame::Initialize(void) __ptr64 */

void __thiscall PhotoDocumentFrame::Initialize(PhotoDocumentFrame *this)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  if (*(char *)&this->field_0x28 != '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_res10 = (longlong *)0x0;
  local_res20 = (longlong *)0x0;
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine::Initialize((PhotoEngine *)0x0);
  }
  iVar3 = (**(code **)(*_s_engineWrapper + 0x18))
                    (_s_engineWrapper,&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,&local_res20);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine::Initialize((PhotoEngine *)0x0);
  }
  iVar3 = (**(code **)(*_s_engineWrapper + 0x20))(_s_engineWrapper,local_res20,&local_res10);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  iVar3 = (**(code **)(*local_res10 + 0x28))(local_res10,0,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_res8 = (longlong *)0x0;
  local_res18 = (longlong *)0x0;
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine::Initialize((PhotoEngine *)0x0);
  }
  iVar3 = (**(code **)(*_s_engineWrapper + 0x18))
                    (_s_engineWrapper,&_GUID_9ab391c3_facf_4d47_a097_13d09ef1e3c0,&local_res18);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine::Initialize((PhotoEngine *)0x0);
  }
  iVar3 = (**(code **)(*_s_engineWrapper + 0x20))(_s_engineWrapper,local_res18,&local_res8);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  iVar3 = (**(code **)(*local_res8 + 0x28))(local_res8,0,local_res10);
  plVar2 = local_res10;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  if ((longlong *)this->field_0x18 != local_res10) {
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 8))(local_res10);
    }
    if ((longlong *)this->field_0x18 != (longlong *)0x0) {
      (**(code **)(*(longlong *)this->field_0x18 + 0x10))();
    }
    this->field_0x18 = plVar2;
  }
  plVar2 = local_res8;
  if ((longlong *)this->field_0x20 != local_res8) {
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 8))();
    }
    plVar1 = (longlong *)this->field_0x20;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    this->field_0x20 = plVar2;
  }
  *(undefined1 *)&this->field_0x28 = 1;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x10))(local_res18);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x10))();
  }
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x10))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x10))(local_res10);
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame::~PhotoDocumentFrame
// Address: 18005d4dc   Size: 41 bytes
// Mangled: ??1PhotoDocumentFrame@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocumentFrame::~PhotoDocumentFrame(void) __ptr64 */

void __thiscall PhotoDocumentFrame::~PhotoDocumentFrame(PhotoDocumentFrame *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x10);
  return;
}

// ==========================================================================
// PhotoDocumentFrame::DiscardEdits
// Address: 18005e068   Size: 37 bytes
// Mangled: ?DiscardEdits@PhotoDocumentFrame@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl PhotoDocumentFrame::DiscardEdits(void) __ptr64 */

void __thiscall PhotoDocumentFrame::DiscardEdits(PhotoDocumentFrame *this)

{
  if (*(char *)&this->field_0x28 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  *(undefined4 *)&this->field_0x30 = 0;
  SetRotation(this,0);
  return;
}

// ==========================================================================
// PhotoDocumentFrame::GetCurrentColorProfile
// Address: 18005e1dc   Size: 213 bytes
// Mangled: ?GetCurrentColorProfile@PhotoDocumentFrame@@QEBAXPEAUtagPROFILE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoDocumentFrame::GetCurrentColorProfile(struct tagPROFILE * __ptr64)const
   __ptr64 */

void __thiscall
PhotoDocumentFrame::GetCurrentColorProfile(PhotoDocumentFrame *this,tagPROFILE *param_1)

{
  longlong *plVar1;
  int iVar2;
  IUnknown *local_res8 [2];
  longlong *local_res18;
  longlong *local_res20;
  
  plVar1 = (longlong *)this->field_0x10;
  if (plVar1 != (longlong *)0x0) {
    if (*(char *)&this->field_0x28 == '\0') {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    local_res18 = (longlong *)0x0;
    iVar2 = (**(code **)(*plVar1 + 0x88))(plVar1,&local_res18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_res8[0] = (IUnknown *)0x0;
    iVar2 = (**(code **)(*local_res18 + 0x30))(local_res18,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    ATL::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::
    CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
              ((CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
                *)&local_res20,local_res8[0]);
    iVar2 = (**(code **)(*local_res20 + 0xa0))(local_res20,param_1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame::SetRotation
// Address: 18005fe30   Size: 66 bytes
// Mangled: ?SetRotation@PhotoDocumentFrame@@QEAAXJ@Z
// ==========================================================================
/* public: void __cdecl PhotoDocumentFrame::SetRotation(long) __ptr64 */

void __thiscall PhotoDocumentFrame::SetRotation(PhotoDocumentFrame *this,long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 % 0x168;
  iVar2 = iVar3 + 0x168;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  cVar1 = *(char *)&this->field_0x28;
  *(int *)((longlong)&this->field_0x28 + 4) = iVar2;
  if (cVar1 != '\0') {
    RecalculateRotation(this);
  }
  return;
}

