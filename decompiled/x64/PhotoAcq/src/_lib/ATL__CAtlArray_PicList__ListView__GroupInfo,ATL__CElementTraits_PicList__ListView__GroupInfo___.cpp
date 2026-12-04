// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::operator[]
// Address: 180047ec0   Size: 40 bytes
// Mangled: ??A?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QEAAAEAUGroupInfo@ListView@PicList@@_K@Z
// ==========================================================================
/* public: struct PicList::ListView::GroupInfo & __ptr64 __cdecl ATL::CAtlArray<struct
   PicList::ListView::GroupInfo,class ATL::CElementTraits<struct PicList::ListView::GroupInfo>
   >::operator[](unsigned __int64) __ptr64 */

GroupInfo * __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
operator[](CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
           *this,__uint64 param_1)

{
  code *pcVar1;
  GroupInfo *pGVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (GroupInfo *)(param_1 * 0x1c + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pGVar2 = (GroupInfo *)(*pcVar1)();
  return pGVar2;
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::CallConstructors
// Address: 18007c020   Size: 47 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@CAXPEAUGroupInfo@ListView@PicList@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::CallConstructors(struct
   PicList::ListView::GroupInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
CallConstructors(GroupInfo *param_1,__uint64 param_2)

{
  GroupInfo *pGVar1;
  
  if (param_2 != 0) {
    pGVar1 = param_1 + 8;
    do {
      *(uint *)(pGVar1 + -8) = *(uint *)(pGVar1 + -8) | 1;
      *(undefined8 *)(pGVar1 + -4) = 0;
      *(undefined8 *)(pGVar1 + 8) = 0;
      *(undefined4 *)(pGVar1 + 0x10) = 0;
      pGVar1 = pGVar1 + 0x1c;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::GrowBuffer
// Address: 18007e444   Size: 207 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::GrowBuffer(unsigned __int64) __ptr64
    */

bool __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
GrowBuffer(CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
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
      lVar2 = _o_calloc(param_1,0x1c);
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
      pvVar3 = (void *)_o_calloc(param_1,0x1c);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 * 0x1c;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::SetCount
// Address: 1800838b4   Size: 134 bytes
// Mangled: ?SetCount@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::SetCount(unsigned __int64,int)
   __ptr64 */

bool __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
SetCount(CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
         *this,__uint64 param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar3 = GrowBuffer(this,param_1);
      if (!bVar3) {
        return bVar3;
      }
      lVar1 = this->field_0x8;
      lVar2 = this->field_0x8;
    }
    else {
      if (param_1 <= (ulonglong)this->field_0x8) goto LAB_180083924;
      lVar1 = this->field_0x8;
      lVar2 = this->field_0x8;
    }
    CallConstructors((GroupInfo *)(lVar2 * 0x1c + *(longlong *)this->pad_0x0),param_1 - lVar1);
  }
LAB_180083924:
  this->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::InsertAt
// Address: 18008a0f4   Size: 230 bytes
// Mangled: ?InsertAt@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QEAAX_KAEBUGroupInfo@ListView@PicList@@0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::InsertAt(unsigned __int64,struct
   PicList::ListView::GroupInfo const & __ptr64,unsigned __int64) __ptr64 */

void __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
InsertAt(CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
         *this,__uint64 param_1,GroupInfo *param_2,__uint64 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  __uint64 _Var6;
  longlong lVar7;
  longlong lVar8;
  
  uVar1 = this->field_0x8;
  if (param_1 < uVar1) {
    bVar5 = SetCount(this,uVar1 + 1,(int)param_2);
    if (!bVar5) goto LAB_18008a14d;
    _Var6 = (uVar1 - param_1) * 0x1c;
    Checked::memmove_s((void *)((param_1 + 1) * 0x1c + *(longlong *)this->pad_0x0),_Var6,
                       (void *)(*(longlong *)this->pad_0x0 + param_1 * 0x1c),_Var6);
    CallConstructors((GroupInfo *)(*(longlong *)this->pad_0x0 + param_1 * 0x1c),1);
  }
  else {
    bVar5 = SetCount(this,param_1 + 1,(int)param_2);
    if (!bVar5) {
LAB_18008a14d:
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  lVar7 = param_1 * 0x1c;
  if (param_1 < param_1 + 1) {
    lVar8 = (param_1 + 1) - param_1;
    do {
      lVar2 = *(longlong *)this->pad_0x0;
      uVar4 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(lVar7 + lVar2) = *(undefined8 *)param_2;
      ((undefined8 *)(lVar7 + lVar2))[1] = uVar4;
      *(undefined8 *)(lVar7 + 0x10 + lVar2) = *(undefined8 *)(param_2 + 0x10);
      *(undefined4 *)(lVar7 + 0x18 + lVar2) = *(undefined4 *)(param_2 + 0x18);
      lVar7 = lVar7 + 0x1c;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}

