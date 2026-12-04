// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<EnumeratedCameraItem,ATL__CElementTraits<EnumeratedCameraItem>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<EnumeratedCameraItem,ATL__CElementTraits<EnumeratedCameraItem>_>::operator_index
// Address: 18002f134   Size: 47 bytes
// Mangled: ??A?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QEBAAEBVEnumeratedCameraItem@@_K@Z
// ==========================================================================
/* public: class EnumeratedCameraItem const & __ptr64 __cdecl ATL__CAtlArray<class
   EnumeratedCameraItem,class ATL__CElementTraits__classEnumeratedCameraItem >::operator_index(unsigned
   __int64)const __ptr64 */

EnumeratedCameraItem * __thiscall
ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index
          (CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *self,
          __uint64 param_1)

{
  code *pcVar1;
  EnumeratedCameraItem *pEVar2;
  
  if ((param_1 < *(ulonglong *)((char *)&self->field_0x8))) {
    return (EnumeratedCameraItem *)(*(longlong *)self->pad_0x0 + param_1 * 0x18);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pEVar2 = (EnumeratedCameraItem *)(*pcVar1)();
  return pEVar2;
}

// ==========================================================================
// ATL__CAtlArray<EnumeratedCameraItem,ATL__CElementTraits<EnumeratedCameraItem>_>::~CAtlArray<EnumeratedCameraItem,ATL__CElementTraits<EnumeratedCameraItem>_>
// Address: 180059d3c   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class EnumeratedCameraItem,class ATL__CElementTraits<class
   EnumeratedCameraItem> >::~CAtlArray<class EnumeratedCameraItem,class ATL__CElementTraits<class
   EnumeratedCameraItem> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__dtor_CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
          (CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *self)

{
  if (*(EnumeratedCameraItem **)self->pad_0x0 != (EnumeratedCameraItem *)0x0) {
    CallDestructors(*(EnumeratedCameraItem **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<EnumeratedCameraItem,ATL__CElementTraits<EnumeratedCameraItem>_>::Add
// Address: 18005a188   Size: 203 bytes
// Mangled: ?Add@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QEAA_KAEBVEnumeratedCameraItem@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<class EnumeratedCameraItem,class
   ATL__CElementTraits__classEnumeratedCameraItem >::Add(class EnumeratedCameraItem const &
   __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__Add
          (CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *self,
          EnumeratedCameraItem *param_1)

{
  String *this_00;
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  __uint64 _Var5;
  LPITEMIDLIST pIVar6;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar3 = GrowBuffer(self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var5 = (*pcVar2)();
      return _Var5;
    }
  }
  this_00 = (String *)(*(longlong *)self->pad_0x0 + uVar1 * 0x18);
  Base__String__String(this_00,*(ushort **)param_1->pad_0x0);
  *(undefined8 *)(this_00 + 8) = 0;
  uVar4 = EnumeratedCameraItem__SequenceNumber(param_1);
  *(uint *)(this_00 + 0x10) = uVar4;
  *(undefined4 *)(this_00 + 0x14) = *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
  pIVar6 = ILClone((LPCITEMIDLIST)param_1->field_0x8);
  CoTaskMemFree(*(LPVOID *)(this_00 + 8));
  *(LPITEMIDLIST *)(this_00 + 8) = pIVar6;
  if (pIVar6 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray<EnumeratedCameraItem,ATL__CElementTraits<EnumeratedCameraItem>_>::CallDestructors
// Address: 18005a598   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@CAXPEAVEnumeratedCameraItem@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class EnumeratedCameraItem,class
   ATL__CElementTraits__classEnumeratedCameraItem >::CallDestructors(class EnumeratedCameraItem *
   __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__CallDestructors
          (EnumeratedCameraItem *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      EnumeratedCameraItem__dtor_EnumeratedCameraItem(param_1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<EnumeratedCameraItem,ATL__CElementTraits<EnumeratedCameraItem>_>::GrowBuffer
// Address: 18005c8f0   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class EnumeratedCameraItem,class ATL__CElementTraits<class
   EnumeratedCameraItem> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__GrowBuffer
          (CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *self,
          __uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0x18);
      *(longlong *)self->pad_0x0 = lVar2;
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
      _Var5 = self->field_0x8 * 0x18;
      Checked__memmove_s(pvVar3,_Var5,*(void **)self->pad_0x0,_Var5);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

