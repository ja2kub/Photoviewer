// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<LabelEnumString>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<LabelEnumString>::QueryInterface
// Address: 1004e390   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VLabelEnumString@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class LabelEnumString>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<LabelEnumString>::QueryInterface
               (CComObject<LabelEnumString> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::Release
// Address: 1004e3c0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VLabelEnumString@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class LabelEnumString>::Release(void) */

ulong ATL::CComObject<LabelEnumString>::Release(CComObject<LabelEnumString> *this)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x4);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<LabelEnumString> *)0x0) {
      pcVar1 = this->vftable->_vector_deleting_destructor_;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar1)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::~CComObject<LabelEnumString>
// Address: 1004e42a   Size: 59 bytes
// Mangled: ??1?$CComObject@VLabelEnumString@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class LabelEnumString>::~CComObject<class
   LabelEnumString>(void) */

void __thiscall
ATL::CComObject<LabelEnumString>::~CComObject<LabelEnumString>(CComObject<LabelEnumString> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<LabelEnumString>_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  this->vftable = (CComObject<LabelEnumString>_vtbl *)&LabelEnumString::_vftable_;
  EnumStringBase::~EnumStringBase((EnumStringBase *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::`vector_deleting_destructor'
// Address: 1004e470   Size: 36 bytes
// Mangled: ??_E?$CComObject@VLabelEnumString@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class LabelEnumString>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<LabelEnumString>::_vector_deleting_destructor_
          (CComObject<LabelEnumString> *this,uint param_1)

{
  ~CComObject<LabelEnumString>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x60);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::CreateInstance
// Address: 1004e49a   Size: 204 bytes
// Mangled: ?CreateInstance@?$CComObject@VLabelEnumString@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class LabelEnumString>::CreateInstance(class
   ATL::CComObject<class LabelEnumString> * *) */

long ATL::CComObject<LabelEnumString>::CreateInstance(CComObject<class_LabelEnumString> **param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  CComObject<LabelEnumString> *this;
  long lVar4;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  void *pvVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091616;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    piVar6 = (int *)0x0;
    iVar3 = -0x7ff8fff2;
    pvVar7 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(0x60,true);
    if (this != (CComObject<LabelEnumString> *)0x0) {
      piVar6 = (int *)CComObject<LabelEnumString>(this,pvVar7);
    }
    if (piVar6 != (int *)0x0) {
      lVar4 = CComCriticalSection::Init((CComCriticalSection *)(piVar6 + 2));
      if (-1 < lVar4) {
        *(undefined1 *)(piVar6 + 8) = 1;
      }
      iVar5 = 0;
      if (lVar4 < 0) {
        iVar5 = lVar4;
      }
      iVar3 = 0;
      if (iVar5 < 0) {
        iVar3 = iVar5;
      }
      if (iVar3 != 0) {
        pcVar1 = *(code **)(*piVar6 + 0x1c);
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)0x1,uVar2);
        (*pcVar1)();
        piVar6 = (int *)0x0;
      }
    }
    *in_ECX = piVar6;
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::CComObject<LabelEnumString>
// Address: 1004e580   Size: 112 bytes
// Mangled: ??0?$CComObject@VLabelEnumString@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* public: __thiscall ATL::CComObject<class LabelEnumString>::CComObject<class LabelEnumString>(void
   *) */

CComObject<LabelEnumString> * __thiscall
ATL::CComObject<LabelEnumString>::CComObject<LabelEnumString>
          (CComObject<LabelEnumString> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  uint extraout_ECX;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 auStackY_a4 [128];
  ItemData *in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  
  *(undefined4 *)&this->field_0x4 = 0;
  puVar5 = (undefined4 *)&this->field_0x8;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  this->vftable = (CComObject<LabelEnumString>_vtbl *)&EnumStringBase::_vftable_;
  Base::String::String((String *)&this->field_0x28);
  CCriticalSection::CCriticalSection((CCriticalSection *)((int)&this->field_0x28 + 4));
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)(this[1].pad_0x10 + 4),
             extraout_ECX);
  pCVar2 = _pAtlModule;
  *(undefined4 *)((int)&this[1].field_0x28 + 4) = 0;
  this->vftable = (CComObject<LabelEnumString>_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_stack_ffffffe0,in_stack_ffffffe4);
  puVar4 = auStackY_a4 + 0x80;
  (*pcVar1)();
  *(undefined4 *)(puVar4 + -4) = 0x1004e5ed;
  return this;
}

