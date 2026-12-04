// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::operator[]
// Address: 18002f134   Size: 47 bytes
// Mangled: ??A?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QEBAAEBVEnumeratedCameraItem@@_K@Z
// ==========================================================================
/* public: class EnumeratedCameraItem const & __ptr64 __cdecl ATL::CAtlArray<class
   EnumeratedCameraItem,class ATL::CElementTraits<class EnumeratedCameraItem> >::operator[](unsigned
   __int64)const __ptr64 */

EnumeratedCameraItem * __thiscall
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::operator[]
          (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this,
          __uint64 param_1)

{
  code *pcVar1;
  EnumeratedCameraItem *pEVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (EnumeratedCameraItem *)(*(longlong *)this->pad_0x0 + param_1 * 0x18);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pEVar2 = (EnumeratedCameraItem *)(*pcVar1)();
  return pEVar2;
}

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::~CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
// Address: 180059d3c   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class
   EnumeratedCameraItem> >::~CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class
   EnumeratedCameraItem> >(void) __ptr64 */

void __thiscall
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
~CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
          (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this)

{
  if (*(EnumeratedCameraItem **)this->pad_0x0 != (EnumeratedCameraItem *)0x0) {
    CallDestructors(*(EnumeratedCameraItem **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::Add
// Address: 18005a188   Size: 203 bytes
// Mangled: ?Add@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QEAA_KAEBVEnumeratedCameraItem@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<class EnumeratedCameraItem,class
   ATL::CElementTraits<class EnumeratedCameraItem> >::Add(class EnumeratedCameraItem const &
   __ptr64) __ptr64 */

__uint64 __thiscall
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::Add
          (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this,
          EnumeratedCameraItem *param_1)

{
  String *this_00;
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  __uint64 _Var5;
  LPITEMIDLIST pIVar6;
  
  uVar1 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar1) {
    bVar3 = GrowBuffer(this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var5 = (*pcVar2)();
      return _Var5;
    }
  }
  this_00 = (String *)(*(longlong *)this->pad_0x0 + uVar1 * 0x18);
  Base::String::String(this_00,*(ushort **)param_1->pad_0x0);
  *(undefined8 *)(this_00 + 8) = 0;
  uVar4 = EnumeratedCameraItem::SequenceNumber(param_1);
  *(uint *)(this_00 + 0x10) = uVar4;
  *(undefined4 *)(this_00 + 0x14) = *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
  pIVar6 = ILClone((LPCITEMIDLIST)param_1->field_0x8);
  CoTaskMemFree(*(LPVOID *)(this_00 + 8));
  *(LPITEMIDLIST *)(this_00 + 8) = pIVar6;
  if (pIVar6 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  this->field_0x8 = this->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::CallDestructors
// Address: 18005a598   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@CAXPEAVEnumeratedCameraItem@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class EnumeratedCameraItem,class
   ATL::CElementTraits<class EnumeratedCameraItem> >::CallDestructors(class EnumeratedCameraItem *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::CallDestructors
          (EnumeratedCameraItem *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      EnumeratedCameraItem::~EnumeratedCameraItem(param_1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::GrowBuffer
// Address: 18005c8f0   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class
   EnumeratedCameraItem> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::GrowBuffer
          (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this,
          __uint64 param_1)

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
      lVar2 = _o_calloc(param_1,0x18);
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
      pvVar3 = (void *)_o_calloc(param_1,0x18);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 * 0x18;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

