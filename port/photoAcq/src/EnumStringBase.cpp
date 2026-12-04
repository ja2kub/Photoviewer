// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EnumStringBase
#include "../compat.h"

// ==========================================================================
// EnumStringBase__GhidraQ_vector_deleting_destructor
// Address: 100328f0   Size: 36 bytes
// Mangled: ??_EEnumStringBase@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall EnumStringBase__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall EnumStringBase___vector_deleting_destructor_(EnumStringBase *self,uint param_1)

{
  dtor_EnumStringBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x60);
  }
  return self;
}

// ==========================================================================
// EnumStringBase__dtor_EnumStringBase
// Address: 1003291a   Size: 49 bytes
// Mangled: ??1EnumStringBase@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall EnumStringBase__dtor_EnumStringBase(void) */

void __thiscall EnumStringBase__dtor_EnumStringBase(EnumStringBase *self)

{
  self->vftable = (EnumStringBase_vtbl *)&_vftable_;
  ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__RemoveAll
            ((CAtlList_Base_String_ATL_CElementTraits_Base_String *)&self[1].field_0x14);
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&self->field_0x28 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x28 + -0x10));
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x4);
  return;
}

// ==========================================================================
// Next
// Address: 10032960   Size: 296 bytes
// Mangled: ?Next@EnumStringBase@@UAGJKPAPAGPAK@Z
// ==========================================================================
/* public: virtual long __stdcall EnumStringBase_Next(unsigned long,unsigned short * *,unsigned
   long *) */

long EnumStringBase_Next(EnumStringBase *self,ulong param_2,ushort **param_3,ulong *param_4)

{
  uint uVar1;
  long lVar2;
  __POSITION **pp_Var3;
  ushort *puVar4;
  ulong uVar5;
  ushort *unaff_EDI;
  ushort **ppuVar6;
  uint uVar7;
  undefined1 auStackY_d4 [128];
  long lVar8;
  LPCRITICAL_SECTION local_28;
  char local_24;
  int local_20;
  AcquisitionEvent *local_1c;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ec66;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (uint)(auStackY_d4 + 0xd0);
  local_14 = auStackY_d4 + 0x84;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    lVar2 = -0x7ff8ffa9;
  }
  else if ((param_3 == (ushort **)0x0) || ((1 < param_2 && (param_4 == (ulong *)0x0)))) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = 0;
    local_28 = (LPCRITICAL_SECTION)((int)&self->field_0x28 + 4);
    local_8 = 0;
    local_24 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_28);
    local_18 = (CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *)0x0;
    if (param_2 != 0) {
      ppuVar6 = param_3;
      for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *ppuVar6 = (ushort *)0x0;
        ppuVar6 = ppuVar6 + 1;
      }
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    for (uVar7 = 0; uVar7 < param_2; uVar7 = uVar7 + 1) {
      pp_Var3 = (__POSITION **)((int)&self[1].field_0x28 + 4);
      if (*pp_Var3 == (__POSITION *)0x0) {
        lVar2 = 1;
        break;
      }
      local_1c = ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__GetNext
                           (local_18,pp_Var3);
      local_20 = *(int *)(*(int *)local_1c + -0xc) + 1;
      puVar4 = CoTaskMemAlloc(local_20 * 2);
      param_3[uVar7] = puVar4;
      if (puVar4 == (ushort *)0x0) {
        lVar8 = -0x7ff8fff2;
LAB_10032a46:
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar8);
      }
      lVar8 = StringCchCopyW(*(ushort **)local_1c,uVar1,unaff_EDI);
      if (lVar8 < 0) goto LAB_10032a46;
      local_18 = (CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *)
                 (local_18->pad_0x0 + 1);
    }
    if (param_4 != (ulong *)0x0) {
      *param_4 = (ulong)local_18;
    }
    if (local_24 != '\0') {
      LeaveCriticalSection(local_28);
    }
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// Skip
// Address: 10032af0   Size: 150 bytes
// Mangled: ?Skip@EnumStringBase@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall EnumStringBase_Skip(unsigned long) */

long EnumStringBase_Skip(EnumStringBase *self,ulong param_2)

{
  __POSITION **pp_Var1;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *extraout_ECX;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *this_00;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *extraout_ECX_00;
  uint uVar2;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ec89;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = '\0';
  local_1c = (LPCRITICAL_SECTION)((int)&self->field_0x28 + 4);
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  uVar2 = 0;
  this_00 = extraout_ECX;
  while( true ) {
    if (param_2 <= uVar2) {
      if (local_18 != '\0') {
        LeaveCriticalSection(local_1c);
      }
      ExceptionList = local_10;
      return 0;
    }
    pp_Var1 = (__POSITION **)((int)&self[1].field_0x28 + 4);
    if (*pp_Var1 == (__POSITION *)0x0) break;
    ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__GetNext(this_00,pp_Var1)
    ;
    uVar2 = uVar2 + 1;
    this_00 = extraout_ECX_00;
  }
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  ExceptionList = local_10;
  return 1;
}

// ==========================================================================
// Reset
// Address: 10032bb0   Size: 112 bytes
// Mangled: ?Reset@EnumStringBase@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall EnumStringBase_Reset(void) */

long EnumStringBase_Reset(EnumStringBase *self)

{
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ecac;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = '\0';
  local_1c = (LPCRITICAL_SECTION)((int)&self->field_0x28 + 4);
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  *(undefined4 *)((int)&self[1].field_0x28 + 4) = *(undefined4 *)&self[1].field_0x14;
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// Clone
// Address: 10032c50   Size: 20 bytes
// Mangled: ?Clone@EnumStringBase@@UAGJPAPAUIEnumString@@@Z
// ==========================================================================
/* public: virtual long __stdcall EnumStringBase_Clone(struct IEnumString * *) */

long EnumStringBase_Clone(EnumStringBase *self,IEnumString **param_2)

{
  *param_2 = (IEnumString *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// EnumStringBase__SetPrefix
// Address: 10032c6a   Size: 123 bytes
// Mangled: ?SetPrefix@EnumStringBase@@QAEXPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall EnumStringBase_SetPrefix(unsigned short const *) */

void __thiscall EnumStringBase_SetPrefix(EnumStringBase *self,ushort *param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  LPCRITICAL_SECTION local_18;
  char local_14;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10032c76;
  if (param_1 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_18 = (LPCRITICAL_SECTION)((int)&self->field_0x28 + 4);
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 1;
  iVar2 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                   *)&self->field_0x28,param_1);
  local_8 = local_8 & 0xffffff00;
  if (iVar2 != 0) {
    Base_String_operator((String *)&self->field_0x28,param_1);
    pcVar1 = self->vftable->__o__purecall_0x20;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_stack_ffffffd8,in_stack_ffffffdc);
    (*pcVar1)();
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  return;
}

