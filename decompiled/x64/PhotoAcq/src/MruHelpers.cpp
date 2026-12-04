// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MruHelpers
#include "../types.h"

// ==========================================================================
// MruHelpers::AddToMruList
// Address: 180045c20   Size: 237 bytes
// ==========================================================================
void MruHelpers::AddToMruList
               (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *param_1,ushort *param_2)

{
  int iVar1;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this;
  __POSITION *p_Var2;
  __POSITION *local_res8;
  
  local_res8 = *(__POSITION **)param_1->pad_0x0;
  this = param_1;
  while (p_Var2 = local_res8, local_res8 != (__POSITION *)0x0) {
    this = (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
           ATL::
           CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
           ::GetAt((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                    *)this,local_res8);
    iVar1 = ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)this,param_2);
    if (iVar1 == 0) goto LAB_180045c99;
    ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::GetNext(this,&local_res8);
  }
  if ((ulonglong)param_1->field_0x10 < 10) {
    ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTail(param_1,param_2);
  }
  else {
    if (param_1->field_0x8 == 0) goto LAB_180045ceb;
    Base::String::operator=((String *)(param_1->field_0x8 + 0x10),param_2);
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
  ATL::BaseAtlThrow(-0x7fffbffb);
LAB_180045ceb:
  ATL::BaseAtlThrow(-0x7fffbffb);
  return;
}

// ==========================================================================
// MruHelpers::LoadMruFromRegistry
// Address: 1800465fc   Size: 405 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void MruHelpers::LoadMruFromRegistry
               (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *param_1)

{
  long lVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 auStack_98 [32];
  ushort *local_78;
  ulong local_70 [2];
  CRegKey local_68;
  ushort *local_50;
  ushort local_38 [20];
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_98;
  Base::String::String
            ((String *)&local_78,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)&local_78,(ushort *)L"\\");
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)&local_78,(ushort *)&DAT_1800b1750);
  puVar2 = BasePrivate::New(0x200,true);
  local_50 = puVar2;
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll(param_1);
  local_68.pad_0x0 = (undefined1  [8])0x0;
  local_68.field_0x8 = 0;
  local_68.field_0x10 = 0;
  lVar1 = ATL::CRegKey::Open(&local_68,(HKEY__ *)0xffffffff80000001,local_78,0x20019);
  if (lVar1 == 0) {
    for (uVar3 = 0; uVar3 < 10; uVar3 = uVar3 + 1) {
      lVar1 = StringCchPrintfW(local_38,0x14,(ushort *)L"MRU%02d",(ulonglong)uVar3);
      if (lVar1 < 0) {
        ATL::CRegKey::Close(&local_68);
        if (puVar2 != (ushort *)0x0) {
          BasePrivate::Delete(puVar2);
        }
        ATL::CStringData::Release((CStringData *)(local_78 + -0xc));
        return;
      }
      local_70[0] = 0x100;
      lVar1 = ATL::CRegKey::QueryStringValue(&local_68,local_38,puVar2,local_70);
      if (lVar1 == 0) {
        ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTail(param_1,puVar2);
      }
    }
  }
  ATL::CRegKey::Close(&local_68);
  if (puVar2 != (ushort *)0x0) {
    BasePrivate::Delete(puVar2);
  }
  ATL::CStringData::Release((CStringData *)(local_78 + -0xc));
  return;
}

// ==========================================================================
// MruHelpers::SaveMruToRegistry
// Address: 180046e74   Size: 294 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void MruHelpers::SaveMruToRegistry
               (longlong *param_1,undefined8 param_2,undefined8 param_3,ushort *param_4)

{
  long lVar1;
  String *pSVar2;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStackY_b8 [32];
  ulong in_stack_ffffffffffffff68;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffff78;
  ulong *in_stack_ffffffffffffff80;
  ushort *local_78;
  __POSITION *local_70;
  CRegKey local_68;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> local_40;
  
  local_40.field_0x28 = __security_cookie ^ (ulonglong)auStackY_b8;
  Base::String::String
            ((String *)&local_78,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  ATL::CSimpleStringT<unsigned_short,0>::AppendChar
            ((CSimpleStringT<unsigned_short,0> *)&local_78,0x5c);
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)&local_78,(ushort *)&DAT_1800b1750);
  local_68.pad_0x0 = (undefined1  [8])0x0;
  local_68.field_0x8 = 0;
  local_68.field_0x10 = 0;
  lVar1 = ATL::CRegKey::Create
                    (&local_68,(HKEY__ *)0xffffffff80000001,local_78,param_4,
                     in_stack_ffffffffffffff68,0x2001f,in_stack_ffffffffffffff78,
                     in_stack_ffffffffffffff80);
  if (lVar1 == 0) {
    local_70 = (__POSITION *)*param_1;
    uVar3 = 0;
    while (local_70 != (__POSITION *)0x0) {
      this = &local_40;
      uVar4 = uVar3;
      lVar1 = StringCchPrintfW((ushort *)this,0x14,(ushort *)L"MRU%02d");
      if (lVar1 < 0) {
        ATL::CRegKey::Close(&local_68);
        ATL::CStringData::Release((CStringData *)(local_78 + -0xc));
        return;
      }
      pSVar2 = ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::GetNext
                         (this,&local_70);
      ATL::CRegKey::SetStringValue(&local_68,(ushort *)&local_40,*(ushort **)pSVar2,uVar4);
      uVar3 = uVar3 + 1;
    }
  }
  ATL::CRegKey::Close(&local_68);
  ATL::CStringData::Release((CStringData *)(local_78 + -0xc));
  return;
}

