// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModeControlCommon
#include "../types.h"

// ==========================================================================
// ModeControlCommon::_GetEntries
// Address: 1000b3c0   Size: 6 bytes
// Mangled: ?_GetEntries@ModeControlCommon@@SGPBU_ATL_INTMAP_ENTRY@ATL@@XZ
// ==========================================================================
/* public: static struct ATL::_ATL_INTMAP_ENTRY const * __stdcall
   ModeControlCommon::_GetEntries(void) */

_ATL_INTMAP_ENTRY * ModeControlCommon::_GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)
         &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___stdcall_ModeControlCommon::_GetEntries(void)'
          ::__l2::_entries;
}

// ==========================================================================
// ModeControlCommon::ModeControlCommon
// Address: 1000b49b   Size: 60 bytes
// Mangled: ??0ModeControlCommon@@QAE@XZ
// ==========================================================================
/* public: __thiscall ModeControlCommon::ModeControlCommon(void) */

ModeControlCommon * __thiscall ModeControlCommon::ModeControlCommon(ModeControlCommon *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this->pad_0x0 = &IModeControlCommon::_vftable_;
  *(undefined1 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined ***)(this->pad_0x0 + 4) = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)&this->field_0x8 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  puVar2 = (undefined4 *)((int)&this->field_0x10 + 4);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  this->pad_0x18[0x14] = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  return this;
}

// ==========================================================================
// ModeControlCommon::~ModeControlCommon
// Address: 1000b4dd   Size: 30 bytes
// Mangled: ??1ModeControlCommon@@QAE@XZ
// ==========================================================================
/* public: __thiscall ModeControlCommon::~ModeControlCommon(void) */

void __thiscall ModeControlCommon::~ModeControlCommon(ModeControlCommon *this)

{
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x38);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x30 + 4));
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x10);
  return;
}

// ==========================================================================
// ModeControlCommon::NavigateNext
// Address: 1002ae50   Size: 97 bytes
// Mangled: ?NavigateNext@ModeControlCommon@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ModeControlCommon::NavigateNext(void) */

long ModeControlCommon::NavigateNext(ModeControlCommon *this)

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
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)((int)&this->field_0x30 + 4);
    pcVar1 = *(code **)(*piVar5 + 0x2c);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,uVar2);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// ModeControlCommon::NavigatePrevious
// Address: 1002aec0   Size: 97 bytes
// Mangled: ?NavigatePrevious@ModeControlCommon@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ModeControlCommon::NavigatePrevious(void) */

long ModeControlCommon::NavigatePrevious(ModeControlCommon *this)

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
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)((int)&this->field_0x30 + 4);
    pcVar1 = *(code **)(*piVar5 + 0x30);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,uVar2);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// ModeControlCommon::OnCurrentPhodeoChanged
// Address: 1002af30   Size: 95 bytes
// Mangled: ?OnCurrentPhodeoChanged@ModeControlCommon@@UAGJPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModeControlCommon::OnCurrentPhodeoChanged(class IEaselPhodeo *) */

long ModeControlCommon::OnCurrentPhodeoChanged(IEaselPhodeo *param_1)

{
  code *pcVar1;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d677;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1[8] == (IEaselPhodeo)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x14);
  __empty_global_delete();
  (*pcVar1)();
  lVar2 = FUN_1002afa7();
  return lVar2;
}

// ==========================================================================
// ModeControlCommon::OnDisplayStateChanged
// Address: 1002afd0   Size: 351 bytes
// Mangled: ?OnDisplayStateChanged@ModeControlCommon@@UAGJW4EnumDisplayState@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModeControlCommon::OnDisplayStateChanged(enum
   EnumDisplayState,struct tagVARIANT *) */

long ModeControlCommon::OnDisplayStateChanged
               (ModeControlCommon *this,EnumDisplayState param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uStack_34;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d6a7;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)&this->field_0x8 == '\0') {
    iVar6 = -0x7fffbffb;
    local_14 = (undefined1 *)&uStack_34;
LAB_1002b010:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar6);
  }
  if (*(EnumDisplayState *)(this->pad_0x18 + 0x14) != param_2) {
    *(EnumDisplayState *)(this->pad_0x18 + 0x14) = param_2;
    if (param_2 == 2) {
      piVar3 = *(int **)((int)&this->field_0x30 + 4);
      uVar7 = 0;
      uVar5 = 0;
      uVar4 = 2;
      pcVar1 = *(code **)(*piVar3 + 0x2c);
      local_14 = (undefined1 *)&uStack_34;
      __empty_global_delete();
      iVar6 = (*pcVar1)(piVar3,uVar4,uVar5,uVar7);
      if (-1 < iVar6) {
        piVar3 = *(int **)((int)&this->field_0x30 + 4);
        uVar7 = 0;
        uVar5 = 0;
        uVar4 = 5;
        pcVar1 = *(code **)(*piVar3 + 0x2c);
        __empty_global_delete();
        iVar6 = (*pcVar1)(piVar3,uVar4,uVar5,uVar7);
        if (-1 < iVar6) {
          piVar3 = *(int **)((int)&this->field_0x30 + 4);
          uVar7 = 0;
          uVar5 = 0;
          uVar4 = 4;
          pcVar1 = *(code **)(*piVar3 + 0x2c);
          __empty_global_delete();
          iVar6 = (*pcVar1)(piVar3,uVar4,uVar5,uVar7);
          if (-1 < iVar6) {
            piVar3 = *(int **)((int)&this->field_0x30 + 4);
            uVar7 = 0;
            uVar5 = 0;
            uVar4 = 9;
            pcVar1 = *(code **)(*piVar3 + 0x2c);
            __empty_global_delete();
            iVar6 = (*pcVar1)(piVar3,uVar4,uVar5,uVar7);
            if (-1 < iVar6) {
              piVar3 = *(int **)((int)&this->field_0x30 + 4);
              uVar7 = 0;
              uVar5 = 0;
              uVar4 = 8;
              pcVar1 = *(code **)(*piVar3 + 0x2c);
              __empty_global_delete();
              iVar6 = (*pcVar1)(piVar3,uVar4,uVar5,uVar7);
              if (-1 < iVar6) {
                piVar3 = *(int **)((int)&this->field_0x30 + 4);
                uVar7 = 0;
                uVar5 = 0;
                uVar4 = 0xb;
                pcVar1 = *(code **)(*piVar3 + 0x2c);
                __empty_global_delete();
                iVar6 = (*pcVar1)(piVar3,uVar4,uVar5,uVar7);
                if (-1 < iVar6) {
                  ExceptionList = local_10;
                  return 0;
                }
              }
            }
          }
        }
      }
      goto LAB_1002b010;
    }
    local_18 = 0;
    local_8 = 1;
    puVar2 = &uStack_34;
    if (param_2 != 3) {
      piVar3 = *(int **)&this->field_0x30;
      pcVar1 = *(code **)(*piVar3 + 0x20);
      puVar8 = &local_18;
      __empty_global_delete();
      (*pcVar1)(piVar3,puVar8);
      puVar2 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar2;
    pcVar1 = *(code **)(*(int *)((int)&this[-1].field_0x38 + 4) + 0x14);
    uVar4 = local_18;
    __empty_global_delete();
    (*pcVar1)(uVar4);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ModeControlCommon::DoCommand
// Address: 1002b14f   Size: 194 bytes
// Mangled: ?DoCommand@ModeControlCommon@@QAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __stdcall ModeControlCommon::DoCommand(enum ModularWindowCommand,struct tagVARIANT
   *) */

long ModeControlCommon::DoCommand(ModularWindowCommand param_1,tagVARIANT *param_2)

{
  ushort uVar1;
  long lVar2;
  uint uVar3;
  int *piVar4;
  ModeControlCommon *in_ECX;
  int in_EDX;
  code *pcVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d6ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_EDX == 4) {
    piVar4 = *(int **)((int)&in_ECX->field_0x30 + 4);
    pcVar5 = *(code **)(*piVar4 + 0x2c);
  }
  else if (in_EDX == 5) {
    piVar4 = *(int **)((int)&in_ECX->field_0x30 + 4);
    pcVar5 = *(code **)(*piVar4 + 0x30);
  }
  else {
    if (in_EDX == 7) {
      DoCommandCopy(in_ECX);
LAB_1002b1ee:
      lVar2 = FUN_1002b229();
      return lVar2;
    }
    if (in_EDX == 8) {
      piVar4 = *(int **)((int)&in_ECX->field_0x30 + 4);
      pcVar5 = *(code **)(*piVar4 + 0x40);
    }
    else {
      if (in_EDX != 9) {
        if (in_EDX == 0xb) {
          piVar4 = *(int **)((int)&in_ECX->field_0x30 + 4);
          pcVar5 = *(code **)(*piVar4 + 0x4c);
          uVar1 = GetKeyState(0x10);
          uVar3 = (uint)(uVar1 >> 0xf);
          __empty_global_delete();
          (*pcVar5)(piVar4,uVar3);
          lVar2 = FUN_1002b229();
          return lVar2;
        }
        if (in_EDX != 0xc) {
          lVar2 = FUN_1002b229();
          return lVar2;
        }
        DoCommandGoToPictureLocation(in_ECX);
        goto LAB_1002b1ee;
      }
      piVar4 = *(int **)((int)&in_ECX->field_0x30 + 4);
      pcVar5 = *(code **)(*piVar4 + 0x44);
    }
  }
  __empty_global_delete();
  (*pcVar5)(piVar4);
  lVar2 = FUN_1002b229();
  return lVar2;
}

// ==========================================================================
// ModeControlCommon::Initialize
// Address: 1002b246   Size: 101 bytes
// Mangled: ?Initialize@ModeControlCommon@@IAEXPAUIModularWindow@@PAVIDisplayControl@@@Z
// ==========================================================================
/* protected: void __thiscall ModeControlCommon::Initialize(struct IModularWindow *,class
   IDisplayControl *) */

void __thiscall
ModeControlCommon::Initialize
          (ModeControlCommon *this,IModularWindow *param_1,IDisplayControl *param_2)

{
  int iVar1;
  IUnknown **ppIVar2;
  IUnknown *unaff_ESI;
  IDisplayControl *pIVar3;
  
  if ((param_1 == (IModularWindow *)0x0) || (param_2 == (IDisplayControl *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  iVar1 = *(int *)param_2;
  ppIVar2 = (IUnknown **)(-(uint)(this != (ModeControlCommon *)0x0) & (uint)(this->pad_0x0 + 4));
  pIVar3 = param_2;
  __empty_global_delete();
  (**(code **)(iVar1 + 0x14))(pIVar3);
  *(undefined4 *)&this->field_0x30 = 0;
  if (*(IModularWindow **)&this->field_0x38 != param_1) {
    ATL::AtlComPtrAssign(ppIVar2,unaff_ESI);
  }
  if (*(IDisplayControl **)((int)&this->field_0x30 + 4) != param_2) {
    ATL::AtlComPtrAssign(ppIVar2,unaff_ESI);
  }
  return;
}

// ==========================================================================
// ModeControlCommon::Terminate
// Address: 1002b2b2   Size: 74 bytes
// Mangled: ?Terminate@ModeControlCommon@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ModeControlCommon::Terminate(void) */

void __thiscall ModeControlCommon::Terminate(ModeControlCommon *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  IUnknown *unaff_EBX;
  IUnknown **unaff_EDI;
  IUnknown **in_stack_00000004;
  IUnknown *in_stack_00000008;
  int *piVar4;
  
  piVar1 = (int *)((int)&this->field_0x30 + 4);
  piVar4 = (int *)*piVar1;
  if (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    uVar3 = -(uint)(this != (ModeControlCommon *)0x0) & (uint)(this->pad_0x0 + 4);
    __empty_global_delete();
    (**(code **)(iVar2 + 0x18))(piVar4,uVar3);
    if (*piVar1 != 0) {
      ATL::AtlComPtrAssign(unaff_EDI,unaff_EBX);
    }
  }
  if (*(int *)&this->field_0x38 == 0) {
    return;
  }
  ATL::AtlComPtrAssign(in_stack_00000004,in_stack_00000008);
  return;
}

// ==========================================================================
// ModeControlCommon::UpdateNavBarButtons
// Address: 1002b310   Size: 226 bytes
// Mangled: ?UpdateNavBarButtons@ModeControlCommon@@MAEXPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: virtual void __thiscall ModeControlCommon::UpdateNavBarButtons(class IEaselPhodeo *)
    */

void __thiscall
ModeControlCommon::UpdateNavBarButtons(ModeControlCommon *this,IEaselPhodeo *param_1)

{
  code *pcVar1;
  long lVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  _union_2683 *p_Var7;
  _union_2683 local_34;
  _union_2683 local_24;
  char local_12;
  char local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0x1002b31c;
  piVar4 = *(int **)((int)&this->field_0x30 + 4);
  pcVar1 = *(code **)(*piVar4 + 0x34);
  pcVar6 = &local_12;
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar4,pcVar6);
  if (-1 < lVar2) {
    piVar4 = *(int **)((int)&this->field_0x30 + 4);
    pcVar1 = *(code **)(*piVar4 + 0x38);
    pcVar6 = local_11;
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar4,pcVar6);
    if (-1 < lVar2) {
      local_34._8_2_ = (local_12 == '\0') - 1;
      local_34.n2.vt = 0xb;
      local_24.n2.vt = 0xb;
      local_24._8_2_ = (local_11[0] == '\0') - 1;
      local_8 = 1;
      piVar4 = *(int **)&this->field_0x38;
      p_Var7 = &local_24;
      pcVar1 = *(code **)(*piVar4 + 0x2c);
      uVar3 = CONCAT31((int3)((uint)*piVar4 >> 8),local_12 == '\0');
      uVar5 = 5;
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar4,uVar5,uVar3,p_Var7);
      if (-1 < lVar2) {
        piVar4 = *(int **)&this->field_0x38;
        p_Var7 = &local_34;
        pcVar1 = *(code **)(*piVar4 + 0x2c);
        uVar3 = CONCAT31((int3)((uint)*piVar4 >> 8),local_11[0] == '\0');
        uVar5 = 4;
        __empty_global_delete();
        lVar2 = (*pcVar1)(piVar4,uVar5,uVar3,p_Var7);
        if (-1 < lVar2) {
          VariantClear((VARIANTARG *)&local_24.n2);
          VariantClear((VARIANTARG *)&local_34.n2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ModeControlCommon::DoCommandCopy
// Address: 1002b3f8   Size: 149 bytes
// Mangled: ?DoCommandCopy@ModeControlCommon@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ModeControlCommon::DoCommandCopy(void) */

void __thiscall ModeControlCommon::DoCommandCopy(ModeControlCommon *this)

{
  code *pcVar1;
  tagFORMATETC *extraout_ECX;
  int iVar2;
  int *piVar3;
  LPDATAOBJECT *ppIVar4;
  IDataObject *in_stack_ffffffd8;
  ulong in_stack_ffffffdc;
  int *local_18;
  LPDATAOBJECT local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1002b404;
  ATL::CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::
  CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
            ((CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
              *)&local_18,(IUnknown *)this);
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    iVar2 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*local_18 + 0x28);
    piVar3 = local_18;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar3);
    if (-1 < iVar2) {
      local_14[0] = (LPDATAOBJECT)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      pcVar1 = *(code **)(*local_18 + 0x24);
      ppIVar4 = local_14;
      __empty_global_delete();
      iVar2 = (*pcVar1)(local_18,ppIVar4);
      if (((-1 < iVar2) &&
          (iVar2 = DragDropPrivate::SetData<unsigned_long>
                             (extraout_ECX,in_stack_ffffffd8,in_stack_ffffffdc), -1 < iVar2)) &&
         (iVar2 = OleSetClipboard(local_14[0]), -1 < iVar2)) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// ModeControlCommon::DoCommandGoToPictureLocation
// Address: 1002b493   Size: 152 bytes
// Mangled: ?DoCommandGoToPictureLocation@ModeControlCommon@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ModeControlCommon::DoCommandGoToPictureLocation(void) */

void __thiscall ModeControlCommon::DoCommandGoToPictureLocation(ModeControlCommon *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_1c;
  undefined4 local_18;
  LPVOID local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1002b49f;
  ATL::CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::
  CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
            ((CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
              *)&local_1c,(IUnknown *)this);
  local_8 = 0;
  if (local_1c == (int *)0x0) {
    iVar2 = -0x7fffbffb;
  }
  else {
    local_18 = 0;
    local_8 = 1;
    pcVar1 = *(code **)(*local_1c + 0x24);
    puVar3 = &local_18;
    __empty_global_delete();
    iVar2 = (*pcVar1)(local_1c,puVar3);
    if (-1 < iVar2) {
      local_14[0] = (LPVOID)0x0;
      local_8 = CONCAT31(local_8._1_3_,2);
      iVar2 = SHGetIDListFromObject(local_18,local_14);
      if ((-1 < iVar2) && (iVar2 = SHOpenFolderAndSelectItems(local_14[0],0,0,0), -1 < iVar2)) {
        CoTaskMemFree(local_14[0]);
        local_14[0] = (LPVOID)0x0;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

