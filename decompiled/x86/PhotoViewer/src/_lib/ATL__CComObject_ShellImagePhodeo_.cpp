// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellImagePhodeo>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::Release
// Address: 10027fd0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ShellImagePhodeo>::Release(void) */

ulong ATL::CComObject<ShellImagePhodeo>::Release(CComObject<ShellImagePhodeo> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x0 + 0x10));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if ((undefined4 *)(this[-1].pad_0x0 + 0x34) != (undefined4 *)0x0) {
      uVar3 = 1;
      pcVar1 = (code *)**(undefined4 **)(this[-1].pad_0x0 + 0x34);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::QueryInterface
// Address: 10028080   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ShellImagePhodeo>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<ShellImagePhodeo>::QueryInterface
               (CComObject<ShellImagePhodeo> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::~CComObject<ShellImagePhodeo>
// Address: 100280a5   Size: 77 bytes
// Mangled: ??1?$CComObject@VShellImagePhodeo@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellImagePhodeo>::~CComObject<class
   ShellImagePhodeo>(void) */

void __thiscall
ATL::CComObject<ShellImagePhodeo>::~CComObject<ShellImagePhodeo>(CComObject<ShellImagePhodeo> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ShellPhodeo__;
  *(undefined ***)(this->pad_0x0 + 0x74) = &_vftable__for__IEaselPhodeoExternalTriggers__;
  *(undefined ***)&this->field_0x78 = &_vftable__for__IImagePhodeo__;
  *(undefined ***)((int)&this->field_0x78 + 4) = &_vftable__for__IInitializable__;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellVideoPhodeo::~ShellVideoPhodeo((ShellVideoPhodeo *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::`scalar_deleting_destructor'
// Address: 10028360   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellImagePhodeo@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellImagePhodeo>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellImagePhodeo>::_scalar_deleting_destructor_
          (CComObject<ShellImagePhodeo> *this,uint param_1)

{
  ~CComObject<ShellImagePhodeo>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xa4);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::CreateInstance
// Address: 1002872a   Size: 206 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellImagePhodeo@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ShellImagePhodeo>::CreateInstance(class
   ATL::CComObject<class ShellImagePhodeo> * *) */

long ATL::CComObject<ShellImagePhodeo>::CreateInstance(CComObject<class_ShellImagePhodeo> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<ShellImagePhodeo> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d500;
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
    if (this != (CComObject<ShellImagePhodeo> *)0x0) {
      puVar5 = (undefined4 *)CComObject<ShellImagePhodeo>(this,pvVar6);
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
// ATL::CComObject<ShellImagePhodeo>::CComObject<ShellImagePhodeo>
// Address: 10028985   Size: 143 bytes
// Mangled: ??0?$CComObject@VShellImagePhodeo@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ShellImagePhodeo>::CComObject<class
   ShellImagePhodeo>(void *) */

CComObject<ShellImagePhodeo> * __thiscall
ATL::CComObject<ShellImagePhodeo>::CComObject<ShellImagePhodeo>
          (CComObject<ShellImagePhodeo> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  IEaselPhodeo *pIVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (this == (CComObject<ShellImagePhodeo> *)0x0) {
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
  *(undefined ***)&this->field_0x78 = &_vftable__for__IImagePhodeo__;
  *(undefined ***)((int)&this->field_0x78 + 4) = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::Release`adjustor{4}'
// Address: 10028db0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellImagePhodeo>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<ShellImagePhodeo>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellImagePhodeo> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::Release`adjustor{8}'
// Address: 10028e20   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellImagePhodeo>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<ShellImagePhodeo>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellImagePhodeo> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::QueryInterface`adjustor{4}'
// Address: 10028ee0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellImagePhodeo>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellImagePhodeo>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellImagePhodeo> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::QueryInterface`adjustor{8}'
// Address: 10028f30   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellImagePhodeo>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellImagePhodeo>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellImagePhodeo> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

