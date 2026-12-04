// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellPhotoAcquireSource>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface
// Address: 100613c0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   ShellPhotoAcquireSource>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface
               (CComObject<ShellPhotoAcquireSource> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::Release
// Address: 100613f0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellPhotoAcquireSource>::Release(void) */

ulong ATL::CComObject<ShellPhotoAcquireSource>::Release(CComObject<ShellPhotoAcquireSource> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)((int)&this->field_0x8 + 4);
  if ((iVar1 != 0x7fffffff) && (*(int *)((int)&this->field_0x8 + 4) = iVar1 + -1, iVar1 + -1 == 0))
  {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ShellPhotoAcquireSource> *)0x0) {
      pcVar2 = *(code **)(*(int *)this->pad_0x0 + 0x34);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::~CComObject<ShellPhotoAcquireSource>
// Address: 10061448   Size: 67 bytes
// Mangled: ??1?$CComObject@VShellPhotoAcquireSource@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellPhotoAcquireSource>::~CComObject<class
   ShellPhotoAcquireSource>(void) */

void __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::~CComObject<ShellPhotoAcquireSource>
          (CComObject<ShellPhotoAcquireSource> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__INamespaceWalkCB__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  ShellPhotoAcquireSource::~ShellPhotoAcquireSource((ShellPhotoAcquireSource *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::`scalar_deleting_destructor'
// Address: 100614a0   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellPhotoAcquireSource@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellPhotoAcquireSource>::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::_scalar_deleting_destructor_
          (CComObject<ShellPhotoAcquireSource> *this,uint param_1)

{
  ~CComObject<ShellPhotoAcquireSource>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,800);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::CreateInstance
// Address: 1006153a   Size: 188 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellPhotoAcquireSource@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class
   ShellPhotoAcquireSource>::CreateInstance(class ATL::CComObject<class ShellPhotoAcquireSource> *
   *) */

long ATL::CComObject<ShellPhotoAcquireSource>::CreateInstance
               (CComObject<class_ShellPhotoAcquireSource> **param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  ItemData *pIVar3;
  long lVar4;
  ShellPhotoAcquireSource *this;
  undefined4 *in_ECX;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093230;
  local_10 = ExceptionList;
  pIVar3 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(800,true);
    if (this == (ShellPhotoAcquireSource *)0x0) {
      this = (ShellPhotoAcquireSource *)0x0;
    }
    else {
      ShellPhotoAcquireSource::ShellPhotoAcquireSource(this);
      pCVar2 = _pAtlModule;
      *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
      *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__INamespaceWalkCB__;
      *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
      pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar3,unaff_EDI);
      (*pcVar1)();
    }
    if (this == (ShellPhotoAcquireSource *)0x0) {
      lVar4 = -0x7ff8fff2;
    }
    else {
      lVar4 = 0;
    }
    *in_ECX = this;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::Release`adjustor{8}'
// Address: 10061d70   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellPhotoAcquireSource>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<ShellPhotoAcquireSource>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellPhotoAcquireSource> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface`adjustor{4}'
// Address: 10061d80   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellPhotoAcquireSource>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellPhotoAcquireSource> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface`adjustor{8}'
// Address: 10061d90   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellPhotoAcquireSource>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellPhotoAcquireSource> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::AddRef`adjustor{8}'
// Address: 10061da0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellPhotoAcquireSource>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<ShellPhotoAcquireSource>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<AcquisitionWorker>::AddRef
                    ((CComObject<AcquisitionWorker> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::Release`adjustor{4}'
// Address: 10061db0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellPhotoAcquireSource>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<ShellPhotoAcquireSource>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellPhotoAcquireSource> *)(in_stack_00000004 + -4));
  return uVar1;
}

