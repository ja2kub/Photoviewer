// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ModularWindowClient>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::AddRef`adjustor{4}'
// Address: 1000d340   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VModularWindowClient@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ModularWindowClient>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<ModularWindowClient>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PaintContextHWnd>::AddRef
                    ((CComObject<PaintContextHWnd> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::QueryInterface
// Address: 10026cd0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VModularWindowClient@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ModularWindowClient>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<ModularWindowClient>::QueryInterface
               (CComObject<ModularWindowClient> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::Release
// Address: 10026d00   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VModularWindowClient@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ModularWindowClient>::Release(void)
    */

ulong ATL::CComObject<ModularWindowClient>::Release(CComObject<ModularWindowClient> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ModularWindowClient> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x3c);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::~CComObject<ModularWindowClient>
// Address: 10026d50   Size: 60 bytes
// Mangled: ??1?$CComObject@VModularWindowClient@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ModularWindowClient>::~CComObject<class
   ModularWindowClient>(void) */

void __thiscall
ATL::CComObject<ModularWindowClient>::~CComObject<ModularWindowClient>
          (CComObject<ModularWindowClient> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IModularWindowClient__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializable__;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ModularWindowClient::~ModularWindowClient((ModularWindowClient *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::`scalar_deleting_destructor'
// Address: 10027000   Size: 36 bytes
// Mangled: ??_G?$CComObject@VModularWindowClient@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ModularWindowClient>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ModularWindowClient>::_scalar_deleting_destructor_
          (CComObject<ModularWindowClient> *this,uint param_1)

{
  ~CComObject<ModularWindowClient>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x44);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::CreateInstance
// Address: 10027153   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@VModularWindowClient@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ModularWindowClient>::CreateInstance(class
   ATL::CComObject<class ModularWindowClient> * *) */

long ATL::CComObject<ModularWindowClient>::CreateInstance
               (CComObject<class_ModularWindowClient> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<ModularWindowClient> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d321;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    piVar5 = (int *)0x0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(0x44,true);
    if (this != (CComObject<ModularWindowClient> *)0x0) {
      piVar5 = (int *)CComObject<ModularWindowClient>(this,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar5 + 3));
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
        pcVar1 = *(code **)(*piVar5 + 0x3c);
        __empty_global_delete();
        (*pcVar1)(uVar7);
        piVar5 = (int *)0x0;
      }
    }
    *in_ECX = piVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::CComObject<ModularWindowClient>
// Address: 1002826e   Size: 78 bytes
// Mangled: ??0?$CComObject@VModularWindowClient@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ModularWindowClient>::CComObject<class
   ModularWindowClient>(void *) */

CComObject<ModularWindowClient> * __thiscall
ATL::CComObject<ModularWindowClient>::CComObject<ModularWindowClient>
          (CComObject<ModularWindowClient> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined1 *)&this->field_0x8 = 0;
  puVar4 = (undefined4 *)&this->field_0x10;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&this->field_0x28 = 0;
  *(undefined4 *)(this->pad_0x30 + 0xc) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IModularWindowClient__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::QueryInterface`adjustor{4}'
// Address: 10028f40   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VModularWindowClient@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ModularWindowClient>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ModularWindowClient>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ModularWindowClient> *)(param_1[-1].Data4 + 4),(_GUID *)param_2
                         ,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::Release`adjustor{4}'
// Address: 10028f60   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VModularWindowClient@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ModularWindowClient>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<ModularWindowClient>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ModularWindowClient> *)(in_stack_00000004 + -4));
  return uVar1;
}

