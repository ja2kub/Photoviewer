// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator[]
// Address: 10050714   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QAEAAUGroupInfo@ListView@PicList@@I@Z
// ==========================================================================
/* public: struct GroupInfo & __thiscall ATL__CAtlArray<struct
   GroupInfo,class ATL__CElementTraits<struct GroupInfo>
   >operator[](unsigned int) */

GroupInfo * __thiscall__ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index(CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
           *self,uint param_1)

{
  uint extraout_EAX;
  CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
  *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (GroupInfo *)(param_1 * 0x1c + *(int *)self->pad_0x0);
}

// ==========================================================================
// SetCount
// Address: 1007fa55   Size: 94 bytes
// Mangled: ?SetCount@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >SetCount(unsigned int,int) */

bool __thiscall__ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__SetCount(CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
         *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  GroupInfo *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = GrowBuffer(self, param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) goto LAB_1007faa8;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1007faa8:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// GrowBuffer
// Address: 1008073f   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >GrowBuffer(unsigned int) */

bool __thiscall__ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__GrowBuffer(CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
           *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,0x1c);
      *(int *)self->pad_0x0 = iVar2;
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
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0x1c,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// CallConstructors
// Address: 100807ce   Size: 36 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@CGXPAUGroupInfo@ListView@PicList@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >CallConstructors(struct
   GroupInfo *,unsigned int) */

void ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__CallConstructors(GroupInfo *param_1,uint param_2)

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
// ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__InsertAt
// Address: 10085db6   Size: 173 bytes
// Mangled: ?InsertAt@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QAEXIABUGroupInfo@ListView@PicList@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >InsertAt(unsigned int,struct
   GroupInfo const &,unsigned int) */

void __thiscall__ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__InsertAt(CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
         *self,uint param_1,GroupInfo *param_2,uint param_3)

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
  
  uVar5 = *(uint *)(self->pad_0x0 + 4);
  if (param_1 < uVar5) {
    bVar1 = SetCount(self,uVar5 + 1,(int)self);
    if (!bVar1) goto LAB_10085df4;
  }
  else {
    uVar5 = param_1 + 1;
    bVar1 = SetCount(self,uVar5,(int)self);
    if (bVar1) goto LAB_10085e3c;
LAB_10085df4:
    ATL__BaseAtlThrow(-0x7ff8fff2);
  }
  Checked__memmove_s((void *)(*(int *)self->pad_0x0 + param_1 * 0x1c),(uVar5 - param_1) * 0x1c,
                     in_stack_ffffffcc,in_stack_ffffffd0);
  CallConstructors(in_stack_ffffffcc,in_stack_ffffffd0);
LAB_10085e3c:
  iVar3 = param_1 * 0x1c;
  if (param_1 < param_1 + 1) {
    iVar6 = (param_1 + 1) - param_1;
    do {
      puVar7 = (undefined4 *)(*(int *)self->pad_0x0 + iVar3);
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
// ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__RemoveAt
// Address: 10085ea1   Size: 78 bytes
// Mangled: ?RemoveAt@?$CAtlArray@UGroupInfo@ListView@PicList@@V?$CElementTraits@UGroupInfo@ListView@PicList@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >RemoveAt(unsigned int,unsigned int)
    */

void __thiscall__ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__RemoveAt(CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
         *self,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (*(uint *)(self->pad_0x0 + 4) < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(self->pad_0x0 + 4) - uVar1;
  if (iVar3 != 0) {
    Checked__memmove_s((void *)(uVar1 * 0x1c + *(int *)self->pad_0x0),iVar3 * 0x1c,unaff_EDI,
                       unaff_ESI);
  }
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + -1;
  return;
}

