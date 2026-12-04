// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::~CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
// Address: 180056d84   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class CPropVariantPropertyList::CPropVariantPropertyPair,class
   ATL::CElementTraits<class CPropVariantPropertyList::CPropVariantPropertyPair> >::~CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::
~CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
          (CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
           *this)

{
  if (*(CPropVariantPropertyPair **)this->pad_0x0 != (CPropVariantPropertyPair *)0x0) {
    CallDestructors(*(CPropVariantPropertyPair **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::CallConstructors
// Address: 180056f9c   Size: 59 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@CAXPEAVCPropVariantPropertyPair@CPropVariantPropertyList@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >::CallConstructors(class
   CPropVariantPropertyList::CPropVariantPropertyPair * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::CallConstructors(CPropVariantPropertyPair *param_1,__uint64 param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined8 *)param_1->pad_0x0 = 0;
    param_1->field_0x8 = 0;
    *(undefined4 *)&param_1->field_0x10 = 0;
    param_1->field_0x18 = 0;
    *(undefined8 *)param_1[1].pad_0x0 = 0;
    param_1[1].field_0x8 = 0;
    param_1 = (CPropVariantPropertyPair *)&param_1[1].field_0x10;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::CallDestructors
// Address: 180056fe0   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@CAXPEAVCPropVariantPropertyPair@CPropVariantPropertyList@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >::CallDestructors(class
   CPropVariantPropertyList::CPropVariantPropertyPair * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::CallDestructors(CPropVariantPropertyPair *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CPropVariantPropertyList::CPropVariantPropertyPair::Destroy(param_1);
      param_1 = (CPropVariantPropertyPair *)&param_1[1].field_0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::GetAt
// Address: 180057258   Size: 44 bytes
// Mangled: ?GetAt@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QEAAAEAVCPropVariantPropertyPair@CPropVariantPropertyList@@_K@Z
// ==========================================================================
/* public: class CPropVariantPropertyList::CPropVariantPropertyPair & __ptr64 __cdecl
   ATL::CAtlArray<class CPropVariantPropertyList::CPropVariantPropertyPair,class
   ATL::CElementTraits<class CPropVariantPropertyList::CPropVariantPropertyPair> >::GetAt(unsigned
   __int64) __ptr64 */

CPropVariantPropertyPair * __thiscall
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::GetAt(CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
        *this,__uint64 param_1)

{
  code *pcVar1;
  CPropVariantPropertyPair *pCVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (CPropVariantPropertyPair *)(param_1 * 0x30 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pCVar2 = (CPropVariantPropertyPair *)(*pcVar1)();
  return pCVar2;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::GrowBuffer
// Address: 1800574dc   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::GrowBuffer(CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0x30);
      *(longlong *)this->pad_0x0 = lVar2;
      if (lVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      pvVar3 = (void *)_o_calloc(param_1,0x30);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 * 0x30;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::SetCount
// Address: 180057768   Size: 170 bytes
// Mangled: ?SetCount@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::SetCount(CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
           *this,__uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(CPropVariantPropertyPair **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar1 = GrowBuffer(this,param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = this->field_0x8;
    }
    else {
      uVar2 = this->field_0x8;
      if (param_1 <= uVar2) {
        if (param_1 < uVar2) {
          CallDestructors((CPropVariantPropertyPair *)(param_1 * 0x30 + *(longlong *)this->pad_0x0),
                          uVar2 - param_1);
        }
        goto LAB_1800577fc;
      }
    }
    CallConstructors((CPropVariantPropertyPair *)(uVar2 * 0x30 + *(longlong *)this->pad_0x0),
                     param_1 - uVar2);
  }
LAB_1800577fc:
  this->field_0x8 = param_1;
  return true;
}

