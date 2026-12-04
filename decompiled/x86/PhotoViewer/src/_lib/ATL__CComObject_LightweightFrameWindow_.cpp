// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<LightweightFrameWindow>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::QueryInterface
// Address: 10026bc0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<LightweightFrameWindow>::QueryInterface
               (CComObject<LightweightFrameWindow> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::Release
// Address: 10026bf0   Size: 79 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::Release(void) */

ulong ATL::CComObject<LightweightFrameWindow>::Release(CComObject<LightweightFrameWindow> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this[9].pad_0x0 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<LightweightFrameWindow> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)(this[1].pad_0x0 + 4) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::AddRef
// Address: 10026c50   Size: 23 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::AddRef(void) */

ulong ATL::CComObject<LightweightFrameWindow>::AddRef(CComObject<LightweightFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this[9].pad_0x0 + 4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::~CComObject<LightweightFrameWindow>
// Address: 10026c6d   Size: 84 bytes
// Mangled: ??1?$CComObject@VLightweightFrameWindow@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class LightweightFrameWindow>::~CComObject<class
   LightweightFrameWindow>(void) */

void __thiscall
ATL::CComObject<LightweightFrameWindow>::~CComObject<LightweightFrameWindow>
          (CComObject<LightweightFrameWindow> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IModularWindowSimpleFrame__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IInitializable__;
  *(undefined ***)(this[1].pad_0x0 + 4) =
       &
       _vftable__for__ModularWindow__FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>__
  ;
  *(undefined4 *)(this[9].pad_0x0 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  LightweightFrameWindow::~LightweightFrameWindow((LightweightFrameWindow *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::`vector_deleting_destructor'
// Address: 10026fca   Size: 39 bytes
// Mangled: ??_E?$CComObject@VLightweightFrameWindow@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class LightweightFrameWindow>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<LightweightFrameWindow>::_vector_deleting_destructor_
          (CComObject<LightweightFrameWindow> *this,uint param_1)

{
  ~CComObject<LightweightFrameWindow>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xbc);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::CreateInstance
// Address: 1002722f   Size: 199 bytes
// Mangled: ?CreateInstance@?$CComObject@VLightweightFrameWindow@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class LightweightFrameWindow>::CreateInstance(class
   ATL::CComObject<class LightweightFrameWindow> * *) */

long ATL::CComObject<LightweightFrameWindow>::CreateInstance
               (CComObject<class_LightweightFrameWindow> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<LightweightFrameWindow> *this;
  long lVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d344;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    iVar5 = 0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(0xbc,true);
    if (this != (CComObject<LightweightFrameWindow> *)0x0) {
      iVar5 = CComObject<LightweightFrameWindow>(this,pvVar6);
    }
    if (iVar5 != 0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(iVar5 + 0x94));
      iVar4 = 0;
      if (lVar3 < 0) {
        iVar4 = lVar3;
      }
      iVar2 = 0;
      if (iVar4 < 0) {
        iVar2 = iVar4;
      }
      if (iVar2 != 0) {
        uVar7 = 1;
        pcVar1 = *(code **)(*(int *)(iVar5 + 0x14) + 4);
        __empty_global_delete();
        (*pcVar1)(uVar7);
        iVar5 = 0;
      }
    }
    *in_ECX = iVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::CComObject<LightweightFrameWindow>
// Address: 1002821b   Size: 77 bytes
// Mangled: ??0?$CComObject@VLightweightFrameWindow@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class LightweightFrameWindow>::CComObject<class
   LightweightFrameWindow>(void *) */

CComObject<LightweightFrameWindow> * __thiscall
ATL::CComObject<LightweightFrameWindow>::CComObject<LightweightFrameWindow>
          (CComObject<LightweightFrameWindow> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  LightweightFrameWindow::LightweightFrameWindow((LightweightFrameWindow *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IModularWindowSimpleFrame__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IInitializable__;
  *(undefined ***)(this[1].pad_0x0 + 4) =
       &
       _vftable__for__ModularWindow__FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>__
  ;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::Release`adjustor{4}'
// Address: 10028dc0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<LightweightFrameWindow>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<LightweightFrameWindow> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::QueryInterface`adjustor{12}'
// Address: 10028dd0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<LightweightFrameWindow>::QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<LightweightFrameWindow> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::Release`adjustor{8}'
// Address: 10028e30   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<LightweightFrameWindow>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<LightweightFrameWindow> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::AddRef`adjustor{4}'
// Address: 10028e70   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<LightweightFrameWindow>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<LightweightFrameWindow> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::Release`adjustor{12}'
// Address: 10028e90   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<LightweightFrameWindow>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<LightweightFrameWindow> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::AddRef`adjustor{8}'
// Address: 10028ec0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<LightweightFrameWindow>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<LightweightFrameWindow> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::AddRef`adjustor{12}'
// Address: 10028f10   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<LightweightFrameWindow>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<LightweightFrameWindow> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::QueryInterface`adjustor{4}'
// Address: 10028fe0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<LightweightFrameWindow>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<LightweightFrameWindow> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::`vector_deleting_destructor'`adjustor{20}'
// Address: 10029040   Size: 8 bytes
// Mangled: ??_E?$CComObject@VLightweightFrameWindow@@@ATL@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class LightweightFrameWindow>::`vector
   deleting destructor'`adjustor{20}' (unsigned int) */

void * __thiscall
ATL::CComObject<LightweightFrameWindow>::_vector_deleting_destructor__adjustor_20__
          (CComObject<LightweightFrameWindow> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<LightweightFrameWindow> *)((int)&this[-2].field_0x8 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<LightweightFrameWindow>::QueryInterface`adjustor{8}'
// Address: 10029050   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   LightweightFrameWindow>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<LightweightFrameWindow>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<LightweightFrameWindow> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

