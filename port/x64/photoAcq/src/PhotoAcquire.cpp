// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquire
#include "../types.h"

// ==========================================================================
// PhotoAcquire__GhidraQ_vector_deleting_destructor
// Address: 18002dd40   Size: 43 bytes
// Mangled: ??_EPhotoAcquire@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquire::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall PhotoAcquire___vector_deleting_destructor_(PhotoAcquire *self,uint param_1)

{
  self->vftable = (PhotoAcquire_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// PhotoAcquire__Acquire
// Address: 18002dd80   Size: 336 bytes
// Mangled: ?Acquire@PhotoAcquire@@UEAAJPEAUIPhotoAcquireSource@@HPEAUHWND__@@PEBGPEAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquire__Acquire(struct IPhotoAcquireSource *
   __ptr64,int,struct HWND__ * __ptr64,unsigned short const * __ptr64,struct IPhotoAcquireProgressCB
   * __ptr64) __ptr64 */

long __thiscall
PhotoAcquire__Acquire
          (PhotoAcquire *self,IPhotoAcquireSource *param_1,int param_2,HWND__ *param_3,
          ushort *param_4,IPhotoAcquireProgressCB *param_5)

{
  BOOL BVar1;
  long lVar2;
  HWND__ *pHVar3;
  IPhotoAcquire *local_res10;
  ulonglong in_stack_ffffffffffffffa8;
  IPhotoAcquisitionWizard *local_38 [4];
  
  if (param_1 == (IPhotoAcquireSource *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    pHVar3 = (HWND__ *)0x0;
    if (param_3 != (HWND__ *)0x0) {
      BVar1 = IsWindow(param_3);
      if (BVar1 != 0) {
        BVar1 = IsWindowVisible(param_3);
        if (BVar1 != 0) {
          pHVar3 = param_3;
        }
      }
    }
    if (param_2 == 0) {
      local_res10 = (IPhotoAcquire *)0x0;
      lVar2 = PhotoAcquireInternal_CreateInstance(&local_res10);
      if ((-1 < lVar2) &&
         (lVar2 = (**(code **)(*(longlong *)local_res10 + 0x20))
                            (local_res10,param_1,0,pHVar3,param_4,param_5), -1 < lVar2)) {
        lVar2 = (**(code **)(*(longlong *)local_res10 + 0x28))(local_res10,&self->field_0x10);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
    }
    else {
      local_38[0] = (IPhotoAcquisitionWizard *)0x0;
      lVar2 = PhotoAcquisitionWizard_CreateInstance(local_38);
      if (-1 < lVar2) {
        (**(code **)(*(longlong *)local_38[0] + 0x20))
                  (local_38[0],pHVar3,param_1,param_5,in_stack_ffffffffffffffa8 & 0xffffffff00000000
                   ,&self->field_0x10);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)local_38);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoAcquire__CreatePhotoSource
// Address: 18002e1a0   Size: 10 bytes
// Mangled: ?CreatePhotoSource@PhotoAcquire@@UEAAJPEBGPEAPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquire__CreatePhotoSource(unsigned short const *
   __ptr64,struct IPhotoAcquireSource * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquire__CreatePhotoSource(PhotoAcquire *self,ushort *param_1,IPhotoAcquireSource **param_2)

{
  long lVar1;
  
  lVar1 = AcquisitionHelpers__CreatePhotoSourceHelper(param_1,0,param_2);
  return lVar1;
}

// ==========================================================================
// PhotoAcquire__EnumResults
// Address: 18002e1b0   Size: 437 bytes
// Mangled: ?EnumResults@PhotoAcquire@@UEAAJPEAPEAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquire__EnumResults(struct IEnumString * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall PhotoAcquire__EnumResults(PhotoAcquire *self,IEnumString **param_1)

{
  longlong *plVar1;
  undefined1 auVar2[16];
  int iVar3;
  __uint64 _Var4;
  ushort **_Dst;
  String *pSVar5;
  CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
  *this_00;
  CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
  *this_01;
  void *pvVar6;
  ulonglong uVar7;
  ushort *local_res20;
  CAtlArray__unsigned_short_ptr64_ATL_CElementTraits_unsigned_short_ptr64 local_50;
  undefined4 local_38;
  
  if (param_1 == (IEnumString **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (IEnumString *)0x0;
  iVar3 = 0;
  GhidraArrFill((void *)&(local_50.pad_0x0), (undefined8)0x0, 8);
  uVar7 = 0;
  local_50.field_0x8 = 0;
  local_50.field_0x10 = 0;
  local_38 = 0;
  if (self->field_0x10 != 0) {
    while (iVar3 == 0) {
      local_res20 = (ushort *)0x0;
      plVar1 = (longlong *)self->field_0x10;
      iVar3 = (**(code **)(*plVar1 + 0x18))(plVar1,1,&local_res20);
      if (iVar3 == 0) {
        ATL__CAtlArray__unsigned_short_ptr64_ATL_CElementTraits_unsigned_short_ptr64__Add
                  (&local_50,&local_res20);
        uVar7 = local_50.field_0x8;
      }
    }
    if (iVar3 < 0) goto LAB_18002e367;
  }
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = uVar7;
  _Var4 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var4 = 0xffffffffffffffff;
  }
  _Dst = BasePrivate__New(_Var4,false);
  if (_Dst == (ushort **)0x0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    memset(_Dst,0,uVar7 * 8);
    _Var4 = 0;
    if (uVar7 != 0) {
      do {
        pSVar5 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                           ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)&local_50,
                            _Var4);
        _Dst[_Var4] = *(ushort **)pSVar5;
        _Var4 = _Var4 + 1;
      } while (_Var4 < uVar7);
    }
    pvVar6 = (void *)0x0;
    this_00 = BasePrivate__New(0x40,false);
    if ((this_00 ==
         (CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
          *)0x0) ||
       (this_01 = (CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
                   *)ATL__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
                               (this_00,pvVar6),
       this_01 ==
       (CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
        *)0x0)) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      iVar3 = ATL__CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64__Init(this_01,_Dst,_Dst + uVar7,(IUnknown *)0x0,3);
      if ((-1 < iVar3) &&
         (iVar3 = (*(code *)**(undefined8 **)this_01->pad_0x0)
                            (this_01,&_GUID_00000101_0000_0000_c000_000000000046,param_1), iVar3 < 0
         )) {
        (**(code **)(*(longlong *)this_01->pad_0x0 + 0x10))(this_01);
      }
    }
    BasePrivate__Delete(_Dst);
  }
LAB_18002e367:
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)&local_50);
  return iVar3;
}

// ==========================================================================
// PhotoAcquire__UpdateRegistry
// Address: 18002e830   Size: 16 bytes
// Mangled: ?UpdateRegistry@PhotoAcquire@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl PhotoAcquire__UpdateRegistry(int) */

long __cdecl PhotoAcquire__UpdateRegistry(int param_1)

{
  long lVar1;
  undefined4 in_register_0000000c;
  
  lVar1 = ATL__CAtlModule__UpdateRegistryFromResourceS
                    ((CAtlModule *)CONCAT44(in_register_0000000c,param_1),0x197,param_1,
                     (_ATL_REGMAP_ENTRY *)0x0);
  return lVar1;
}

