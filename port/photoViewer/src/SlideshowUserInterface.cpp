// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowUserInterface
#include "../compat.h"

// ==========================================================================
// SlideshowUserInterface::SlideshowUserInterface
// Address: 1000b559   Size: 146 bytes
// Mangled: ??0SlideshowUserInterface@@QAE@XZ
// ==========================================================================
/* public: __thiscall SlideshowUserInterface_SlideshowUserInterface(void) */

SlideshowUserInterface * __thiscall
SlideshowUserInterface_SlideshowUserInterface(SlideshowUserInterface *self)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_IUserInterfaceCommon;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_IDisplayControlEventSink;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_IDisplayControlEventSink;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_IEaselPhodeoExternalTriggers;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x10 = (undefined **)&GhidraVftable_ISlideshowFrameController;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x10 + 4) = (undefined **)&GhidraVftable_IImagePhodeo;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_IDisplayControlEventSink;
  *(undefined1 *)&self->field_0x20 = 0;
  *(undefined ***)((int)&self->field_0x8 + 4) =
       &GhidraStatic_PhotoDocument_GhidraVftable_vftable_for_IEaselPhodeoDisplayState;
  puVar2 = (undefined4 *)&self->field_0x8;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  return self;
}

// ==========================================================================
// SlideshowUserInterface::GetCommandData
// Address: 1003cda0   Size: 27 bytes
// Mangled: ?GetCommandData@SlideshowUserInterface@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_GetCommandData(enum
   ModularWindowCommand,struct tagVARIANT *) */

long SlideshowUserInterface_GetCommandData
               (SlideshowUserInterface *self,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = -0x7fffbfff;
  if (*(char *)&self->field_0x8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Initialize
// Address: 10050400   Size: 382 bytes
// Mangled: ?Initialize@SlideshowUserInterface@@UAGJPAUIModularWindow@@PAVIModeControlCommon@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_Initialize(struct IModularWindow *,class
   IModeControlCommon *) */

long SlideshowUserInterface_Initialize
               (SlideshowUserInterface *self,IModularWindow *param_2,IModeControlCommon *param_3)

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
  lVar4 = ATL__CComCreator_CComObject_SlideshowFrameWindow__CreateInstance(&local_20,p_Var3,&unaff_EDI->lpVtbl);
  if (-1 < lVar4) {
    if (local_20 == (int *)0x0) {
      lVar4 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*local_20 + 0xc);
      uVar5 = -(uint)(self != (SlideshowUserInterface *)0x0) & (uint)&self->field_0x10;
      piVar6 = local_20;
      __empty_global_delete();
      lVar4 = (*pcVar1)(piVar6,param_2,uVar5);
      if (-1 < lVar4) {
        ATL__CComQIPtr_IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8__CComQIPtr_IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8((CComQIPtr_IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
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
              ((code)*puVar2)(param_3,puVar8,piVar6);
              if (local_1c != 0) {
                if (*(int **)((int)&self->field_0x40 + 4) != local_20) {
                  ATL_AtlComPtrAssign((IUnknown **)p_Var3,unaff_EDI);
                }
                lVar4 = 0;
                *(int *)&self->field_0x48 = local_18;
                *(int *)((int)&self->field_0x48 + 4) = local_14;
                *(int *)&self->field_0x50 = local_1c;
                *(undefined4 *)&self->field_0x80 = 0;
                *(undefined4 *)&self->field_0x78 = 0;
                *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
                *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
                *(undefined1 *)&self->field_0x20 = 1;
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
                goto LAB_10050562;
              }
            }
            ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
          }
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
        }
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
        lVar4 = -0x7fffbffe;
      }
    }
  }
LAB_10050562:
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_20);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10050589   Size: 33 bytes
// Mangled: ??1SlideshowUserInterface@@QAE@XZ
// ==========================================================================
/* public: __thiscall SlideshowUserInterface__dtor_SlideshowUserInterface(void) */

void __thiscall SlideshowUserInterface__dtor_SlideshowUserInterface(SlideshowUserInterface *self)

{
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x40 + 4));
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x20 + 4));
  return;
}

// ==========================================================================
// SlideshowUserInterface::Terminate
// Address: 100505b0   Size: 48 bytes
// Mangled: ?Terminate@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_Terminate(void) */

long SlideshowUserInterface_Terminate(SlideshowUserInterface *self)

{
  long lVar1;
  IUnknown *unaff_EBP;
  IUnknown **unaff_ESI;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (*(int *)((int)&self->field_0x40 + 4) != 0) {
      ATL_AtlComPtrAssign(unaff_ESI,unaff_EBP);
    }
    *(undefined1 *)&self->field_0x20 = 0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Start
// Address: 100505f0   Size: 133 bytes
// Mangled: ?Start@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_Start(void) */

long SlideshowUserInterface_Start(SlideshowUserInterface *self)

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
  if (*(char *)&self->field_0x20 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else if (*(int *)((int)&self->field_0x40 + 4) == 0) {
    lVar3 = 0;
  }
  else {
    ATL__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3((CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
                *)&local_14,*(IUnknown **)((int)&self->field_0x40 + 4));
    if (local_14 == (int *)0x0) {
      lVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_14 + 0xc);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,uVar2);
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::ShowBackground
// Address: 10050680   Size: 145 bytes
// Mangled: ?ShowBackground@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_ShowBackground(void) */

long SlideshowUserInterface_ShowBackground(SlideshowUserInterface *self)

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
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (*(int *)((int)&self->field_0x40 + 4) == 0) {
LAB_100506ff:
    lVar3 = 0;
  }
  else {
    ExceptionList = &local_10;
    ATL__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3((CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
                *)&local_14,*(IUnknown **)((int)&self->field_0x40 + 4));
    if (local_14 == (int *)0x0) {
      lVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_14 + 0x10);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,uVar2);
      if (-1 < lVar3) {
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
        goto LAB_100506ff;
      }
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::HideBackground
// Address: 10050720   Size: 145 bytes
// Mangled: ?HideBackground@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_HideBackground(void) */

long SlideshowUserInterface_HideBackground(SlideshowUserInterface *self)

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
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (*(int *)((int)&self->field_0x40 + 4) == 0) {
LAB_1005079f:
    lVar3 = 0;
  }
  else {
    ExceptionList = &local_10;
    ATL__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3((CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
                *)&local_14,*(IUnknown **)((int)&self->field_0x40 + 4));
    if (local_14 == (int *)0x0) {
      lVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_14 + 0x14);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,uVar2);
      if (-1 < lVar3) {
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
        goto LAB_1005079f;
      }
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::Show
// Address: 100507c0   Size: 145 bytes
// Mangled: ?Show@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_Show(void) */

long SlideshowUserInterface_Show(SlideshowUserInterface *self)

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
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (*(int *)((int)&self->field_0x40 + 4) == 0) {
LAB_1005083f:
    lVar3 = 0;
  }
  else {
    ExceptionList = &local_10;
    ATL__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3((CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
                *)&local_14,*(IUnknown **)((int)&self->field_0x40 + 4));
    if (local_14 == (int *)0x0) {
      lVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_14 + 0x18);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,uVar2);
      if (-1 < lVar3) {
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
        goto LAB_1005083f;
      }
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowUserInterface::GetWindow
// Address: 10050860   Size: 110 bytes
// Mangled: ?GetWindow@SlideshowUserInterface@@UAGJPAPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_GetWindow(struct IUnknown * *) */

long SlideshowUserInterface_GetWindow(SlideshowUserInterface *self,IUnknown **param_2)

{
  _func_5022 *p_Var1;
  IUnknown *This;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  if (*(char *)&self->field_0x20 != '\0') {
    if (param_2 == (IUnknown **)0x0) {
      return -0x7fffbffd;
    }
    This = *(IUnknown **)((int)&self->field_0x40 + 4);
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
/* public: virtual long __stdcall SlideshowUserInterface_EnableNext(enum EStateOfControl) */

long SlideshowUserInterface_EnableNext(SlideshowUserInterface *self,EStateOfControl param_2)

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
  if (*(char *)&self->field_0x20 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    uVar5 = (uint)(param_2 == 0);
    *(bool *)((int)&self->field_0x50 + 6) = param_2 == 0;
    piVar6 = *(int **)((int)&self->field_0x78 + 4);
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
/* public: virtual long __stdcall SlideshowUserInterface_EnablePrevious(enum EStateOfControl) */

long SlideshowUserInterface_EnablePrevious(SlideshowUserInterface *self,EStateOfControl param_2)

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
  if (*(char *)&self->field_0x20 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    uVar5 = (uint)(param_2 == 0);
    *(bool *)((int)&self->field_0x50 + 7) = param_2 == 0;
    piVar6 = *(int **)((int)&self->field_0x78 + 4);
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
/* public: virtual long __stdcall SlideshowUserInterface_EnablePlay(enum EStateOfControl) */

long SlideshowUserInterface_EnablePlay(SlideshowUserInterface *self,EStateOfControl param_2)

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
  if (*(char *)&self->field_0x8 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    uVar5 = (uint)(param_2 == 0);
    *(bool *)((int)&self->field_0x48 + 4) = param_2 == 0;
    piVar6 = *(int **)((int)&self->field_0x70 + 4);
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
/* public: virtual long __stdcall SlideshowUserInterface_EnablePause(enum EStateOfControl) */

long SlideshowUserInterface_EnablePause(SlideshowUserInterface *self,EStateOfControl param_2)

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
  if (*(char *)&self->field_0x8 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    uVar5 = (uint)(param_2 == 0);
    *(bool *)((int)&self->field_0x48 + 5) = param_2 == 0;
    piVar6 = *(int **)((int)&self->field_0x70 + 4);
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
/* public: virtual long __stdcall SlideshowUserInterface_GetPlayState(enum EStateOfControl *) */

long SlideshowUserInterface_GetPlayState(SlideshowUserInterface *self,EStateOfControl *param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = (uint)(*(char *)((int)&self->field_0x48 + 4) == '\0');
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::GetPauseState
// Address: 10050b10   Size: 40 bytes
// Mangled: ?GetPauseState@SlideshowUserInterface@@UAGJPAW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_GetPauseState(enum EStateOfControl *) */

long SlideshowUserInterface_GetPauseState(SlideshowUserInterface *self,EStateOfControl *param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = (uint)(*(char *)((int)&self->field_0x48 + 5) == '\0');
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::SetLoop
// Address: 10050b40   Size: 112 bytes
// Mangled: ?SetLoop@SlideshowUserInterface@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_SetLoop(bool) */

long SlideshowUserInterface_SetLoop(bool param_1)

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
/* public: virtual long __stdcall SlideshowUserInterface_SetShuffle(bool) */

long SlideshowUserInterface_SetShuffle(bool param_1)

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
/* public: virtual long __stdcall SlideshowUserInterface_SetSpeed(enum EnumSlideshowSpeed) */

long SlideshowUserInterface_SetSpeed(SlideshowUserInterface *self,EnumSlideshowSpeed param_2)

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
  if (*(char *)((int)&self->field_0x10 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)&self->field_0x70;
    *(EnumSlideshowSpeed *)&self->field_0x50 = param_2;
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
/* public: virtual long __stdcall SlideshowUserInterface_SetCustomEventHandler(class
   ISlideshowCustomEventHandler *) */

long SlideshowUserInterface_SetCustomEventHandler
               (SlideshowUserInterface *self,ISlideshowCustomEventHandler *param_2)

{
  long lVar1;
  
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(ISlideshowCustomEventHandler **)((int)&self->field_0x70 + 4) = param_2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::SetCustomStateHandler
// Address: 10050cf0   Size: 169 bytes
// Mangled: ?SetCustomStateHandler@SlideshowUserInterface@@UAGJPAVISlideshowCustomStateHandler@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_SetCustomStateHandler(class
   ISlideshowCustomStateHandler *) */

long SlideshowUserInterface_SetCustomStateHandler
               (SlideshowUserInterface *self,ISlideshowCustomStateHandler *param_2)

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
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    *(ISlideshowCustomStateHandler **)&self->field_0x78 = param_2;
    if (param_2 == (ISlideshowCustomStateHandler *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(*(int *)param_2 + 0x20);
      uVar4 = (uint)*(byte *)((int)&self->field_0x50 + 5);
      __empty_global_delete();
      iVar3 = (*pcVar1)(param_2,uVar4,uVar2);
      if (-1 < iVar3) {
        piVar6 = *(int **)&self->field_0x78;
        pcVar1 = *(code **)(*piVar6 + 0x1c);
        uVar2 = (uint)*(byte *)((int)&self->field_0x50 + 4);
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar6,uVar2);
        if (-1 < iVar3) {
          piVar6 = *(int **)&self->field_0x78;
          uVar7 = *(undefined4 *)&self->field_0x58;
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
/* public: virtual long __stdcall SlideshowUserInterface_SetCustomAccessibleHandler(class
   ISlideshowCustomAccessibleHandler *) */

long SlideshowUserInterface_SetCustomAccessibleHandler
               (SlideshowUserInterface *self,ISlideshowCustomAccessibleHandler *param_2)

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
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *(ISlideshowCustomAccessibleHandler **)&self->field_0x70 = param_2;
    if (param_2 != (ISlideshowCustomAccessibleHandler *)0x0) {
      uVar4 = *(undefined4 *)&self->field_0x80;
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
/* public: virtual long __stdcall SlideshowUserInterface_HideCursor(void) */

long SlideshowUserInterface_HideCursor(SlideshowUserInterface *self)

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
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)&self->field_0x40;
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
/* private: void __thiscall SlideshowUserInterface_HandleEvent(long (__stdcall
   ISlideshowCustomEventHandler::*)(void),enum ModularWindowCommand) */

void __thiscall
SlideshowUserInterface_HandleEvent
          (SlideshowUserInterface *self,_func_long *param_1,ModularWindowCommand param_2)

{
  long lVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
LAB_10050eb4:
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  iVar2 = *(int *)&self->field_0x78;
  if (iVar2 == 0) {
    if (param_2 != 0xffffffff) {
      DoCommandIfActive(self,param_2);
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
/* private: void __thiscall SlideshowUserInterface_DoCommandIfActive(enum ModularWindowCommand) */

void __thiscall
SlideshowUserInterface_DoCommandIfActive(SlideshowUserInterface *self,ModularWindowCommand param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)&self->field_0x70 != 0) {
    return;
  }
  piVar2 = *(int **)&self->field_0x48;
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
  Base__Throw(iVar4);
}

// ==========================================================================
// SlideshowUserInterface::OnLeftArrow
// Address: 10050f40   Size: 71 bytes
// Mangled: ?OnLeftArrow@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnLeftArrow(void) */

long SlideshowUserInterface_OnLeftArrow(void)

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
              GhidraStatic_IDisplayControlEventSink__vcall__16__flat______,0x1d);
  lVar1 = FUN_10050f9f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnRightArrow
// Address: 10050fc0   Size: 71 bytes
// Mangled: ?OnRightArrow@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnRightArrow(void) */

long SlideshowUserInterface_OnRightArrow(void)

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
              GhidraStatic_IZoomableEventSink__vcall__20__flat______,0x1c);
  lVar1 = FUN_1005101f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnUpArrow
// Address: 10051040   Size: 71 bytes
// Mangled: ?OnUpArrow@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnUpArrow(void) */

long SlideshowUserInterface_OnUpArrow(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__24__flat______,0x1d);
  lVar1 = FUN_1005109f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnDownArrow
// Address: 100510c0   Size: 71 bytes
// Mangled: ?OnDownArrow@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnDownArrow(void) */

long SlideshowUserInterface_OnDownArrow(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__28__flat______,0x1c);
  lVar1 = FUN_1005111f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnPageUp
// Address: 10051140   Size: 71 bytes
// Mangled: ?OnPageUp@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnPageUp(void) */

long SlideshowUserInterface_OnPageUp(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__32__flat______,0x1d);
  lVar1 = FUN_1005119f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnPageDown
// Address: 100511c0   Size: 71 bytes
// Mangled: ?OnPageDown@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnPageDown(void) */

long SlideshowUserInterface_OnPageDown(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__36__flat______,0x1c);
  lVar1 = FUN_1005121f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnReturn
// Address: 10051240   Size: 112 bytes
// Mangled: ?OnReturn@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnReturn(void) */

long SlideshowUserInterface_OnReturn(SlideshowUserInterface *self)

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
  if (*(char *)&self->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)&self->field_0x68;
    if (piVar4 == (int *)0x0) {
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x58);
      __empty_global_delete();
      (*pcVar1)(self,uVar2);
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
/* public: virtual long __stdcall SlideshowUserInterface_OnTab(void) */

long SlideshowUserInterface_OnTab(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__44__flat______,0xffffffff);
  lVar1 = FUN_1005131f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnShiftTab
// Address: 10051340   Size: 71 bytes
// Mangled: ?OnShiftTab@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnShiftTab(void) */

long SlideshowUserInterface_OnShiftTab(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__48__flat______,0xffffffff);
  lVar1 = FUN_1005139f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnActivateApp
// Address: 100513c0   Size: 127 bytes
// Mangled: ?OnActivateApp@SlideshowUserInterface@@UAGJ_NK@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnActivateApp(bool,unsigned long) */

long SlideshowUserInterface_OnActivateApp(bool param_1,ulong param_2)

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
/* public: virtual long __stdcall SlideshowUserInterface_OnLButtonDown(struct tagPOINT) */

long SlideshowUserInterface_OnLButtonDown(SlideshowUserInterface *self,tagPOINT param_2)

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
  if (*(char *)&self->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)&self->field_0x68;
    if (piVar4 == (int *)0x0) {
      piVar4 = *(int **)(self->pad_0x30 + 4);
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
/* public: virtual long __stdcall SlideshowUserInterface_OnLButtonUp(struct tagPOINT,bool *) */

long SlideshowUserInterface_OnLButtonUp
               (SlideshowUserInterface *self,tagPOINT param_2,bool *param_3)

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
  if (*(char *)&self->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_3 = false;
    if (*(int *)&self->field_0x68 == 0) {
      if (*(char *)((int)&self->field_0x48 + 3) == '\0') {
        DoCommandIfActive((SlideshowUserInterface *)&self[-1].field_0x78,0x1c);
      }
      else {
        *(undefined1 *)((int)&self->field_0x48 + 3) = 0;
      }
      piVar4 = *(int **)(self->pad_0x30 + 4);
      pcVar1 = *(code **)(*piVar4 + 0x2c);
      __empty_global_delete();
      (*pcVar1)(piVar4,uVar2);
      lVar3 = 0;
    }
    else {
      *param_3 = true;
      piVar4 = *(int **)&self->field_0x68;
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
/* public: virtual long __stdcall SlideshowUserInterface_OnMouseMove(struct tagPOINT) */

long SlideshowUserInterface_OnMouseMove(SlideshowUserInterface *self,tagPOINT param_2)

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
  if (*(char *)&self->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)&self->field_0x68;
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
/* public: virtual long __stdcall SlideshowUserInterface_OnContextMenu(struct HWND__ *,struct
   tagPOINT) */

long SlideshowUserInterface_OnContextMenu
               (SlideshowUserInterface *self,HWND__ *param_2,tagPOINT param_3)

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
  local_38 = self;
  local_30 = param_2;
  local_18 = puVar3;
  puVar2 = auStack_46 + -0x12;
  if ((*(char *)&self->field_0x10 == '\0') ||
     (puVar2 = auStack_46 + -0x12, *(int *)&self->field_0x68 != 0)) goto LAB_100519d5;
  piVar11 = *(int **)(self->pad_0x30 + 4);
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
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,3000,41000,false,
                    *(bool *)((int)&self->field_0x40 + 4),false,SUB41(&self[-1].field_0x78,0));
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbb9,0xa029,false,
                    *(bool *)((int)&self->field_0x40 + 5),false,extraout_CL);
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbba,0xa02a,false,
                    *(bool *)((int)&self->field_0x40 + 6),false,extraout_CL_00);
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbbb,0xa02b,false,
                    *(bool *)((int)&self->field_0x40 + 7),false,extraout_CL_01);
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbc7,0xa224,
                    *(bool *)&self->field_0x48,true,true,extraout_CL_02);
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbcc,0xa228,
                    *(bool *)((int)&self->field_0x48 + 1),true,false,extraout_CL_03);
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbc8,0xa225,
                    *(int *)((int)&self->field_0x48 + 4) == 0,true,true,extraout_CL_04);
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbc9,0xa226,
                    *(int *)((int)&self->field_0x48 + 4) == 1,true,false,extraout_CL_05);
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbca,0xa227,
                    *(int *)((int)&self->field_0x48 + 4) == 2,true,false,extraout_CL_06);
    InsertMenuItemW((SlideshowUserInterface *)&self[-1].field_0x78,pHVar6,0xbbc,0xa02c,false,true,
                    true,extraout_CL_07);
    Base_String_String((String *)&local_3c);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_3c,0xbbe);
    pHVar7 = UIBase_CreateTooltip((HWND__ *)0x120,extraout_ECX,local_3c,(uint)piVar11,puVar3);
    *(HWND__ **)&self->field_0x70 = pHVar7;
    if (pHVar7 != (HWND__ *)0x0) {
      SendMessageW(pHVar7,0x418,0,400);
    }
    *(undefined1 *)((int)&self->field_0x48 + 3) = 1;
    uVar8 = TrackPopupMenuEx(local_2c,0x102,(int)pHVar12,local_34,local_30,(LPTPMPARAMS)0x0);
    if (uVar8 != 0) {
      if (uVar8 < 0xa225) {
        if (uVar8 == 0xa224) {
          piVar11 = *(int **)(self->pad_0x30 + 8);
          uVar14 = 0x1f;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else if (uVar8 == 41000) {
          piVar11 = *(int **)(self->pad_0x30 + 8);
          uVar14 = 0x1a;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else if (uVar8 == 0xa029) {
          piVar11 = *(int **)(self->pad_0x30 + 8);
          uVar14 = 0x1b;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else if (uVar8 == 0xa02a) {
          piVar11 = *(int **)(self->pad_0x30 + 8);
          uVar14 = 0x1c;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else if (uVar8 == 0xa02b) {
          piVar11 = *(int **)(self->pad_0x30 + 8);
          uVar14 = 0x1d;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
        else {
          if (uVar8 != 0xa02c) goto LAB_10051994;
          piVar11 = *(int **)(self->pad_0x30 + 8);
          uVar14 = 0x1e;
          pcVar13 = *(code **)(*piVar11 + 0x1c);
        }
      }
      else if (uVar8 == 0xa225) {
        piVar11 = *(int **)(self->pad_0x30 + 8);
        uVar14 = 0x23;
        pcVar13 = *(code **)(*piVar11 + 0x1c);
      }
      else if (uVar8 == 0xa226) {
        piVar11 = *(int **)(self->pad_0x30 + 8);
        uVar14 = 0x24;
        pcVar13 = *(code **)(*piVar11 + 0x1c);
      }
      else if (uVar8 == 0xa227) {
        piVar11 = *(int **)(self->pad_0x30 + 8);
        uVar14 = 0x25;
        pcVar13 = *(code **)(*piVar11 + 0x1c);
      }
      else {
        if (uVar8 != 0xa228) goto LAB_10051994;
        piVar11 = *(int **)(self->pad_0x30 + 8);
        uVar14 = 0x26;
        pcVar13 = *(code **)(*piVar11 + 0x1c);
      }
      uVar15 = 0;
      __empty_global_delete();
      iVar9 = (*pcVar13)(piVar11,uVar14,uVar15);
      if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar9);
      }
    }
LAB_10051994:
    CleanUpContextMenuAndToolTip((SlideshowUserInterface *)&self[-1].field_0x78,local_2c);
    pHVar7 = local_30;
    InvalidateRect(local_30,(RECT *)0x0,0);
    UpdateWindow(pHVar7);
    ATL_CStringData_Release((CStringData *)(local_3c - 0x10));
  }
  local_8 = 0xffffffff;
  piVar11 = *(int **)(self->pad_0x30 + 4);
  pcVar13 = *(code **)(*piVar11 + 0x2c);
  __empty_global_delete();
  (*pcVar13)(piVar11);
  puVar2 = local_14;
LAB_100519d5:
  local_14 = puVar2;
  ExceptionList = local_10;
  lVar10 = GhidraSecurityCheck((uint)local_18 ^ (uint)(auStack_46 + 0x42));
  return lVar10;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_SetNotifyHwnd
// Address: 10051a40   Size: 90 bytes
// Mangled: ?Accessible_SetNotifyHwnd@SlideshowUserInterface@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_SetNotifyHwnd(struct HWND__ *)
    */

long SlideshowUserInterface_Accessible_SetNotifyHwnd(SlideshowUserInterface *self,HWND__ *param_2)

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
  piVar4 = *(int **)&self->field_0x60;
  *(HWND__ **)&self->field_0x70 = param_2;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetChildCount(unsigned long *)
    */

long SlideshowUserInterface_Accessible_GetChildCount(SlideshowUserInterface *self,ulong *param_2)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetFocus(struct tagVARIANT &)
    */

long SlideshowUserInterface_Accessible_GetFocus(SlideshowUserInterface *self,tagVARIANT *param_2)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_HitTest(long,long,struct
   tagVARIANT &) */

long SlideshowUserInterface_Accessible_HitTest
               (SlideshowUserInterface *self,long param_2,long param_3,tagVARIANT *param_4)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetRole(long *) */

long SlideshowUserInterface_Accessible_GetRole(SlideshowUserInterface *self,long *param_2)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetChildRole(unsigned long,long
   *) */

long SlideshowUserInterface_Accessible_GetChildRole
               (SlideshowUserInterface *self,ulong param_2,long *param_3)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetState(long *) */

long SlideshowUserInterface_Accessible_GetState(SlideshowUserInterface *self,long *param_2)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetChildState(unsigned
   long,long *) */

long SlideshowUserInterface_Accessible_GetChildState
               (SlideshowUserInterface *self,ulong param_2,long *param_3)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetName(unsigned short * &) */

long SlideshowUserInterface_Accessible_GetName(SlideshowUserInterface *self,ushort **param_2)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetChildName(unsigned
   long,unsigned short * &) */

long SlideshowUserInterface_Accessible_GetChildName
               (SlideshowUserInterface *self,ulong param_2,ushort **param_3)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetLocation(struct tagRECT &)
    */

long SlideshowUserInterface_Accessible_GetLocation(SlideshowUserInterface *self,tagRECT *param_2)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_Accessible_GetChildLocation(unsigned
   long,struct tagRECT &) */

long SlideshowUserInterface_Accessible_GetChildLocation
               (SlideshowUserInterface *self,ulong param_2,tagRECT *param_3)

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
  piVar4 = *(int **)&self->field_0x60;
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
/* public: virtual long __stdcall SlideshowUserInterface_OnQuitKey(void) */

long SlideshowUserInterface_OnQuitKey(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__72__flat______,0x1e);
  lVar1 = FUN_10051fdf();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnCharKey
// Address: 10052000   Size: 71 bytes
// Mangled: ?OnCharKey@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnCharKey(void) */

long SlideshowUserInterface_OnCharKey(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__76__flat______,0x1e);
  lVar1 = FUN_1005205f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnClose
// Address: 10052080   Size: 118 bytes
// Mangled: ?OnClose@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnClose(void) */

long SlideshowUserInterface_OnClose(SlideshowUserInterface *self)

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
  if (*(char *)&self->field_0x10 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_8 = 0;
    piVar4 = *(int **)&self->field_0x40;
    uVar5 = 1;
    pcVar1 = *(code **)(*piVar4 + 0x10);
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar4,uVar5);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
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
/* public: virtual long __stdcall SlideshowUserInterface_OnDisplayStateChange(enum
   EnumDisplayState) */

long SlideshowUserInterface_OnDisplayStateChange
               (SlideshowUserInterface *self,EnumDisplayState param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(EnumDisplayState *)&self->field_0x60 = param_2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnPlayOrPause
// Address: 10052150   Size: 169 bytes
// Mangled: ?OnPlayOrPause@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnPlayOrPause(void) */

long SlideshowUserInterface_OnPlayOrPause(SlideshowUserInterface *self)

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
  if (*(char *)&self->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar6 = *(int **)&self->field_0x68;
    cVar1 = *(char *)((int)&self->field_0x40 + 4);
    if (piVar6 == (int *)0x0) {
      piVar6 = *(int **)(self->pad_0x30 + 8);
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
/* public: virtual long __stdcall SlideshowUserInterface_OnActivateThemesMenu(void) */

long SlideshowUserInterface_OnActivateThemesMenu(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__80__flat______,0xffffffff);
  lVar1 = FUN_1005226f();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnActivateSettingsMenu
// Address: 10052290   Size: 71 bytes
// Mangled: ?OnActivateSettingsMenu@SlideshowUserInterface@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnActivateSettingsMenu(void) */

long SlideshowUserInterface_OnActivateSettingsMenu(void)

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
              GhidraStatic_ISlideshowCustomEventHandler__vcall__84__flat______,0xffffffff);
  lVar1 = FUN_100522ef();
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnMenuSelect
// Address: 10052310   Size: 164 bytes
// Mangled: ?OnMenuSelect@SlideshowUserInterface@@UAGJIIPAUHMENU__@@PAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_OnMenuSelect(unsigned int,unsigned
   int,struct HMENU__ *,struct HWND__ *) */

long SlideshowUserInterface_OnMenuSelect
               (SlideshowUserInterface *self,uint param_2,uint param_3,HMENU__ *param_4,
               HWND__ *param_5)

{
  BOOL BVar1;
  long lVar2;
  HWND__ *in_ECX;
  HWND__ *extraout_ECX;
  uint unaff_ESI;
  bool bVar3;
  
  if ((*(char *)&self->field_0x10 == '\0') || (*(int *)&self->field_0x68 != 0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    if (*(int *)&self->field_0x70 != 0) {
      bVar3 = SUB41(in_ECX,0);
      UIBase_TrackActivate(in_ECX,(HWND__ *)0x0,unaff_ESI,bVar3);
      if ((param_2 - 0xa02d < 500) && ((param_3 & 2) != 0)) {
        GetCursorPos((LPPOINT)((int)register0x00000010 + -0xc));
        BVar1 = ScreenToClient(param_5,(LPPOINT)((int)register0x00000010 + -0xc));
        if (BVar1 == 0) {
          in_ECX = (HWND__ *)0x190;
        }
        SendMessageW(*(HWND *)&self->field_0x70,0x412,0,(int)in_ECX << 0x10 | (uint)in_ECX & 0xffff)
        ;
        UIBase_TrackActivate(extraout_ECX,(HWND__ *)0x1,unaff_ESI,bVar3);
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
/* public: virtual long __stdcall SlideshowUserInterface_SetCallback(struct IModularWindow *) */

long SlideshowUserInterface_SetCallback(SlideshowUserInterface *self,IModularWindow *param_2)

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
    if (self == (SlideshowUserInterface *)&DAT_00000018) {
      self = (SlideshowUserInterface *)0x0;
    }
    __empty_global_delete();
    iVar2 = (*pcVar1)(param_2,self);
    if (-1 < iVar2) {
      ExceptionList = local_10;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar2);
}

// ==========================================================================
// SlideshowUserInterface::EnableCommand
// Address: 10052460   Size: 205 bytes
// Mangled: ?EnableCommand@SlideshowUserInterface@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowUserInterface_EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT *) */

long SlideshowUserInterface_EnableCommand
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
/* private: void __thiscall SlideshowUserInterface_InsertMenuItemW(struct HMENU__ *,unsigned
   int,unsigned int,bool,bool,bool,bool) */

void __thiscall
SlideshowUserInterface_InsertMenuItemW
          (SlideshowUserInterface *self,HMENU__ *param_1,uint param_2,uint param_3,bool param_4,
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
  local_14 = self;
  Base_String_String((String *)&local_14);
  iVar5 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&local_14,param_2);
  uVar6 = extraout_CL;
  if ((iVar5 != 0) && (1 < *(int *)((int)&local_14[-1].field_0x80 + 4))) {
    ATL__CSimpleStringT_unsigned_short_0__Fork((CSimpleStringT_unsigned_short_0 *)&local_14,
               *(int *)((int)&local_14[-1].field_0x78 + 4));
    uVar6 = extraout_CL_00;
  }
  if (param_3 != 0xa02c) {
    bVar3 = false;
    if (*(int *)&self->field_0x70 == 0) {
      bVar3 = param_5;
    }
    param_5 = bVar3;
    uVar6 = param_5;
  }
  local_18 = CONCAT31((int3)((uint)self >> 8),param_5);
  GhidraSub(&(auVar1), 4, 4) = _param_4;
  GhidraSub(&(auVar1), 0, 4) = param_3;
  GhidraSub(&(auVar1), 8, 8) = 0;
  InsertMenuItemHelper
            ((HMENU__ *)0x0,(ushort *)0x0,GhidraGUIDShl64(auVar1),local_18,param_6,(bool)uVar6,
             SUB41(puVar4,0),(bool)unaff_DI);
  pSVar2 = local_14;
  iVar5 = ATL__CSimpleStringT_unsigned_short_0__StringLength(puVar4);
  ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)&local_14,iVar5);
  ATL_CStringData_Release((CStringData *)&pSVar2[-1].field_0x78);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowUserInterface::CleanUpContextMenuAndToolTip
// Address: 1005260d   Size: 54 bytes
// Mangled: ?CleanUpContextMenuAndToolTip@SlideshowUserInterface@@AAEXPAUHMENU__@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowUserInterface_CleanUpContextMenuAndToolTip(struct HMENU__ *)
    */

void __thiscall
SlideshowUserInterface_CleanUpContextMenuAndToolTip(SlideshowUserInterface *self,HMENU__ *param_1)

{
  HMENU__ *unaff_ESI;
  
  CleanUpMenuHelper(unaff_ESI);
  DestroyMenu(param_1);
  if (*(HWND *)&self->field_0x80 != (HWND)0x0) {
    DestroyWindow(*(HWND *)&self->field_0x80);
    *(undefined4 *)&self->field_0x80 = 0;
  }
  return;
}


