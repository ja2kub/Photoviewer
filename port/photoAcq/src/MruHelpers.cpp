// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MruHelpers
#include "../compat.h"

// ==========================================================================
// MruHelpers__LoadMruFromRegistry
// Address: 1004d539   Size: 311 bytes
// ==========================================================================
void __fastcall__MruHelpers_LoadMruFromRegistry(CAtlList_Base_String_ATL_CElementTraits_Base_String *param_1)

{
  ushort *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined1 auStack_62 [14];
  ulong local_54;
  HKEY local_50;
  undefined4 local_4c;
  undefined4 local_48;
  ushort *local_44;
  ushort local_40 [20];
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100913ee;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(local_40 + 0x1e));
  local_14 = auStack_62 + -0x12;
  ExceptionList = &local_10;
  uVar4 = 0;
  local_8 = 0;
  local_18 = puVar1;
  Base_String_String
            ((String *)&local_44,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CSimpleStringT_unsigned_short_0__Append
            ((CSimpleStringT_unsigned_short_0 *)&local_44,(ushort *)L"\\",1);
  iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(puVar1);
  ATL__CSimpleStringT_unsigned_short_0__Append
            ((CSimpleStringT_unsigned_short_0 *)&local_44,(ushort *)&DAT_1000beec,iVar2);
  puVar1 = BasePrivate__New(0x200,true);
  ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__RemoveAll(param_1);
  local_50 = (HKEY)0x0;
  local_4c = 0;
  local_48 = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  lVar3 = ATL_CRegKey_Open((CRegKey *)&local_50,(HKEY__ *)0x80000001,local_44,0x20019);
  if (lVar3 == 0) {
    for (; uVar4 < 10; uVar4 = uVar4 + 1) {
      lVar3 = StringCchPrintfW(local_40,0x14,(ushort *)L"MRU%02d",uVar4);
      if (lVar3 < 0) break;
      local_54 = 0x100;
      lVar3 = ATL_CRegKey_QueryStringValue((CRegKey *)&local_50,local_40,puVar1,&local_54);
      if (lVar3 == 0) {
        ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__AddTail(param_1,puVar1);
      }
    }
  }
  if (local_50 != (HKEY)0x0) {
    RegCloseKey(local_50);
  }
  if (puVar1 != (ushort *)0x0) {
    BasePrivate__Delete(puVar1);
  }
  ATL_CStringData_Release((CStringData *)(local_44 + -8));
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(local_40 + 0x1e));
  return;
}

// ==========================================================================
// MruHelpers__SaveMruToRegistry
// Address: 1004d685   Size: 263 bytes
// ==========================================================================
void __fastcall MruHelpers_SaveMruToRegistry(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  long lVar3;
  AcquisitionEvent *pAVar4;
  ushort *extraout_ECX;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self;
  ulong extraout_ECX_00;
  int iVar5;
  undefined1 auStack_5e [10];
  HKEY local_54;
  undefined4 local_50;
  undefined4 local_4c;
  __POSITION *local_48;
  ushort *local_44;
  ushort local_40 [20];
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091430;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(local_40 + 0x1e));
  local_14 = auStack_5e + -0x12;
  ExceptionList = &local_10;
  iVar5 = 0;
  local_8 = 0;
  local_18 = puVar1;
  Base_String_String
            ((String *)&local_44,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CSimpleStringT_unsigned_short_0__AppendChar
            ((CSimpleStringT_unsigned_short_0 *)&local_44,0x5c);
  iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(puVar1);
  ATL__CSimpleStringT_unsigned_short_0__Append
            ((CSimpleStringT_unsigned_short_0 *)&local_44,(ushort *)&DAT_1000beec,iVar2);
  local_54 = (HKEY)0x0;
  local_50 = 0;
  local_4c = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  lVar3 = ATL_CRegKey_Create
                    ((CRegKey *)&local_54,(HKEY__ *)0x80000001,local_44,extraout_ECX,
                     (ulong)extraout_ECX,0x2001f,(_SECURITY_ATTRIBUTES *)extraout_ECX,
                     (ulong *)extraout_ECX);
  if (lVar3 == 0) {
    local_48 = (__POSITION *)*param_1;
    while (local_48 != (__POSITION *)0x0) {
      lVar3 = StringCchPrintfW(local_40,0x14,(ushort *)L"MRU%02d",iVar5);
      if (lVar3 < 0) break;
      pAVar4 = ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__GetNext
                         (self,&local_48);
      ATL_CRegKey_SetStringValue((CRegKey *)&local_54,local_40,*(ushort **)pAVar4,extraout_ECX_00)
      ;
      iVar5 = iVar5 + 1;
    }
  }
  if (local_54 != (HKEY)0x0) {
    RegCloseKey(local_54);
  }
  ATL_CStringData_Release((CStringData *)(local_44 + -8));
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(local_40 + 0x1e));
  return;
}

// ==========================================================================
// MruHelpers__AddToMruList
// Address: 1004d7a1   Size: 208 bytes
// ==========================================================================
void __fastcall
MruHelpers_AddToMruList
          (CAtlList_Base_String_ATL_CElementTraits_Base_String *param_1,ushort *param_2)

{
  int iVar1;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self;
  int extraout_ECX;
  __POSITION *p_Var2;
  uint uStack_34;
  __POSITION *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009145d;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = *(__POSITION **)param_1->pad_0x0;
  while( true ) {
    p_Var2 = local_18;
    if (local_18 == (__POSITION *)0x0) {
      if (*(uint *)&param_1->field_0x8 < 10) {
        ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__AddTail(param_1,param_2);
        goto LAB_1004d82d;
      }
      iVar1 = *(int *)(param_1->pad_0x0 + 4);
      if (iVar1 != 0) goto LAB_1004d824;
      goto LAB_1004d819;
    }
    GhidraSub(&(local_8), 0, 1) = 1;
    iVar1 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)(local_18 + 8),param_2);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    if (iVar1 == 0) break;
    ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__GetNext(self,&local_18);
  }
  while (p_Var2 == (__POSITION *)0x0) {
LAB_1004d819:
    ATL__BaseAtlThrow(-0x7fffbffb);
    iVar1 = extraout_ECX;
LAB_1004d824:
    Base_String_operator((String *)(iVar1 + 8),param_2);
LAB_1004d82d:
    p_Var2 = *(__POSITION **)(param_1->pad_0x0 + 4);
  }
  if (p_Var2 != *(__POSITION **)param_1->pad_0x0) {
    if (*(int *)p_Var2 == 0) {
      *(int *)(param_1->pad_0x0 + 4) = *(int *)(p_Var2 + 4);
    }
    else {
      *(int *)(*(int *)p_Var2 + 4) = *(int *)(p_Var2 + 4);
    }
    **(int **)(p_Var2 + 4) = *(int *)p_Var2;
    *(__POSITION **)(*(int *)param_1->pad_0x0 + 4) = p_Var2;
    iVar1 = *(int *)param_1->pad_0x0;
    *(int *)(p_Var2 + 4) = 0;
    *(int *)p_Var2 = iVar1;
    *(__POSITION **)param_1->pad_0x0 = p_Var2;
  }
  ExceptionList = local_10;
  return;
}

