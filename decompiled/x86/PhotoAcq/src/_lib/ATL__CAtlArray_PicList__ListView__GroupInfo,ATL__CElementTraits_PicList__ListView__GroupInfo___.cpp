// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::operator[]
// Address: 10050714   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QAEAAUGroupInfo@ListView@PicList@@I@Z
// ==========================================================================
/* public: struct PicList::ListView::GroupInfo & __thiscall ATL::CAtlArray<struct
   PicList::ListView::GroupInfo,class ATL::CElementTraits<struct PicList::ListView::GroupInfo>
   >::operator[](unsigned int) */

GroupInfo * __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
operator[](CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
           *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
  *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (GroupInfo *)(param_1 * 0x1c + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::SetCount
// Address: 1007fa55   Size: 94 bytes
// Mangled: ?SetCount@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
SetCount(CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
         *this,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  GroupInfo *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else {
    if (*(uint *)&this->field_0x8 < param_1) {
      bVar1 = GrowBuffer(this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) goto LAB_1007faa8;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1007faa8:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::GrowBuffer
// Address: 1008073f   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
GrowBuffer(CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
           *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,0x1c);
      *(int *)this->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        param_1 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(param_1,0x1c);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0x1c,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::CallConstructors
// Address: 100807ce   Size: 36 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@CGXPAUGroupInfo@ListView@PicList@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::CallConstructors(struct
   PicList::ListView::GroupInfo *,unsigned int) */

void ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
     ::CallConstructors(GroupInfo *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 8);
    do {
      puVar1[-2] = puVar1[-2] | 1;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      in_EDX = in_EDX + -1;
      puVar1 = puVar1 + 7;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::InsertAt
// Address: 10085db6   Size: 173 bytes
// Mangled: ?InsertAt@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QAEXIABUGroupInfo@ListView@PicList@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::InsertAt(unsigned int,struct
   PicList::ListView::GroupInfo const &,unsigned int) */

void __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
InsertAt(CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
         *this,uint param_1,GroupInfo *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  GroupInfo *pGVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  GroupInfo *in_stack_ffffffcc;
  uint in_stack_ffffffd0;
  
  uVar5 = *(uint *)(this->pad_0x0 + 4);
  if (param_1 < uVar5) {
    bVar1 = SetCount(this,uVar5 + 1,(int)this);
    if (!bVar1) goto LAB_10085df4;
  }
  else {
    uVar5 = param_1 + 1;
    bVar1 = SetCount(this,uVar5,(int)this);
    if (bVar1) goto LAB_10085e3c;
LAB_10085df4:
    ATL::BaseAtlThrow(-0x7ff8fff2);
  }
  Checked::memmove_s((void *)(*(int *)this->pad_0x0 + param_1 * 0x1c),(uVar5 - param_1) * 0x1c,
                     in_stack_ffffffcc,in_stack_ffffffd0);
  CallConstructors(in_stack_ffffffcc,in_stack_ffffffd0);
LAB_10085e3c:
  iVar3 = param_1 * 0x1c;
  if (param_1 < param_1 + 1) {
    iVar6 = (param_1 + 1) - param_1;
    do {
      puVar7 = (undefined4 *)(*(int *)this->pad_0x0 + iVar3);
      iVar3 = iVar3 + 0x1c;
      pGVar4 = param_2;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *(undefined4 *)pGVar4;
        pGVar4 = pGVar4 + 4;
        puVar7 = puVar7 + 1;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::RemoveAt
// Address: 10085ea1   Size: 78 bytes
// Mangled: ?RemoveAt@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<struct PicList::ListView::GroupInfo,class
   ATL::CElementTraits<struct PicList::ListView::GroupInfo> >::RemoveAt(unsigned int,unsigned int)
    */

void __thiscall
ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
RemoveAt(CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
         *this,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (*(uint *)(this->pad_0x0 + 4) < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(this->pad_0x0 + 4) - uVar1;
  if (iVar3 != 0) {
    Checked::memmove_s((void *)(uVar1 * 0x1c + *(int *)this->pad_0x0),iVar3 * 0x1c,unaff_EDI,
                       unaff_ESI);
  }
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + -1;
  return;
}

