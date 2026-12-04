// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIInfoCollection
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIInfoCollection::GhidraQ_scalar_deleting_destructor
// Address: 18001a420   Size: 66 bytes
// Mangled: ??_GUIInfoCollection@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UIInfoCollection::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIInfoCollection___scalar_deleting_destructor_(UIInfoCollection *self,uint param_1)

{
  self->vftable = (UIInfoCollection_vtbl *)&ImagingEngine_UIInfoCollection___vftable_;
  ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__RemoveAll((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
               *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIInfoCollection__CopyTo
// Address: 18001a4c0   Size: 273 bytes
// Mangled: ?CopyTo@UIInfoCollection@ImagingEngine@@UEAAXPEAUIUIInfoCollectionNative@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__UIInfoCollection__CopyTo(struct
   ImagingEngine__IUIInfoCollectionNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIInfoCollection__CopyTo(UIInfoCollection *self,IUIInfoCollectionNative *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auStack_98[32];
  UIInfo local_78;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  puVar1 = &self->field_0x8;
  if (self->field_0x10 != 0) {
    for (uVar2 = 0; (uint)uVar2 < *(uint *)&self->field_0x18; uVar2 = (ulonglong)((uint)uVar2 + 1))
    {
      if (*(longlong *)(*puVar1 + uVar2 * 8) != 0) {
        puVar4 = *(undefined8 **)(*puVar1 + uVar2 * 8);
        goto LAB_18001a5a3;
      }
    }
  }
  puVar4 = (undefined8 *)0x0;
LAB_18001a5a3:
  do {
    if (puVar4 == (undefined8 *)0x0) {
      return;
    }
    UIInfo__UIInfo(&local_78);
    puVar5 = (undefined8 *)puVar4[0xb];
    if (puVar5 == (undefined8 *)0x0) {
      uVar2 = (ulonglong)*(uint *)(puVar4 + 0xc) % (ulonglong)*(uint *)&self->field_0x18;
      do {
        uVar3 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar3;
        puVar5 = (undefined8 *)0x0;
        if (*(uint *)&self->field_0x18 <= uVar3) break;
        puVar5 = *(undefined8 **)(*puVar1 + uVar2 * 8);
      } while (puVar5 == (undefined8 *)0x0);
    }
    GhidraSub((void *)&(local_78.pad_0x0), 0, 8) = puVar4[1];
    GhidraSub((void *)&(local_78.pad_0x0), 8, 8) = puVar4[2];
    GhidraSub((void *)&(local_78.pad_0x0), 16, 8) = puVar4[3];
    GhidraSub((void *)&(local_78.pad_0x0), 24, 8) = puVar4[4];
    GhidraSub((void *)&(local_78.pad_0x0), 32, 8) = puVar4[5];
    GhidraSub((void *)&(local_78.pad_0x0), 40, 8) = puVar4[6];
    GhidraSub((void *)&(local_78.pad_0x0), 48, 4) = *(undefined4 *)(puVar4 + 7);
    GhidraSub((void *)&(local_78.pad_0x0), 52, 4) = *(undefined4 *)((longlong)puVar4 + 0x3c);
    GhidraSub((void *)&(local_78.pad_0x0), 56, 4) = *(undefined4 *)(puVar4 + 8);
    GhidraSub((void *)&(local_78.pad_0x0), 60, 4) = *(undefined4 *)((longlong)puVar4 + 0x44);
    GhidraSub((void *)&(local_78.field_0x40), 0, 4) = *(undefined4 *)(puVar4 + 9);
    GhidraSub((void *)&(local_78.field_0x40), 4, 4) = *(undefined4 *)((longlong)puVar4 + 0x4c);
    GhidraSub((void *)&(local_78.field_0x48), 0, 4) = *(undefined4 *)(puVar4 + 10);
    GhidraSub((void *)&(local_78.field_0x48), 4, 4) = *(undefined4 *)((longlong)puVar4 + 0x54);
    (**(code **)(*(longlong *)param_1 + 0x28))(param_1,*puVar4,&local_78);
    puVar4 = puVar5;
  } while( true );
}

// ==========================================================================
// ImagingEngine__UIInfoCollection__Create
// Address: 18001a5d8   Size: 242 bytes
// Mangled: ?Create@UIInfoCollection@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__UIInfoCollection__Create(class
   ImagingEngine__UIInfoCollection * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__UIInfoCollection__Create(UIInfoCollection **param_1)

{
  UIInfoCollection *pUVar1;
  UIInfoCollection_vtbl *pUVar2;
  
  pUVar1 = BasePrivate__New(0x68,true);
  pUVar2 = (UIInfoCollection_vtbl *)0x0;
  if (pUVar1 == (UIInfoCollection *)0x0) {
    *param_1 = (UIInfoCollection *)0x0;
  }
  else {
    pUVar1->vftable = (UIInfoCollection_vtbl *)&ImagingEngine_UIInfoCollection___vftable_;
    pUVar1->field_0x8 = 0;
    pUVar1->field_0x10 = 0;
    *(undefined4 *)&pUVar1->field_0x18 = 0x11;
    pUVar1[1].field_0x8 = 0xffffffff;
    pUVar1[1].field_0x10 = 0;
    *(undefined4 *)&pUVar1[1].field_0x18 = 0;
    *(undefined4 *)((longlong)&pUVar1[1].field_0x18 + 4) = 10;
    pUVar1[2].vftable = (UIInfoCollection_vtbl *)0x0;
    pUVar1[2].field_0x8 = 0;
    *(undefined4 *)((longlong)&pUVar1->field_0x18 + 4) = 0x3f400000;
    *(undefined4 *)&pUVar1[1].vftable = 0x3e800000;
    *(undefined4 *)((longlong)&pUVar1[1].vftable + 4) = 0x40100000;
    ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__UpdateRehashThresholds
              ((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                *)&pUVar1->field_0x8);
    *(int *)&pUVar1[2].field_0x18 = (int)pUVar2;
    pUVar1->vftable =
         (UIInfoCollection_vtbl *)
         &ImagingEngine_UIInfoCollection___vftable__for__ImagingEngine__UIInfoCollection__;
    pUVar1[2].field_0x10 =
         &ImagingEngine_UIInfoCollection___vftable__for__Base__RefCountBase__;
    pUVar1[3].vftable = pUVar2;
    if (pUVar1 == (UIInfoCollection *)0x0) {
      *param_1 = (UIInfoCollection *)0x0;
    }
    else {
      (*pUVar1->vftable->_o__purecall_0x8)(pUVar1);
      *param_1 = pUVar1;
      (*pUVar1->vftable->_o__purecall_0x8)(pUVar1);
      (*pUVar1->vftable->_o__purecall_0x10)(pUVar1);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__UIInfoCollection__GetUIInfo
// Address: 18001a7c0   Size: 178 bytes
// Mangled: ?GetUIInfo@UIInfoCollection@ImagingEngine@@UEBA_NPEBXPEAUUIInfo@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl ImagingEngine__UIInfoCollection__GetUIInfo(void const *
   __ptr64,struct ImagingEngine__UIInfo * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__UIInfoCollection__GetUIInfo(UIInfoCollection *self,void *param_1,UIInfo *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  CNode *pCVar10;
  void *local_res10 [2];
  undefined1 auStackY_a8[32];
  uint local_78 [2];
  CNode *local_70;
  UIInfo local_68;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_a8;
  local_res10[0] = param_1;
  UIInfo__UIInfo(&local_68);
  local_78[1] = 0;
  local_78[0] = 0;
  pCVar10 = ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__GetNode((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                       *)&self->field_0x8,local_res10,local_78 + 1,local_78,&local_70);
  if (pCVar10 != (CNode *)0x0) {
    uVar1 = *(undefined8 *)(pCVar10 + 0x10);
    uVar2 = *(undefined8 *)(pCVar10 + 0x18);
    uVar3 = *(undefined8 *)(pCVar10 + 0x20);
    uVar4 = *(undefined8 *)(pCVar10 + 0x28);
    uVar5 = *(undefined8 *)(pCVar10 + 0x30);
    uVar6 = *(undefined8 *)(pCVar10 + 0x38);
    uVar7 = *(undefined8 *)(pCVar10 + 0x40);
    uVar8 = *(undefined8 *)(pCVar10 + 0x48);
    uVar9 = *(undefined8 *)(pCVar10 + 0x50);
    *(undefined8 *)param_2->pad_0x0 = *(undefined8 *)(pCVar10 + 8);
    *(undefined8 *)(param_2->pad_0x0 + 8) = uVar1;
    *(undefined8 *)(param_2->pad_0x0 + 0x10) = uVar2;
    *(undefined8 *)(param_2->pad_0x0 + 0x18) = uVar3;
    *(undefined8 *)(param_2->pad_0x0 + 0x20) = uVar4;
    *(undefined8 *)(param_2->pad_0x0 + 0x28) = uVar5;
    *(undefined8 *)(param_2->pad_0x0 + 0x30) = uVar6;
    *(undefined8 *)(param_2->pad_0x0 + 0x38) = uVar7;
    param_2->field_0x40 = uVar8;
    param_2->field_0x48 = uVar9;
  }
  return pCVar10 != (CNode *)0x0;
}

// ==========================================================================
// ImagingEngine__UIInfoCollection__RemoveAll
// Address: 18001adb0   Size: 9 bytes
// Mangled: ?RemoveAll@UIInfoCollection@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIInfoCollection__RemoveAll(void) __ptr64 */

void __thiscall ImagingEngine__UIInfoCollection__RemoveAll(UIInfoCollection *self)

{
  ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__RemoveAll((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
               *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__UIInfoCollection__RemoveUIInfo
// Address: 18001ae20   Size: 91 bytes
// Mangled: ?RemoveUIInfo@UIInfoCollection@ImagingEngine@@UEAA_NPEBX@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__UIInfoCollection__RemoveUIInfo(void const * __ptr64)
   __ptr64 */

bool __thiscall ImagingEngine__UIInfoCollection__RemoveUIInfo(UIInfoCollection *self,void *param_1)

{
  CNode *pCVar1;
  uint local_res8 [2];
  void *local_res10;
  uint local_res18 [2];
  CNode *local_res20;
  
  local_res18[0] = 0;
  local_res8[0] = 0;
  local_res20 = (CNode *)0x0;
  local_res10 = param_1;
  pCVar1 = ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__GetNode((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                      *)&self->field_0x8,&local_res10,local_res18,local_res8,&local_res20);
  if (pCVar1 != (CNode *)0x0) {
    ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__RemoveNode((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                  *)&self->field_0x8,pCVar1,local_res20);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ImagingEngine__UIInfoCollection__SetUIInfo
// Address: 18001b000   Size: 28 bytes
// Mangled: ?SetUIInfo@UIInfoCollection@ImagingEngine@@UEAAXPEBXPEAUUIInfo@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIInfoCollection__SetUIInfo(void const *
   __ptr64,struct ImagingEngine__UIInfo * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIInfoCollection__SetUIInfo(UIInfoCollection *self,void *param_1,UIInfo *param_2)

{
  void *local_res10 [3];
  
  local_res10[0] = param_1;
  ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__SetAt((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
           *)&self->field_0x8,local_res10,param_2);
  return;
}

