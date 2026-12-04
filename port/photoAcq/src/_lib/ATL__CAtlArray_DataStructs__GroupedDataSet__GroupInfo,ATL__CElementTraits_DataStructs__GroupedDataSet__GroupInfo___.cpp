// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
#include "../../compat.h"

// ==========================================================================
// SetCount
// Address: 10087611   Size: 129 bytes
// Mangled: ?SetCount@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >SetCount(unsigned int,int)
    */

bool __thiscall__ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__SetCount(CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
           *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  GroupInfo *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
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
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) {
      if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
        CallDestructors(unaff_EDI,unaff_ESI);
      }
      goto LAB_10087687;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_10087687:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator[]
// Address: 10087698   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAEAAUGroupInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* public: struct GroupInfo & __thiscall ATL__CAtlArray<struct
   GroupInfo,class ATL__CElementTraits<struct
   GroupInfo> >operator[](unsigned int) */

GroupInfo * __thiscall__ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index(CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
             *self,uint param_1)

{
  uint extraout_EAX;
  CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
  *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (GroupInfo *)(param_1 * 0x20 + *(int *)self->pad_0x0);
}

// ==========================================================================
// ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__dtor_CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
// Address: 100876bf   Size: 30 bytes
// Mangled: ??1?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >dtor_CAtlArray<struct
   GroupInfo,class ATL__CElementTraits<struct
   GroupInfo> >(void) */

void __thiscall__ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__dtor_CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo(CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
           *self)

{
  GroupInfo *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// GrowBuffer
// Address: 1008771c   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >GrowBuffer(unsigned int) */

bool __thiscall__ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__GrowBuffer(CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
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
      iVar2 = o_calloc(param_1,0x20);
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
      iVar2 = o_calloc(param_1,0x20);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 5,unaff_EDI,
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
// Address: 100877ad   Size: 57 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CGXPAUGroupInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >CallConstructors(struct
   GroupInfo *,unsigned int) */

void ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__CallConstructors(GroupInfo *param_1,uint param_2)

{
  int in_ECX;
  int in_EDX;
  undefined4 *puVar1;
  
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 0x14);
    do {
      puVar1[-5] = 0xffffffff;
      puVar1[-4] = 0;
      Base_String_String((String *)(puVar1 + -3));
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      in_EDX = in_EDX + -1;
      puVar1 = puVar1 + 8;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// CallDestructors
// Address: 100877ec   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CGXPAUGroupInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct GroupInfo,class
   ATL__CElementTraits<struct GroupInfo> >CallDestructors(struct
   GroupInfo *,unsigned int) */

void ATL__CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__CallDestructors(GroupInfo *param_1,uint param_2)

{
  GroupInfo *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo(in_ECX);
    in_ECX = in_ECX + 2;
  }
  return;
}

