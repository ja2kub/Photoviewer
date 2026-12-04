// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellVideoPhodeo>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::AddRef
// Address: 10026a40   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VShellVideoPhodeo@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ShellVideoPhodeo>::AddRef(void) */

ulong ATL::CComObject<ShellVideoPhodeo>::AddRef(CComObject<ShellVideoPhodeo> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x0 + 0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::QueryInterface
// Address: 10027fa0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ShellVideoPhodeo>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<ShellVideoPhodeo>::QueryInterface
               (CComObject<ShellVideoPhodeo> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::~CComObject<ShellVideoPhodeo>
// Address: 10028020   Size: 77 bytes
// Mangled: ??1?$CComObject@VShellVideoPhodeo@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellVideoPhodeo>::~CComObject<class
   ShellVideoPhodeo>(void) */

void __thiscall
ATL::CComObject<ShellVideoPhodeo>::~CComObject<ShellVideoPhodeo>(CComObject<ShellVideoPhodeo> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ShellPhodeo__;
  *(undefined ***)(this->pad_0x0 + 0x74) = &_vftable__for__IEaselPhodeoExternalTriggers__;
  *(undefined ***)&this->field_0x78 = &_vftable__for__IVideoPhodeo__;
  *(undefined ***)((int)&this->field_0x78 + 4) = &_vftable__for__IInitializable__;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellVideoPhodeo::~ShellVideoPhodeo((ShellVideoPhodeo *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::`scalar_deleting_destructor'
// Address: 10028330   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellVideoPhodeo@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellVideoPhodeo>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellVideoPhodeo>::_scalar_deleting_destructor_
          (CComObject<ShellVideoPhodeo> *this,uint param_1)

{
  ~CComObject<ShellVideoPhodeo>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xa4);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::CreateInstance
// Address: 1002880d   Size: 206 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellVideoPhodeo@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ShellVideoPhodeo>::CreateInstance(class
   ATL::CComObject<class ShellVideoPhodeo> * *) */

long ATL::CComObject<ShellVideoPhodeo>::CreateInstance(CComObject<class_ShellVideoPhodeo> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<ShellVideoPhodeo> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    puVar5 = (undefined4 *)0x0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(0xa4,true);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this != (CComObject<ShellVideoPhodeo> *)0x0) {
      puVar5 = (undefined4 *)CComObject<ShellVideoPhodeo>(this,pvVar6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(puVar5 + 0x21));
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
        pcVar1 = *(code **)*puVar5;
        __empty_global_delete();
        (*pcVar1)(uVar7);
        puVar5 = (undefined4 *)0x0;
      }
    }
    *in_ECX = puVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::CComObject<ShellVideoPhodeo>
// Address: 100288f0   Size: 143 bytes
// Mangled: ??0?$CComObject@VShellVideoPhodeo@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ShellVideoPhodeo>::CComObject<class
   ShellVideoPhodeo>(void *) */

CComObject<ShellVideoPhodeo> * __thiscall
ATL::CComObject<ShellVideoPhodeo>::CComObject<ShellVideoPhodeo>
          (CComObject<ShellVideoPhodeo> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  IEaselPhodeo *pIVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (this == (CComObject<ShellVideoPhodeo> *)0x0) {
    pIVar3 = (IEaselPhodeo *)0x0;
  }
  else {
    pIVar3 = (IEaselPhodeo *)&this->field_0x78;
  }
  ShellPhodeo::ShellPhodeo((ShellPhodeo *)this,pIVar3);
  *(undefined ***)(this->pad_0x0 + 0x74) = &IEaselPhodeoExternalTriggers::_vftable_;
  *(undefined ***)&this->field_0x78 = &IImagePhodeo::_vftable_;
  *(undefined1 *)&this->field_0x80 = 0;
  *(undefined ***)((int)&this->field_0x78 + 4) =
       &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  puVar5 = (undefined4 *)&this->field_0x88;
  for (iVar4 = 6; pCVar2 = _pAtlModule, iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)&this->field_0xa0 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ShellPhodeo__;
  *(undefined ***)(this->pad_0x0 + 0x74) = &_vftable__for__IEaselPhodeoExternalTriggers__;
  *(undefined ***)&this->field_0x78 = &_vftable__for__IVideoPhodeo__;
  *(undefined ***)((int)&this->field_0x78 + 4) = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::AddRef`adjustor{4}'
// Address: 10028d80   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellVideoPhodeo@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellVideoPhodeo>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<ShellVideoPhodeo>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<ShellVideoPhodeo> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::QueryInterface`adjustor{4}'
// Address: 10028fb0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellVideoPhodeo>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellVideoPhodeo>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellVideoPhodeo> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::QueryInterface`adjustor{8}'
// Address: 10028ff0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellVideoPhodeo>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellVideoPhodeo>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellVideoPhodeo> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

