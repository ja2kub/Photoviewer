// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowUserInterface
#include "../types.h"

// ==========================================================================
// SlideshowUserInterface::SlideshowUserInterface
// Address: 1000b559   Size: 146 bytes
// Mangled: ??0SlideshowUserInterface@@QAE@XZ
// ==========================================================================
/* public: __thiscall SlideshowUserInterface::SlideshowUserInterface(void) */

SlideshowUserInterface * __thiscall
SlideshowUserInterface::SlideshowUserInterface(SlideshowUserInterface *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this->pad_0x0 = &IUserInterfaceCommon::_vftable_;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined ***)(this->pad_0x0 + 4) = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)&this->field_0x8 = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)((int)&this->field_0x8 + 4) = &IEaselPhodeoExternalTriggers::_vftable_;
  *(undefined ***)&this->field_0x10 = &ISlideshowFrameController::_vftable_;
  *(undefined ***)((int)&this->field_0x10 + 4) = &IImagePhodeo::_vftable_;
  *(undefined ***)&this->field_0x18 = &IDisplayControlEventSink::_vftable_;
  *(undefined1 *)&this->field_0x20 = 0;
  *(undefined ***)((int)&this->field_0x18 + 4) =
       &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  puVar2 = (undefined4 *)&this->field_0x28;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  return this;
}

// ==========================================================================
// SlideshowUserInterface::GetCommandData
// Address: 1003cda0   Size: 27 bytes
// Mangled: ?GetCommandData@SlideshowUserInterface@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::GetCommandData(enum
   ModularWindowCommand,struct tagVARIANT *) */

long SlideshowUserInterface::GetCommandData
               (SlideshowUserInterface *this,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = -0x7fffbfff;
  if (*(char *)&this->field_0x8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Initialize
// Address: 10050400   Size: 382 bytes
// Mangled: ?Initialize@SlideshowUserInterface@@UAGJPAUIModularWindow@@PAVIModeControlCommon@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Initialize(struct IModularWindow *,class
   IModeControlCommon *) */

long SlideshowUserInterface::Initialize
               (SlideshowUserInterface *this,IModularWindow *param_2,IModeControlCommon *param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  _GUID *p_Var3;
  long lVar4;
  uint uVar5;
  IUnknown *unaff_EDI;
  int *piVar6;
  IModeControlCommon *pIVar7;
  undefined *puVar8;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007ff0e;
  local_10 = ExceptionList;
  p_Var3 = (_GUID *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_20 = (int *)0x0;
  lVar4 = ATL::CComCreator<ATL::CComObject<SlideshowFrameWindow>_>::CreateInstance
                    (&local_20,p_Var3,&unaff_EDI->lpVtbl);
  if (-1 < lVar4) {
    if (local_20 == (int *)0x0) {
      lVar4 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*local_20 + 0xc);
      uVar5 = -(uint)(this != (SlideshowUserInterface *)0x0) & (uint)&this->field_0x10;
      piVar6 = local_20;
      __empty_global_delete();
      lVar4 = (*pcVar1)(piVar6,param_2,uVar5);
      if (-1 < lVar4) {
        ATL::
        CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::
        CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
                  ((CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
                    *)&local_18,(IUnknown *)param_3);
        if (local_18 != 0) {
          local_8 = 0;
          local_14 = 0;
          if (param_3 != (IModeControlCommon *)0x0) {
            pcVar1 = (code *)**(undefined4 **)param_3;
            piVar6 = &local_14;
            puVar8 = &__GUID_01fd2293_b283_11d9_aa5a_00065b846093;
            pIVar7 = param_3;
            __empty_global_delete();
            (*pcVar1)(pIVar7,puVar8,piVar6);
          }
          local_8 = 0xffffffff;
          if (local_14 != 0) {
            local_8 = 1;
            local_1c = 0;
            if (param_3 != (IModeControlCommon *)0x0) {
              puVar2 = *(undefined4 **)param_3;
              piVar6 = &local_1c;
              puVar8 = &__GUID_01fd2292_b283_11d9_aa5a_00065b846093;
              __empty_global_delete();
              (*(code *)*puVar2)(param_3,puVar8,piVar6);
              if (local_1c != 0) {
                if (*(int **)((int)&this->field_0x40 + 4) != local_20) {
                  ATL::AtlComPtrAssign((IUnknown **)p_Var3,unaff_EDI);
                }
                lVar4 = 0;
                *(int *)&this->field_0x48 = local_18;
                *(int *)((int)&this->field_0x48 + 4) = local_14;
                *(int *)&this->field_0x50 = local_1c;
                *(undefined4 *)&this->field_0x80 = 0;
                *(undefined4 *)&this->field_0x78 = 0;
                *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
                *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
                *(undefined1 *)&this->field_0x20 = 1;
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
                goto LAB_10050562;
              }
            }
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
          }
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        lVar4 = -0x7fffbffe;
      }
    }
  }
LAB_10050562:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// SlideshowUserInterface::~SlideshowUserInterface
// Address: 10050589   Size: 33 bytes
// Mangled: ??1SlideshowUserInterface@@QAE@XZ
// ==========================================================================
/* public: __thiscall SlideshowUserInterface::~SlideshowUserInterface(void) */

void __thiscall SlideshowUserInterface::~SlideshowUserInterface(SlideshowUserInterface *this)

{
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x40 + 4));
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x20 + 4));
  return;
}

// ==========================================================================
// SlideshowUserInterface::Terminate
// Address: 100505b0   Size: 48 bytes
// Mangled: ?Terminate@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Terminate(void) */

long SlideshowUserInterface::Terminate(SlideshowUserInterface *this)

{
  long lVar1;
  IUnknown *unaff_EBP;
  IUnknown **unaff_ESI;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (*(int *)((int)&this->field_0x40 + 4) != 0) {
      ATL::AtlComPtrAssign(unaff_ESI,unaff_EBP);
    }
    *(undefined1 *)&this->field_0x20 = 0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Start
// Address: 100505f0   Size: 133 bytes
// Mangled: ?Start@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Start(void) */

long SlideshowUserInterface::Start(SlideshowUserInterface *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x20 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else if (*(int *)((int)&this->field_0x40 + 4) == 0) {
    lVar3 = 0;
  }
  else {
    ATL::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
    ::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
              ((CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
                *)&local_14,*(IUnknown **)((int)&this->field_0x40 + 4));
    if (local_14 == (int *)0x0) {
      lVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_14 + 0xc);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,uVar2);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::ShowBackground
// Address: 10050680   Size: 145 bytes
// Mangled: ?ShowBackground@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::ShowBackground(void) */

long SlideshowUserInterface::ShowBackground(SlideshowUserInterface *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(char *)&this->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (*(int *)((int)&this->field_0x40 + 4) == 0) {
LAB_100506ff:
    lVar3 = 0;
  }
  else {
    ExceptionList = &local_10;
    ATL::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
    ::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
              ((CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
                *)&local_14,*(IUnknown **)((int)&this->field_0x40 + 4));
    if (local_14 == (int *)0x0) {
      lVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_14 + 0x10);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,uVar2);
      if (-1 < lVar3) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
        goto LAB_100506ff;
      }
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::HideBackground
// Address: 10050720   Size: 145 bytes
// Mangled: ?HideBackground@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::HideBackground(void) */

long SlideshowUserInterface::HideBackground(SlideshowUserInterface *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(char *)&this->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (*(int *)((int)&this->field_0x40 + 4) == 0) {
LAB_1005079f:
    lVar3 = 0;
  }
  else {
    ExceptionList = &local_10;
    ATL::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
    ::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
              ((CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
                *)&local_14,*(IUnknown **)((int)&this->field_0x40 + 4));
    if (local_14 == (int *)0x0) {
      lVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_14 + 0x14);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,uVar2);
      if (-1 < lVar3) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
        goto LAB_1005079f;
      }
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Show
// Address: 100507c0   Size: 145 bytes
// Mangled: ?Show@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Show(void) */

long SlideshowUserInterface::Show(SlideshowUserInterface *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(char *)&this->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (*(int *)((int)&this->field_0x40 + 4) == 0) {
LAB_1005083f:
    lVar3 = 0;
  }
  else {
    ExceptionList = &local_10;
    ATL::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
    ::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
              ((CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
                *)&local_14,*(IUnknown **)((int)&this->field_0x40 + 4));
    if (local_14 == (int *)0x0) {
      lVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_14 + 0x18);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,uVar2);
      if (-1 < lVar3) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
        goto LAB_1005083f;
      }
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::GetWindow
// Address: 10050860   Size: 110 bytes
// Mangled: ?GetWindow@SlideshowUserInterface@@UAGJPAPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::GetWindow(struct IUnknown * *) */

long SlideshowUserInterface::GetWindow(SlideshowUserInterface *this,IUnknown **param_2)

{
  _func_5022 *p_Var1;
  IUnknown *This;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  if (*(char *)&this->field_0x20 != '\0') {
    if (param_2 == (IUnknown **)0x0) {
      return -0x7fffbffd;
    }
    This = *(IUnknown **)((int)&this->field_0x40 + 4);
    if (This != (IUnknown *)0x0) {
      ExceptionList = &local_10;
      *param_2 = This;
      p_Var1 = This->lpVtbl->AddRef;
      __empty_global_delete();
      (*p_Var1)(This);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// SlideshowUserInterface::EnableNext
// Address: 100508e0   Size: 116 bytes
// Mangled: ?EnableNext@SlideshowUserInterface@@UAGJW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::EnableNext(enum EStateOfControl) */

long SlideshowUserInterface::EnableNext(SlideshowUserInterface *this,EStateOfControl param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x20 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    uVar5 = (uint)(param_2 == 0);
    *(bool *)((int)&this->field_0x50 + 6) = param_2 == 0;
    piVar6 = *(int **)((int)&this->field_0x78 + 4);
    if (piVar6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar6 + 0x14);
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar6,uVar5,uVar2);
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::EnablePrevious
// Address: 10050960   Size: 116 bytes
// Mangled: ?EnablePrevious@SlideshowUserInterface@@UAGJW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::EnablePrevious(enum EStateOfControl) */

long SlideshowUserInterface::EnablePrevious(SlideshowUserInterface *this,EStateOfControl param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x20 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    uVar5 = (uint)(param_2 == 0);
    *(bool *)((int)&this->field_0x50 + 7) = param_2 == 0;
    piVar6 = *(int **)((int)&this->field_0x78 + 4);
    if (piVar6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar6 + 0x18);
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar6,uVar5,uVar2);
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::EnablePlay
// Address: 100509e0   Size: 116 bytes
// Mangled: ?EnablePlay@SlideshowUserInterface@@UAGJW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::EnablePlay(enum EStateOfControl) */

long SlideshowUserInterface::EnablePlay(SlideshowUserInterface *this,EStateOfControl param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x18 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    uVar5 = (uint)(param_2 == 0);
    *(bool *)((int)&this->field_0x48 + 4) = param_2 == 0;
    piVar6 = *(int **)((int)&this->field_0x70 + 4);
    if (piVar6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar6 + 0xc);
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar6,uVar5,uVar2);
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::EnablePause
// Address: 10050a60   Size: 116 bytes
// Mangled: ?EnablePause@SlideshowUserInterface@@UAGJW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::EnablePause(enum EStateOfControl) */

long SlideshowUserInterface::EnablePause(SlideshowUserInterface *this,EStateOfControl param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x18 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    uVar5 = (uint)(param_2 == 0);
    *(bool *)((int)&this->field_0x48 + 5) = param_2 == 0;
    piVar6 = *(int **)((int)&this->field_0x70 + 4);
    if (piVar6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar6 + 0x10);
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar6,uVar5,uVar2);
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::GetPlayState
// Address: 10050ae0   Size: 40 bytes
// Mangled: ?GetPlayState@SlideshowUserInterface@@UAGJPAW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::GetPlayState(enum EStateOfControl *) */

long SlideshowUserInterface::GetPlayState(SlideshowUserInterface *this,EStateOfControl *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x18 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = (uint)(*(char *)((int)&this->field_0x48 + 4) == '\0');
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::GetPauseState
// Address: 10050b10   Size: 40 bytes
// Mangled: ?GetPauseState@SlideshowUserInterface@@UAGJPAW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::GetPauseState(enum EStateOfControl *) */

long SlideshowUserInterface::GetPauseState(SlideshowUserInterface *this,EStateOfControl *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x18 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = (uint)(*(char *)((int)&this->field_0x48 + 5) == '\0');
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::SetLoop
// Address: 10050b40   Size: 112 bytes
// Mangled: ?SetLoop@SlideshowUserInterface@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::SetLoop(bool) */

long SlideshowUserInterface::SetLoop(bool param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(_param_1 + 0x14) == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)(_param_1 + 0x70);
    *(undefined1 *)(_param_1 + 0x4d) = in_stack_00000008;
    if (piVar4 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar4 + 0x20);
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar4);
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
    }
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface::SetShuffle
// Address: 10050bc0   Size: 112 bytes
// Mangled: ?SetShuffle@SlideshowUserInterface@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::SetShuffle(bool) */

long SlideshowUserInterface::SetShuffle(bool param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(_param_1 + 0x14) == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)(_param_1 + 0x70);
    *(undefined1 *)(_param_1 + 0x4c) = in_stack_00000008;
    if (piVar4 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar4 + 0x1c);
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar4);
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
    }
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface::SetSpeed
// Address: 10050c40   Size: 112 bytes
// Mangled: ?SetSpeed@SlideshowUserInterface@@UAGJW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::SetSpeed(enum EnumSlideshowSpeed) */

long SlideshowUserInterface::SetSpeed(SlideshowUserInterface *this,EnumSlideshowSpeed param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)&this->field_0x70;
    *(EnumSlideshowSpeed *)&this->field_0x50 = param_2;
    if (piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar5 + 0x24);
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar5,param_2,uVar2);
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::SetCustomEventHandler
// Address: 10050cc0   Size: 33 bytes
// Mangled: ?SetCustomEventHandler@SlideshowUserInterface@@UAGJPAVISlideshowCustomEventHandler@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::SetCustomEventHandler(class
   ISlideshowCustomEventHandler *) */

long SlideshowUserInterface::SetCustomEventHandler
               (SlideshowUserInterface *this,ISlideshowCustomEventHandler *param_2)

{
  long lVar1;
  
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(ISlideshowCustomEventHandler **)((int)&this->field_0x70 + 4) = param_2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::SetCustomStateHandler
// Address: 10050cf0   Size: 169 bytes
// Mangled: ?SetCustomStateHandler@SlideshowUserInterface@@UAGJPAVISlideshowCustomStateHandler@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::SetCustomStateHandler(class
   ISlideshowCustomStateHandler *) */

long SlideshowUserInterface::SetCustomStateHandler
               (SlideshowUserInterface *this,ISlideshowCustomStateHandler *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    *(ISlideshowCustomStateHandler **)&this->field_0x78 = param_2;
    if (param_2 == (ISlideshowCustomStateHandler *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*(int *)param_2 + 0x20);
      uVar4 = (uint)*(byte *)((int)&this->field_0x50 + 5);
      __empty_global_delete();
      iVar3 = (*pcVar1)(param_2,uVar4,uVar2);
      if (-1 < iVar3) {
        piVar6 = *(int **)&this->field_0x78;
        pcVar1 = *(code **)(*piVar6 + 0x1c);
        uVar2 = (uint)*(byte *)((int)&this->field_0x50 + 4);
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar6,uVar2);
        if (-1 < iVar3) {
          piVar6 = *(int **)&this->field_0x78;
          uVar7 = *(undefined4 *)&this->field_0x58;
          pcVar1 = *(code **)(*piVar6 + 0x24);
          __empty_global_delete();
          iVar5 = (*pcVar1)(piVar6,uVar7);
          iVar3 = 0;
          if (iVar5 < 0) {
            iVar3 = iVar5;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::SetCustomAccessibleHandler
// Address: 10050db0   Size: 103 bytes
// Mangled: ?SetCustomAccessibleHandler@SlideshowUserInterface@@UAGJPAVISlideshowCustomAccessibleHandler@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::SetCustomAccessibleHandler(class
   ISlideshowCustomAccessibleHandler *) */

long SlideshowUserInterface::SetCustomAccessibleHandler
               (SlideshowUserInterface *this,ISlideshowCustomAccessibleHandler *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *(ISlideshowCustomAccessibleHandler **)&this->field_0x70 = param_2;
    if (param_2 != (ISlideshowCustomAccessibleHandler *)0x0) {
      uVar4 = *(undefined4 *)&this->field_0x80;
      pcVar1 = *(code **)(*(int *)param_2 + 0xc);
      __empty_global_delete();
      (*pcVar1)(param_2,uVar4,uVar2);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::HideCursor
// Address: 10050e30   Size: 105 bytes
// Mangled: ?HideCursor@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::HideCursor(void) */

long SlideshowUserInterface::HideCursor(SlideshowUserInterface *this)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)&this->field_0x40;
    if (piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar5 + 0x24);
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar5,uVar2);
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::HandleEvent
// Address: 10050ea4   Size: 67 bytes
// Mangled: ?HandleEvent@SlideshowUserInterface@@AAEXP8ISlideshowCustomEventHandler@@AGJXZW4ModularWindowCommand@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowUserInterface::HandleEvent(long (__stdcall
   ISlideshowCustomEventHandler::*)(void),enum ModularWindowCommand) */

void __thiscall
SlideshowUserInterface::HandleEvent
          (SlideshowUserInterface *this,_func_long *param_1,ModularWindowCommand param_2)

{
  long lVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
LAB_10050eb4:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  iVar2 = *(int *)&this->field_0x78;
  if (iVar2 == 0) {
    if (param_2 != 0xffffffff) {
      DoCommandIfActive(this,param_2);
    }
  }
  else {
    __empty_global_delete();
    lVar1 = (*param_1)(iVar2);
    if (lVar1 < 0) goto LAB_10050eb4;
  }
  return;
}

// ==========================================================================
// SlideshowUserInterface::DoCommandIfActive
// Address: 10050eed   Size: 63 bytes
// Mangled: ?DoCommandIfActive@SlideshowUserInterface@@AAEXW4ModularWindowCommand@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowUserInterface::DoCommandIfActive(enum ModularWindowCommand) */

void __thiscall
SlideshowUserInterface::DoCommandIfActive(SlideshowUserInterface *this,ModularWindowCommand param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)&this->field_0x70 != 0) {
    return;
  }
  piVar2 = *(int **)&this->field_0x48;
  if (piVar2 == (int *)0x0) {
    iVar4 = -0x7ffbfff9;
  }
  else {
    uVar3 = 0;
    pcVar1 = *(code **)(*piVar2 + 0x1c);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar2,param_1,uVar3);
    if (-1 < iVar4) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// SlideshowUserInterface::OnLeftArrow
// Address: 10050f40   Size: 71 bytes
// Mangled: ?OnLeftArrow@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnLeftArrow(void) */

long SlideshowUserInterface::OnLeftArrow(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ff31;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              IDisplayControlEventSink::_vcall__16__flat______,0x1d);
  lVar1 = FUN_10050f9f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnRightArrow
// Address: 10050fc0   Size: 71 bytes
// Mangled: ?OnRightArrow@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnRightArrow(void) */

long SlideshowUserInterface::OnRightArrow(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ff54;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              IZoomableEventSink::_vcall__20__flat______,0x1c);
  lVar1 = FUN_1005101f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnUpArrow
// Address: 10051040   Size: 71 bytes
// Mangled: ?OnUpArrow@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnUpArrow(void) */

long SlideshowUserInterface::OnUpArrow(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ff77;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__24__flat______,0x1d);
  lVar1 = FUN_1005109f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnDownArrow
// Address: 100510c0   Size: 71 bytes
// Mangled: ?OnDownArrow@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnDownArrow(void) */

long SlideshowUserInterface::OnDownArrow(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ff9a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__28__flat______,0x1c);
  lVar1 = FUN_1005111f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnPageUp
// Address: 10051140   Size: 71 bytes
// Mangled: ?OnPageUp@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnPageUp(void) */

long SlideshowUserInterface::OnPageUp(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ffbd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__32__flat______,0x1d);
  lVar1 = FUN_1005119f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnPageDown
// Address: 100511c0   Size: 71 bytes
// Mangled: ?OnPageDown@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnPageDown(void) */

long SlideshowUserInterface::OnPageDown(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ffe0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__36__flat______,0x1c);
  lVar1 = FUN_1005121f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnReturn
// Address: 10051240   Size: 112 bytes
// Mangled: ?OnReturn@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnReturn(void) */

long SlideshowUserInterface::OnReturn(SlideshowUserInterface *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)&this->field_0x68;
    if (piVar4 == (int *)0x0) {
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x58);
      __empty_global_delete();
      (*pcVar1)(this,uVar2);
      lVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar4 + 0x28);
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::OnTab
// Address: 100512c0   Size: 71 bytes
// Mangled: ?OnTab@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnTab(void) */

long SlideshowUserInterface::OnTab(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080003;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__44__flat______,0xffffffff);
  lVar1 = FUN_1005131f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnShiftTab
// Address: 10051340   Size: 71 bytes
// Mangled: ?OnShiftTab@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnShiftTab(void) */

long SlideshowUserInterface::OnShiftTab(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080026;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__48__flat______,0xffffffff);
  lVar1 = FUN_1005139f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnActivateApp
// Address: 100513c0   Size: 127 bytes
// Mangled: ?OnActivateApp@SlideshowUserInterface@@UAGJ_NK@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnActivateApp(bool,unsigned long) */

long SlideshowUserInterface::OnActivateApp(bool param_1,ulong param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined3 in_stack_00000005;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)(_param_1 + 0x10) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)(_param_1 + 0x68);
    if (piVar4 == (int *)0x0) {
      if ((char)param_2 != '\0') {
        piVar4 = *(int **)(_param_1 + 0x34);
        pcVar1 = *(code **)(*piVar4 + 0x2c);
        __empty_global_delete();
        (*pcVar1)(piVar4,uVar2);
      }
      lVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar4 + 0x58);
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,param_2);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::OnLButtonDown
// Address: 10051450   Size: 121 bytes
// Mangled: ?OnLButtonDown@SlideshowUserInterface@@UAGJUtagPOINT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnLButtonDown(struct tagPOINT) */

long SlideshowUserInterface::OnLButtonDown(SlideshowUserInterface *this,tagPOINT param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)&this->field_0x68;
    if (piVar4 == (int *)0x0) {
      piVar4 = *(int **)(this->pad_0x30 + 4);
      pcVar1 = *(code **)(*piVar4 + 0x28);
      __empty_global_delete();
      (*pcVar1)(piVar4,uVar2);
      lVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar4 + 0x34);
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,param_2.x,param_2.y);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::OnLButtonUp
// Address: 100514e0   Size: 152 bytes
// Mangled: ?OnLButtonUp@SlideshowUserInterface@@UAGJUtagPOINT@@PA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnLButtonUp(struct tagPOINT,bool *) */

long SlideshowUserInterface::OnLButtonUp
               (SlideshowUserInterface *this,tagPOINT param_2,bool *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_3 = false;
    if (*(int *)&this->field_0x68 == 0) {
      if (*(char *)((int)&this->field_0x48 + 3) == '\0') {
        DoCommandIfActive((SlideshowUserInterface *)&this[-1].field_0x78,0x1c);
      }
      else {
        *(undefined1 *)((int)&this->field_0x48 + 3) = 0;
      }
      piVar4 = *(int **)(this->pad_0x30 + 4);
      pcVar1 = *(code **)(*piVar4 + 0x2c);
      __empty_global_delete();
      (*pcVar1)(piVar4,uVar2);
      lVar3 = 0;
    }
    else {
      *param_3 = true;
      piVar4 = *(int **)&this->field_0x68;
      pcVar1 = *(code **)(*piVar4 + 0x38);
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,param_2.x,param_2.y);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::OnMouseMove
// Address: 10051590   Size: 102 bytes
// Mangled: ?OnMouseMove@SlideshowUserInterface@@UAGJUtagPOINT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnMouseMove(struct tagPOINT) */

long SlideshowUserInterface::OnMouseMove(SlideshowUserInterface *this,tagPOINT param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)&this->field_0x68;
    if (piVar4 == (int *)0x0) {
      lVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*piVar4 + 0x3c);
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,param_2.x,param_2.y,uVar2);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::OnContextMenu
// Address: 10051610   Size: 993 bytes
// Mangled: ?OnContextMenu@SlideshowUserInterface@@UAGJPAUHWND__@@UtagPOINT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnContextMenu(struct HWND__ *,struct
   tagPOINT) */

long SlideshowUserInterface::OnContextMenu
               (SlideshowUserInterface *this,HWND__ *param_2,tagPOINT param_3)

{
  POINT pt;
  LONG LVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  DWORD DVar4;
  BOOL BVar5;
  HMENU pHVar6;
  HWND__ *pHVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  bool extraout_CL;
  bool extraout_CL_00;
  bool extraout_CL_01;
  bool extraout_CL_02;
  bool extraout_CL_03;
  bool extraout_CL_04;
  bool extraout_CL_05;
  bool extraout_CL_06;
  bool extraout_CL_07;
  ulong extraout_ECX;
  int *piVar11;
  HMENU pHVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_46 [10];
  uint local_3c;
  SlideshowUserInterface *local_38;
  LONG local_34;
  HWND__ *local_30;
  HMENU local_2c;
  tagRECT local_28;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008005f;
  local_10 = ExceptionList;
  puVar3 = (ushort *)(___security_cookie ^ (uint)(auStack_46 + 0x42));
  local_14 = auStack_46 + -0x12;
  ExceptionList = &local_10;
  local_38 = this;
  local_30 = param_2;
  local_18 = puVar3;
  puVar2 = auStack_46 + -0x12;
  if ((*(char *)&this->field_0x10 == '\0') ||
     (puVar2 = auStack_46 + -0x12, *(int *)&this->field_0x68 != 0)) goto LAB_100519d5;
  piVar11 = *(int **)(this->pad_0x30 + 4);
  pcVar13 = *(code **)(*piVar11 + 0x28);
  __empty_global_delete();
  (*pcVar13)();
  local_2c = (HMENU)param_3.x;
  local_34 = param_3.y;
  if ((param_3.x == -1) && (param_3.y == -1)) {
    DVar4 = GetMessagePos();
    local_2c = (HMENU)(int)(short)DVar4;
    local_34 = (LONG)(short)(DVar4 >> 0x10);
  }
  LVar1 = local_34;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  BVar5 = GetWindowRect(local_30,&local_28);
  pHVar12 = local_2c;
  if ((BVar5 != 0) &&
     (pt.y = LVar1, pt.x = (LONG)local_2c, BVar5 = PtInRect(&local_28,pt), BVar5 == 0)) {
    pHVar12 = (HMENU)((local_28.right + local_28.left) / 2);
    local_34 = (local_28.bottom + local_28.top) / 2;
  }
  pHVar6 = CreatePopupMenu();
  local_8 = 0;
  local_2c = pHVar6;
  if (pHVar6 != (HMENU)0x0) {
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,3000,41000,false,
                    *(bool *)((int)&this->field_0x40 + 4),false,SUB41(&this[-1].field_0x78,0));
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbb9,0xa029,false,
                    *(bool *)((int)&this->field_0x40 + 5),false,extraout_CL);
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbba,0xa02a,false,
                    *(bool *)((int)&this->field_0x40 + 6),false,extraout_CL_00);
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbbb,0xa02b,false,
                    *(bool *)((int)&this->field_0x40 + 7),false,extraout_CL_01);
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbc7,0xa224,
                    *(bool *)&this->field_0x48,true,true,extraout_CL_02);
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbcc,0xa228,
                    *(bool *)((int)&this->field_0x48 + 1),true,false,extraout_CL_03);
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbc8,0xa225,
                    *(int *)((int)&this->field_0x48 + 4) == 0,true,true,extraout_CL_04);
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbc9,0xa226,
                    *(int *)((int)&this->field_0x48 + 4) == 1,true,false,extraout_CL_05);
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbca,0xa227,
                    *(int *)((int)&this->field_0x48 + 4) == 2,true,false,extraout_CL_06);
    InsertMenuItemW((SlideshowUserInterface *)&this[-1].field_0x78,pHVar6,0xbbc,0xa02c,false,true,
                    true,extraout_CL_07);
    Base::String::String((String *)&local_3c);
    local_8 = CONCAT31(local_8._1_3_,1);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_3c,0xbbe);
    pHVar7 = UIBase::CreateTooltip((HWND__ *)0x120,extraout_ECX,local_3c,(uint)piVar11,puVar3);
    *(HWND__ **)&this->field_0x70 = pHVar7;
    if (pHVar7 != (HWND__ *)0x0) {
      SendMessageW(pHVar7,0x418,0,400);
    }
    *(undefined1 *)((int)&this->field_0x48 + 3) = 1;
    uVar8 = TrackPopupMenuEx(local_2c,0x102,(int)pHVar12,local_34,local_30,(LPTPMPARAMS)0x0);
    if (uVar8 != 0) {
      if (uVar8 < 0xa225) {
        if (uVar8 == 0xa224) {
          piVar11 = *(int **)(this->pad_0x30 + 8);
          uVar14 = 0x1f;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else if (uVar8 == 41000) {
          piVar11 = *(int **)(this->pad_0x30 + 8);
          uVar14 = 0x1a;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else if (uVar8 == 0xa029) {
          piVar11 = *(int **)(this->pad_0x30 + 8);
          uVar14 = 0x1b;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else if (uVar8 == 0xa02a) {
          piVar11 = *(int **)(this->pad_0x30 + 8);
          uVar14 = 0x1c;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else if (uVar8 == 0xa02b) {
          piVar11 = *(int **)(this->pad_0x30 + 8);
          uVar14 = 0x1d;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else {
          if (uVar8 != 0xa02c) goto LAB_10051994;
          piVar11 = *(int **)(this->pad_0x30 + 8);
          uVar14 = 0x1e;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
      }
      else if (uVar8 == 0xa225) {
        piVar11 = *(int **)(this->pad_0x30 + 8);
        uVar14 = 0x23;
        pcVar13 = *(code **)(*piVar11 + 0x1c);
      }
      else if (uVar8 == 0xa226) {
        piVar11 = *(int **)(this->pad_0x30 + 8);
        uVar14 = 0x24;
        pcVar13 = *(code **)(*piVar11 + 0x1c);
      }
      else if (uVar8 == 0xa227) {
        piVar11 = *(int **)(this->pad_0x30 + 8);
        uVar14 = 0x25;
        pcVar13 = *(code **)(*piVar11 + 0x1c);
      }
      else {
        if (uVar8 != 0xa228) goto LAB_10051994;
        piVar11 = *(int **)(this->pad_0x30 + 8);
        uVar14 = 0x26;
        pcVar13 = *(code **)(*piVar11 + 0x1c);
      }
      uVar15 = 0;
      __empty_global_delete();
      iVar9 = (*pcVar13)(piVar11,uVar14,uVar15);
      if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar9);
      }
    }
LAB_10051994:
    CleanUpContextMenuAndToolTip((SlideshowUserInterface *)&this[-1].field_0x78,local_2c);
    pHVar7 = local_30;
    InvalidateRect(local_30,(RECT *)0x0,0);
    UpdateWindow(pHVar7);
    ATL::CStringData::Release((CStringData *)(local_3c - 0x10));
  }
  local_8 = 0xffffffff;
  piVar11 = *(int **)(this->pad_0x30 + 4);
  pcVar13 = *(code **)(*piVar11 + 0x2c);
  __empty_global_delete();
  (*pcVar13)(piVar11);
  puVar2 = local_14;
LAB_100519d5:
  local_14 = puVar2;
  ExceptionList = local_10;
  lVar10 = __security_check_cookie((uint)local_18 ^ (uint)(auStack_46 + 0x42));
  return lVar10;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_SetNotifyHwnd
// Address: 10051a40   Size: 90 bytes
// Mangled: ?Accessible_SetNotifyHwnd@SlideshowUserInterface@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_SetNotifyHwnd(struct HWND__ *)
    */

long SlideshowUserInterface::Accessible_SetNotifyHwnd(SlideshowUserInterface *this,HWND__ *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  *(HWND__ **)&this->field_0x70 = param_2;
  if (piVar4 == (int *)0x0) {
    lVar3 = 0;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0xc);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildCount
// Address: 10051ab0   Size: 92 bytes
// Mangled: ?Accessible_GetChildCount@SlideshowUserInterface@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetChildCount(unsigned long *)
    */

long SlideshowUserInterface::Accessible_GetChildCount(SlideshowUserInterface *this,ulong *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    *param_2 = 0;
    lVar3 = 0;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x10);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetFocus
// Address: 10051b20   Size: 95 bytes
// Mangled: ?Accessible_GetFocus@SlideshowUserInterface@@UAGJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetFocus(struct tagVARIANT &)
    */

long SlideshowUserInterface::Accessible_GetFocus(SlideshowUserInterface *this,tagVARIANT *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    (param_2->n1).n2.vt = 0;
    lVar3 = 1;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x14);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_HitTest
// Address: 10051b90   Size: 95 bytes
// Mangled: ?Accessible_HitTest@SlideshowUserInterface@@UAGJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_HitTest(long,long,struct
   tagVARIANT &) */

long SlideshowUserInterface::Accessible_HitTest
               (SlideshowUserInterface *this,long param_2,long param_3,tagVARIANT *param_4)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    lVar3 = -0x7ffdfffd;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x18);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,param_3,param_4,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetRole
// Address: 10051c00   Size: 95 bytes
// Mangled: ?Accessible_GetRole@SlideshowUserInterface@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetRole(long *) */

long SlideshowUserInterface::Accessible_GetRole(SlideshowUserInterface *this,long *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    *param_2 = 10;
    lVar3 = 0;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x1c);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildRole
// Address: 10051c70   Size: 92 bytes
// Mangled: ?Accessible_GetChildRole@SlideshowUserInterface@@UAGJKPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetChildRole(unsigned long,long
   *) */

long SlideshowUserInterface::Accessible_GetChildRole
               (SlideshowUserInterface *this,ulong param_2,long *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    lVar3 = -0x7ff8ffa9;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x20);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,param_3,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetState
// Address: 10051ce0   Size: 95 bytes
// Mangled: ?Accessible_GetState@SlideshowUserInterface@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetState(long *) */

long SlideshowUserInterface::Accessible_GetState(SlideshowUserInterface *this,long *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    *param_2 = 1;
    lVar3 = 0;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x24);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildState
// Address: 10051d50   Size: 92 bytes
// Mangled: ?Accessible_GetChildState@SlideshowUserInterface@@UAGJKPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetChildState(unsigned
   long,long *) */

long SlideshowUserInterface::Accessible_GetChildState
               (SlideshowUserInterface *this,ulong param_2,long *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    lVar3 = -0x7ff8ffa9;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x28);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,param_3,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetName
// Address: 10051dc0   Size: 87 bytes
// Mangled: ?Accessible_GetName@SlideshowUserInterface@@UAGJAAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetName(unsigned short * &) */

long SlideshowUserInterface::Accessible_GetName(SlideshowUserInterface *this,ushort **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    lVar3 = 1;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x2c);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildName
// Address: 10051e30   Size: 92 bytes
// Mangled: ?Accessible_GetChildName@SlideshowUserInterface@@UAGJKAAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetChildName(unsigned
   long,unsigned short * &) */

long SlideshowUserInterface::Accessible_GetChildName
               (SlideshowUserInterface *this,ulong param_2,ushort **param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    lVar3 = -0x7ff8ffa9;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x30);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,param_3,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetLocation
// Address: 10051ea0   Size: 89 bytes
// Mangled: ?Accessible_GetLocation@SlideshowUserInterface@@UAGJAAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetLocation(struct tagRECT &)
    */

long SlideshowUserInterface::Accessible_GetLocation(SlideshowUserInterface *this,tagRECT *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    lVar3 = -0x7ffdfffd;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x34);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildLocation
// Address: 10051f10   Size: 92 bytes
// Mangled: ?Accessible_GetChildLocation@SlideshowUserInterface@@UAGJKAAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::Accessible_GetChildLocation(unsigned
   long,struct tagRECT &) */

long SlideshowUserInterface::Accessible_GetChildLocation
               (SlideshowUserInterface *this,ulong param_2,tagRECT *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 == (int *)0x0) {
    lVar3 = -0x7ff8ffa9;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x38);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,param_3,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::OnQuitKey
// Address: 10051f80   Size: 71 bytes
// Mangled: ?OnQuitKey@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnQuitKey(void) */

long SlideshowUserInterface::OnQuitKey(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008008c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__72__flat______,0x1e);
  lVar1 = FUN_10051fdf();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnCharKey
// Address: 10052000   Size: 71 bytes
// Mangled: ?OnCharKey@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnCharKey(void) */

long SlideshowUserInterface::OnCharKey(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100800af;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__76__flat______,0x1e);
  lVar1 = FUN_1005205f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnClose
// Address: 10052080   Size: 118 bytes
// Mangled: ?OnClose@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnClose(void) */

long SlideshowUserInterface::OnClose(SlideshowUserInterface *this)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100800d2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_8 = 0;
    piVar4 = *(int **)&this->field_0x40;
    uVar5 = 1;
    pcVar1 = *(code **)(*piVar4 + 0x10);
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar4,uVar5);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface::OnDisplayStateChange
// Address: 10052120   Size: 33 bytes
// Mangled: ?OnDisplayStateChange@SlideshowUserInterface@@UAGJW4EnumDisplayState@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnDisplayStateChange(enum
   EnumDisplayState) */

long SlideshowUserInterface::OnDisplayStateChange
               (SlideshowUserInterface *this,EnumDisplayState param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(EnumDisplayState *)&this->field_0x60 = param_2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnPlayOrPause
// Address: 10052150   Size: 169 bytes
// Mangled: ?OnPlayOrPause@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnPlayOrPause(void) */

long SlideshowUserInterface::OnPlayOrPause(SlideshowUserInterface *this)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar6 = *(int **)&this->field_0x68;
    cVar1 = *(char *)((int)&this->field_0x40 + 4);
    if (piVar6 == (int *)0x0) {
      piVar6 = *(int **)(this->pad_0x30 + 8);
      uVar8 = 0;
      iVar5 = *piVar6;
      if (cVar1 == '\0') {
        uVar7 = 0x1b;
        __empty_global_delete();
        iVar4 = (**(code **)(iVar5 + 0x1c))(piVar6,uVar7,uVar8,uVar2);
        iVar5 = 0;
        if (iVar4 < 0) {
          iVar5 = iVar4;
        }
        ExceptionList = local_10;
        return iVar5;
      }
      uVar8 = 0x1a;
      __empty_global_delete();
      lVar3 = (**(code **)(iVar5 + 0x1c))(piVar6,uVar8);
    }
    else {
      iVar5 = *piVar6;
      if (cVar1 == '\0') {
        __empty_global_delete();
        lVar3 = (**(code **)(iVar5 + 0x44))(piVar6);
      }
      else {
        __empty_global_delete();
        lVar3 = (**(code **)(iVar5 + 0x40))();
      }
    }
    if (-1 < lVar3) {
      lVar3 = 0;
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::OnActivateThemesMenu
// Address: 10052210   Size: 71 bytes
// Mangled: ?OnActivateThemesMenu@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnActivateThemesMenu(void) */

long SlideshowUserInterface::OnActivateThemesMenu(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100800f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__80__flat______,0xffffffff);
  lVar1 = FUN_1005226f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnActivateSettingsMenu
// Address: 10052290   Size: 71 bytes
// Mangled: ?OnActivateSettingsMenu@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnActivateSettingsMenu(void) */

long SlideshowUserInterface::OnActivateSettingsMenu(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080118;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  HandleEvent((SlideshowUserInterface *)(in_stack_00000004 + -0x10),
              ISlideshowCustomEventHandler::_vcall__84__flat______,0xffffffff);
  lVar1 = FUN_100522ef();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnMenuSelect
// Address: 10052310   Size: 164 bytes
// Mangled: ?OnMenuSelect@SlideshowUserInterface@@UAGJIIPAUHMENU__@@PAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::OnMenuSelect(unsigned int,unsigned
   int,struct HMENU__ *,struct HWND__ *) */

long SlideshowUserInterface::OnMenuSelect
               (SlideshowUserInterface *this,uint param_2,uint param_3,HMENU__ *param_4,
               HWND__ *param_5)

{
  BOOL BVar1;
  long lVar2;
  HWND__ *in_ECX;
  HWND__ *extraout_ECX;
  uint unaff_ESI;
  bool bVar3;
  
  if ((*(char *)&this->field_0x10 == '\0') || (*(int *)&this->field_0x68 != 0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    if (*(int *)&this->field_0x70 != 0) {
      bVar3 = SUB41(in_ECX,0);
      UIBase::TrackActivate(in_ECX,(HWND__ *)0x0,unaff_ESI,bVar3);
      if ((param_2 - 0xa02d < 500) && ((param_3 & 2) != 0)) {
        GetCursorPos((LPPOINT)((int)register0x00000010 + -0xc));
        BVar1 = ScreenToClient(param_5,(LPPOINT)((int)register0x00000010 + -0xc));
        if (BVar1 == 0) {
          in_ECX = (HWND__ *)0x190;
        }
        SendMessageW(*(HWND *)&this->field_0x70,0x412,0,(int)in_ECX << 0x10 | (uint)in_ECX & 0xffff)
        ;
        UIBase::TrackActivate(extraout_ECX,(HWND__ *)0x1,unaff_ESI,bVar3);
      }
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface::SetCallback
// Address: 100523c0   Size: 123 bytes
// Mangled: ?SetCallback@SlideshowUserInterface@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::SetCallback(struct IModularWindow *) */

long SlideshowUserInterface::SetCallback(SlideshowUserInterface *this,IModularWindow *param_2)

{
  code *pcVar1;
  int iVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008013b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IModularWindow *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    pcVar1 = *(code **)(*(int *)param_2 + 0x28);
    if (this == (SlideshowUserInterface *)&DAT_00000018) {
      this = (SlideshowUserInterface *)0x0;
    }
    __empty_global_delete();
    iVar2 = (*pcVar1)(param_2,this);
    if (-1 < iVar2) {
      ExceptionList = local_10;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// SlideshowUserInterface::EnableCommand
// Address: 10052460   Size: 205 bytes
// Mangled: ?EnableCommand@SlideshowUserInterface@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface::EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT *) */

long SlideshowUserInterface::EnableCommand
               (ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  undefined3 in_stack_00000009;
  short *in_stack_00000010;
  uint uVar4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    return -0x7fffbffb;
  }
  if (in_stack_00000010 == (short *)0x0) {
LAB_10052523:
    lVar1 = -0x7ff8ffa9;
  }
  else {
    if (*(char *)(param_1 + 0x41) == '\0') {
      if (_param_2 == 4) {
        pcVar3 = *(code **)(*(int *)(param_1 - 0x18) + 0x28);
      }
      else {
        if (_param_2 != 5) {
          return 0x40301;
        }
        pcVar3 = *(code **)(*(int *)(param_1 - 0x18) + 0x2c);
      }
      uVar4 = (uint)param_3 & 0xff ^ 1;
    }
    else {
      if (*in_stack_00000010 != 0xb) goto LAB_10052523;
      if (_param_2 == 4) {
        if (((char)param_3 != '\0') || (in_stack_00000010[4] != -1)) {
          pcVar3 = *(code **)(*(int *)(param_1 - 0x18) + 0x28);
          goto LAB_100524ef;
        }
        pcVar3 = *(code **)(*(int *)(param_1 - 0x18) + 0x28);
      }
      else {
        if (_param_2 != 5) {
          return 0x40301;
        }
        if (((char)param_3 != '\0') || (in_stack_00000010[4] != -1)) {
          pcVar3 = *(code **)(*(int *)(param_1 - 0x18) + 0x2c);
LAB_100524ef:
          uVar4 = 0;
          goto LAB_100524da;
        }
        pcVar3 = *(code **)(*(int *)(param_1 - 0x18) + 0x2c);
      }
      uVar4 = 1;
    }
LAB_100524da:
    iVar2 = param_1 - 0x18;
    __empty_global_delete();
    lVar1 = (*pcVar3)(iVar2,uVar4);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::InsertMenuItemW
// Address: 10052533   Size: 207 bytes
// Mangled: ?InsertMenuItemW@SlideshowUserInterface@@AAEXPAUHMENU__@@II_N111@Z
// ==========================================================================
/* private: void __thiscall SlideshowUserInterface::InsertMenuItemW(struct HMENU__ *,unsigned
   int,unsigned int,bool,bool,bool,bool) */

void __thiscall
SlideshowUserInterface::InsertMenuItemW
          (SlideshowUserInterface *this,HMENU__ *param_1,uint param_2,uint param_3,bool param_4,
          bool param_5,bool param_6,bool param_7)

{
  undefined1 auVar1 [16];
  SlideshowUserInterface *pSVar2;
  bool bVar3;
  ushort *puVar4;
  int iVar5;
  undefined1 extraout_CL;
  undefined1 extraout_CL_00;
  undefined1 uVar6;
  undefined1 unaff_DI;
  undefined3 in_stack_00000011;
  uint local_18;
  SlideshowUserInterface *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  puVar4 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = this;
  Base::String::String((String *)&local_14);
  iVar5 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_14,param_2);
  uVar6 = extraout_CL;
  if ((iVar5 != 0) && (1 < *(int *)((int)&local_14[-1].field_0x80 + 4))) {
    ATL::CSimpleStringT<unsigned_short,0>::Fork
              ((CSimpleStringT<unsigned_short,0> *)&local_14,
               *(int *)((int)&local_14[-1].field_0x78 + 4));
    uVar6 = extraout_CL_00;
  }
  if (param_3 != 0xa02c) {
    bVar3 = false;
    if (*(int *)&this->field_0x70 == 0) {
      bVar3 = param_5;
    }
    param_5 = bVar3;
    uVar6 = param_5;
  }
  local_18 = CONCAT31((int3)((uint)this >> 8),param_5);
  auVar1._4_4_ = _param_4;
  auVar1._0_4_ = param_3;
  auVar1._8_8_ = 0;
  InsertMenuItemHelper
            ((HMENU__ *)0x0,(ushort *)0x0,(_GUID)(auVar1 << 0x40),local_18,param_6,(bool)uVar6,
             SUB41(puVar4,0),(bool)unaff_DI);
  pSVar2 = local_14;
  iVar5 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(puVar4);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)&local_14,iVar5);
  ATL::CStringData::Release((CStringData *)&pSVar2[-1].field_0x78);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowUserInterface::CleanUpContextMenuAndToolTip
// Address: 1005260d   Size: 54 bytes
// Mangled: ?CleanUpContextMenuAndToolTip@SlideshowUserInterface@@AAEXPAUHMENU__@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowUserInterface::CleanUpContextMenuAndToolTip(struct HMENU__ *)
    */

void __thiscall
SlideshowUserInterface::CleanUpContextMenuAndToolTip(SlideshowUserInterface *this,HMENU__ *param_1)

{
  HMENU__ *unaff_ESI;
  
  CleanUpMenuHelper(unaff_ESI);
  DestroyMenu(param_1);
  if (*(HWND *)&this->field_0x80 != (HWND)0x0) {
    DestroyWindow(*(HWND *)&this->field_0x80);
    *(undefined4 *)&this->field_0x80 = 0;
  }
  return;
}

