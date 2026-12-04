// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MruHelpers
#include "../types.h"

// ==========================================================================
// MruHelpers__AddToMruList
// Address: 180045c20   Size: 237 bytes
// ==========================================================================
void MruHelpers__AddToMruList
               (CAtlList__Base_String_ATL_CElementTraits_Base_String *param_1,ushort *param_2)

{
  int iVar1;
  CAtlList__Base_String_ATL_CElementTraits_Base_String *self;
  __POSITION *p_Var2;
  __POSITION *local_res8;
  
  local_res8 = *(__POSITION **)param_1->pad_0x0;
  self = param_1;
  while (p_Var2 = local_res8, local_res8 != (__POSITION *)0x0) {
    self = (CAtlList__Base_String_ATL_CElementTraits_Base_String *)
           ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt((CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                    *)self,local_res8);
    iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)self,param_2);
    if (iVar1 == 0) goto LAB_180045c99;
    ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__GetNext(self,&local_res8);
  }
  if ((ulonglong)param_1->field_0x10 < 10) {
    ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__AddTail(param_1,param_2);
  }
  else {
    if (param_1->field_0x8 == 0) goto LAB_180045ceb;
    Base__String__operator_assign((String *)(param_1->field_0x8 + 0x10),param_2);
  }
  p_Var2 = (__POSITION *)param_1->field_0x8;
LAB_180045c99:
  if (p_Var2 != (__POSITION *)0x0) {
    if (p_Var2 == *(__POSITION **)param_1->pad_0x0) {
      return;
    }
    if (*(longlong *)p_Var2 == 0) {
      param_1->field_0x8 = *(longlong *)(p_Var2 + 8);
    }
    else {
      *(longlong *)(*(longlong *)p_Var2 + 8) = *(longlong *)(p_Var2 + 8);
    }
    **(longlong **)(p_Var2 + 8) = *(longlong *)p_Var2;
    *(__POSITION **)(*(longlong *)param_1->pad_0x0 + 8) = p_Var2;
    *(longlong *)p_Var2 = *(longlong *)param_1->pad_0x0;
    *(longlong *)(p_Var2 + 8) = 0;
    *(__POSITION **)param_1->pad_0x0 = p_Var2;
    return;
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
LAB_180045ceb:
  ATL__BaseAtlThrow(-0x7fffbffb);
  return;
}

// ==========================================================================
// MruHelpers__LoadMruFromRegistry
// Address: 1800465fc   Size: 405 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void MruHelpers__LoadMruFromRegistry
               (CAtlList__Base_String_ATL_CElementTraits_Base_String *param_1)

{
  long lVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 auStack_98[32];
  ushort *local_78;
  ulong local_70 [2];
  CRegKey local_68;
  ushort *local_50;
  ushort local_38 [20];
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_98;
  Base__String__String
            ((String *)&local_78,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  ATL__CSimpleStringT__unsigned_short_0__Append
            ((CSimpleStringT__unsigned_short_0 *)&local_78,(ushort *)L"\\");
  ATL__CSimpleStringT__unsigned_short_0__Append
            ((CSimpleStringT__unsigned_short_0 *)&local_78,(ushort *)&DAT_1800b1750);
  puVar2 = BasePrivate__New(0x200,true);
  local_50 = puVar2;
  ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll(param_1);
  GhidraArrFill((void *)&(local_68.pad_0x0), (undefined8)0x0, 8);
  local_68.field_0x8 = 0;
  local_68.field_0x10 = 0;
  lVar1 = ATL__CRegKey__Open(&local_68,(HKEY__ *)0xffffffff80000001,local_78,0x20019);
  if (lVar1 == 0) {
    for (uVar3 = 0; uVar3 < 10; uVar3 = uVar3 + 1) {
      lVar1 = StringCchPrintfW(local_38,0x14,(ushort *)L"MRU%02d",(ulonglong)uVar3);
      if (lVar1 < 0) {
        ATL__CRegKey__Close(&local_68);
        if (puVar2 != (ushort *)0x0) {
          BasePrivate__Delete(puVar2);
        }
        ATL__CStringData__Release((CStringData *)(local_78 + -0xc));
        return;
      }
      local_70[0] = 0x100;
      lVar1 = ATL__CRegKey__QueryStringValue(&local_68,local_38,puVar2,local_70);
      if (lVar1 == 0) {
        ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__AddTail(param_1,puVar2);
      }
    }
  }
  ATL__CRegKey__Close(&local_68);
  if (puVar2 != (ushort *)0x0) {
    BasePrivate__Delete(puVar2);
  }
  ATL__CStringData__Release((CStringData *)(local_78 + -0xc));
  return;
}

// ==========================================================================
// MruHelpers__SaveMruToRegistry
// Address: 180046e74   Size: 294 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void MruHelpers__SaveMruToRegistry
               (longlong *param_1,undefined8 param_2,undefined8 param_3,ushort *param_4)

{
  long lVar1;
  String *pSVar2;
  CAtlList__Base_String_ATL_CElementTraits_Base_String *self;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStackY_b8[32];
  ulong in_stack_ffffffffffffff68;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffff78;
  ulong *in_stack_ffffffffffffff80;
  ushort *local_78;
  __POSITION *local_70;
  CRegKey local_68;
  CAtlList__Base_String_ATL_CElementTraits_Base_String local_40;
  
  local_40.field_0x28 = __security_cookie ^ (ulonglong)auStackY_b8;
  Base__String__String
            ((String *)&local_78,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  ATL__CSimpleStringT__unsigned_short_0__AppendChar
            ((CSimpleStringT__unsigned_short_0 *)&local_78,0x5c);
  ATL__CSimpleStringT__unsigned_short_0__Append
            ((CSimpleStringT__unsigned_short_0 *)&local_78,(ushort *)&DAT_1800b1750);
  GhidraArrFill((void *)&(local_68.pad_0x0), (undefined8)0x0, 8);
  local_68.field_0x8 = 0;
  local_68.field_0x10 = 0;
  lVar1 = ATL__CRegKey__Create
                    (&local_68,(HKEY__ *)0xffffffff80000001,local_78,param_4,
                     in_stack_ffffffffffffff68,0x2001f,in_stack_ffffffffffffff78,
                     in_stack_ffffffffffffff80);
  if (lVar1 == 0) {
    local_70 = (__POSITION *)*param_1;
    uVar3 = 0;
    while (local_70 != (__POSITION *)0x0) {
      self = &local_40;
      uVar4 = uVar3;
      lVar1 = StringCchPrintfW((ushort *)self,0x14,(ushort *)L"MRU%02d");
      if (lVar1 < 0) {
        ATL__CRegKey__Close(&local_68);
        ATL__CStringData__Release((CStringData *)(local_78 + -0xc));
        return;
      }
      pSVar2 = ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__GetNext
                         (self,&local_70);
      ATL__CRegKey__SetStringValue(&local_68,(ushort *)&local_40,*(ushort **)pSVar2,uVar4);
      uVar3 = uVar3 + 1;
    }
  }
  ATL__CRegKey__Close(&local_68);
  ATL__CStringData__Release((CStringData *)(local_78 + -0xc));
  return;
}

