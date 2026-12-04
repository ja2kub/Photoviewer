// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo::GrowBuffer
// Address: 1004059a   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<struct LocalComLibraries::SLibInfo,class
   GhidraMethod_GrowBuffer(unsigned int) */

bool __thiscall
ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__GrowBuffer(CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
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
      iVar2 = o_calloc(param_1,8);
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
      iVar2 = o_calloc(param_1,8);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 3,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo::RemoveAll
// Address: 1005af85   Size: 89 bytes
// Mangled: ?RemoveAll@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<struct LocalComLibraries::SLibInfo,class
   GhidraMethod_RemoveAll(void) */

void __thiscall
ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__RemoveAll(CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
          *self)

{
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors((SLibInfo *)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
    o_free(*(undefined4 *)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo::Add
// Address: 1005afe9   Size: 87 bytes
// Mangled: ?Add@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QAEIABUSLibInfo@LocalComLibraries@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<struct LocalComLibraries::SLibInfo,class
   GhidraMethod_Add(struct LocalComLibraries::SLibInfo
   const &) */

uint __thiscall
ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__Add(CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
           *self,SLibInfo *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  CStringData *pCVar4;
  CStringData *unaff_EDI;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (*(uint *)&self->field_0x8 <= uVar1) {
    bVar3 = GrowBuffer(self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  iVar2 = *(int *)self->pad_0x0;
  pCVar4 = CSimpleStringT_unsigned_short_0__CloneData(unaff_EDI);
  *(CStringData **)(iVar2 + uVar1 * 8) = pCVar4 + 0x10;
  *(undefined4 *)(iVar2 + 4 + uVar1 * 8) = *(undefined4 *)(param_1 + 4);
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo::operator[]
// Address: 1005b046   Size: 33 bytes
// Mangled: ??A?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QAEAAUSLibInfo@LocalComLibraries@@I@Z
// ==========================================================================
/* public: struct LocalComLibraries::SLibInfo & __thiscall ATL__CAtlArray<struct
   LocalComLibraries::SLibInfo,class ATL__CElementTraits<struct LocalComLibraries::SLibInfo>
   >::operator[](unsigned int) */

SLibInfo * __thiscall
ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__operator_index(CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
           *self,uint param_1)

{
  CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
  *extraout_ECX;
  uint extraout_EDX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    self = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return (SLibInfo *)(*(int *)self->pad_0x0 + param_1 * 8);
}

// ==========================================================================
// (void (*)(void))0
// Address: 1005b06d   Size: 30 bytes
// Mangled: ??1?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL__CElementTraits<struct LocalComLibraries::SLibInfo> >::dtor_CAtlArray<struct
   LocalComLibraries::SLibInfo,class GhidraTemplateCall(void)
    */

void __thiscall
ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__dtor_CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo(CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
           *self)

{
  SLibInfo *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo::CallDestructors
// Address: 1005b091   Size: 35 bytes
// Mangled: ?CallDestructors@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@CGXPAUSLibInfo@LocalComLibraries@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct LocalComLibraries::SLibInfo,class
   GhidraMethod_CallDestructors(struct
   LocalComLibraries::SLibInfo *,unsigned int) */

void ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__CallDestructors(SLibInfo *param_1,uint param_2)

{
  int in_ECX;
  uint in_EDX;
  uint uVar1;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    do {
      CStringData__Release((CStringData *)(*(int *)(in_ECX + uVar1 * 8) + -0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EDX);
  }
  return;
}


