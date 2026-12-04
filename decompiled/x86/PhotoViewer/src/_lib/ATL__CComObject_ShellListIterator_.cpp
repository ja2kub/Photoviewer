// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellListIterator>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellListIterator>::QueryInterface
// Address: 10026ab0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ShellListIterator>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<ShellListIterator>::QueryInterface
               (CComObject<ShellListIterator> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::Release
// Address: 10026ae0   Size: 76 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ShellListIterator>::Release(void)
    */

ulong ATL::CComObject<ShellListIterator>::Release(CComObject<ShellListIterator> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this[1].field_0x18 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ShellListIterator> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)&this->field_0x18 + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::AddRef
// Address: 10026b40   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ShellListIterator>::AddRef(void) */

ulong ATL::CComObject<ShellListIterator>::AddRef(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this[1].field_0x18 + 4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::~CComObject<ShellListIterator>
// Address: 10026b5a   Size: 88 bytes
// Mangled: ??1?$CComObject@VShellListIterator@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellListIterator>::~CComObject<class
   ShellListIterator>(void) */

void __thiscall
ATL::CComObject<ShellListIterator>::~CComObject<ShellListIterator>
          (CComObject<ShellListIterator> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IListIterator__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IShellListIterator__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IEaselPhodeoEventSink__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IInitializable__;
  *(undefined ***)(this->pad_0x10 + 4) = &_vftable__for__IShellItemWatcherEventSink__;
  *(undefined ***)&this->field_0x18 =
       &
       _vftable__for__ATL__CWindowImpl<ShellListIterator,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined4 *)((int)&this[1].field_0x18 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellListIterator::~ShellListIterator((ShellListIterator *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::`scalar_deleting_destructor'
// Address: 10026f9d   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellListIterator@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellListIterator>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellListIterator>::_scalar_deleting_destructor_
          (CComObject<ShellListIterator> *this,uint param_1)

{
  ~CComObject<ShellListIterator>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x940);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::CreateInstance
// Address: 10027a4b   Size: 196 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellListIterator@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ShellListIterator>::CreateInstance(class
   ATL::CComObject<class ShellListIterator> * *) */

long ATL::CComObject<ShellListIterator>::CreateInstance
               (CComObject<class_ShellListIterator> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<ShellListIterator> *this;
  long lVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d419;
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
    this = BasePrivate::New(0x940,true);
    if (this != (CComObject<ShellListIterator> *)0x0) {
      iVar5 = CComObject<ShellListIterator>(this,pvVar6);
    }
    if (iVar5 != 0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(iVar5 + 0x3c));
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
        pcVar1 = *(code **)(*(int *)(iVar5 + 0x18) + 4);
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
// ATL::CComObject<ShellListIterator>::CComObject<ShellListIterator>
// Address: 100281c1   Size: 84 bytes
// Mangled: ??0?$CComObject@VShellListIterator@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ShellListIterator>::CComObject<class
   ShellListIterator>(void *) */

CComObject<ShellListIterator> * __thiscall
ATL::CComObject<ShellListIterator>::CComObject<ShellListIterator>
          (CComObject<ShellListIterator> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  ShellListIterator::ShellListIterator((ShellListIterator *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IListIterator__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IShellListIterator__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IEaselPhodeoEventSink__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IInitializable__;
  *(undefined ***)(this->pad_0x10 + 4) = &_vftable__for__IShellItemWatcherEventSink__;
  *(undefined ***)&this->field_0x18 =
       &
       _vftable__for__ATL__CWindowImpl<ShellListIterator,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::AddRef`adjustor{12}'
// Address: 10028da0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListIterator>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<ShellListIterator>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<ShellListIterator> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::Release`adjustor{4}'
// Address: 10028e40   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListIterator>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<ShellListIterator>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellListIterator> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::`vector_deleting_destructor'`adjustor{24}'
// Address: 10028e60   Size: 8 bytes
// Mangled: ??_E?$CComObject@VShellListIterator@@@ATL@@WBI@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class ShellListIterator>::`vector
   deleting destructor'`adjustor{24}' (unsigned int) */

void * __thiscall
ATL::CComObject<ShellListIterator>::_vector_deleting_destructor__adjustor_24__
          (CComObject<ShellListIterator> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<ShellListIterator> *)&this[-1].field_0x8,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::Release`adjustor{8}'
// Address: 10028ea0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListIterator>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<ShellListIterator>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellListIterator> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::QueryInterface`adjustor{4}'
// Address: 10028ed0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellListIterator>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellListIterator>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellListIterator> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::Release`adjustor{12}'
// Address: 10028ef0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListIterator>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<ShellListIterator>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellListIterator> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::QueryInterface`adjustor{8}'
// Address: 10028f20   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellListIterator>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellListIterator>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellListIterator> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::QueryInterface`adjustor{12}'
// Address: 10028f80   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellListIterator>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellListIterator>::QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellListIterator> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::AddRef`adjustor{4}'
// Address: 10028fd0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListIterator>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<ShellListIterator>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<ShellListIterator> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::AddRef`adjustor{8}'
// Address: 10029030   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListIterator>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<ShellListIterator>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<ShellListIterator> *)(in_stack_00000004 + -8));
  return uVar1;
}

