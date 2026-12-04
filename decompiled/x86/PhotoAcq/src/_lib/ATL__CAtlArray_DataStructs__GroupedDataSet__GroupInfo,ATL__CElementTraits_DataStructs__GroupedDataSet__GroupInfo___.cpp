// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::SetCount
// Address: 10087611   Size: 129 bytes
// Mangled: ?SetCount@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::SetCount(unsigned int,int)
    */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::SetCount(CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  GroupInfo *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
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
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) {
      if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
        CallDestructors(unaff_EDI,unaff_ESI);
      }
      goto LAB_10087687;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_10087687:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::operator[]
// Address: 10087698   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAEAAUGroupInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* public: struct DataStructs::GroupedDataSet::GroupInfo & __thiscall ATL::CAtlArray<struct
   DataStructs::GroupedDataSet::GroupInfo,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::GroupInfo> >::operator[](unsigned int) */

GroupInfo * __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::operator[](CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
             *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
  *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (GroupInfo *)(param_1 * 0x20 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::~CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
// Address: 100876bf   Size: 30 bytes
// Mangled: ??1?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::~CAtlArray<struct
   DataStructs::GroupedDataSet::GroupInfo,class ATL::CElementTraits<struct
   DataStructs::GroupedDataSet::GroupInfo> >(void) */

void __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::
~CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
          (CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
           *this)

{
  GroupInfo *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::GrowBuffer
// Address: 1008771c   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::
CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
::GrowBuffer(CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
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
      iVar2 = o_calloc(param_1,0x20);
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
      iVar2 = o_calloc(param_1,0x20);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 5,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::CallConstructors
// Address: 100877ad   Size: 57 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CGXPAUGroupInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::CallConstructors(struct
   DataStructs::GroupedDataSet::GroupInfo *,unsigned int) */

void ATL::
     CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
     ::CallConstructors(GroupInfo *param_1,uint param_2)

{
  int in_ECX;
  int in_EDX;
  undefined4 *puVar1;
  
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 0x14);
    do {
      puVar1[-5] = 0xffffffff;
      puVar1[-4] = 0;
      Base::String::String((String *)(puVar1 + -3));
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
// ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::CallDestructors
// Address: 100877ec   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UGroupInfo@GroupedDataSet@DataStructs@@V?$CElementTraits@UGroupInfo@GroupedDataSet@DataStructs@@@ATL@@@ATL@@CGXPAUGroupInfo@GroupedDataSet@DataStructs@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct DataStructs::GroupedDataSet::GroupInfo,class
   ATL::CElementTraits<struct DataStructs::GroupedDataSet::GroupInfo> >::CallDestructors(struct
   DataStructs::GroupedDataSet::GroupInfo *,unsigned int) */

void ATL::
     CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
     ::CallDestructors(GroupInfo *param_1,uint param_2)

{
  GroupInfo *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    DataStructs::GroupedDataSet::GroupInfo::~GroupInfo(in_ECX);
    in_ECX = in_ECX + 2;
  }
  return;
}

