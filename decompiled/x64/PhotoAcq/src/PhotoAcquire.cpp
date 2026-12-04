// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquire
#include "../types.h"

// ==========================================================================
// PhotoAcquire::`vector_deleting_destructor'
// Address: 18002dd40   Size: 43 bytes
// Mangled: ??_EPhotoAcquire@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquire::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall PhotoAcquire::_vector_deleting_destructor_(PhotoAcquire *this,uint param_1)

{
  this->vftable = (PhotoAcquire_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// PhotoAcquire::Acquire
// Address: 18002dd80   Size: 336 bytes
// Mangled: ?Acquire@PhotoAcquire@@UEAAJPEAUIPhotoAcquireSource@@HPEAUHWND__@@PEBGPEAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquire::Acquire(struct IPhotoAcquireSource *
   __ptr64,int,struct HWND__ * __ptr64,unsigned short const * __ptr64,struct IPhotoAcquireProgressCB
   * __ptr64) __ptr64 */

long __thiscall
PhotoAcquire::Acquire
          (PhotoAcquire *this,IPhotoAcquireSource *param_1,int param_2,HWND__ *param_3,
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
        lVar2 = (**(code **)(*(longlong *)local_res10 + 0x28))(local_res10,&this->field_0x10);
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
    }
    else {
      local_38[0] = (IPhotoAcquisitionWizard *)0x0;
      lVar2 = PhotoAcquisitionWizard_CreateInstance(local_38);
      if (-1 < lVar2) {
        (**(code **)(*(longlong *)local_38[0] + 0x20))
                  (local_38[0],pHVar3,param_1,param_5,in_stack_ffffffffffffffa8 & 0xffffffff00000000
                   ,&this->field_0x10);
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)local_38);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoAcquire::CreatePhotoSource
// Address: 18002e1a0   Size: 10 bytes
// Mangled: ?CreatePhotoSource@PhotoAcquire@@UEAAJPEBGPEAPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquire::CreatePhotoSource(unsigned short const *
   __ptr64,struct IPhotoAcquireSource * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquire::CreatePhotoSource(PhotoAcquire *this,ushort *param_1,IPhotoAcquireSource **param_2)

{
  long lVar1;
  
  lVar1 = AcquisitionHelpers::CreatePhotoSourceHelper(param_1,0,param_2);
  return lVar1;
}

// ==========================================================================
// PhotoAcquire::EnumResults
// Address: 18002e1b0   Size: 437 bytes
// Mangled: ?EnumResults@PhotoAcquire@@UEAAJPEAPEAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquire::EnumResults(struct IEnumString * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall PhotoAcquire::EnumResults(PhotoAcquire *this,IEnumString **param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  int iVar3;
  __uint64 _Var4;
  ushort **_Dst;
  String *pSVar5;
  CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
  *this_00;
  CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
  *this_01;
  void *pvVar6;
  ulonglong uVar7;
  ushort *local_res20;
  CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_> local_50;
  undefined4 local_38;
  
  if (param_1 == (IEnumString **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (IEnumString *)0x0;
  iVar3 = 0;
  local_50.pad_0x0 = (undefined1  [8])0x0;
  uVar7 = 0;
  local_50.field_0x8 = 0;
  local_50.field_0x10 = 0;
  local_38 = 0;
  if (this->field_0x10 != 0) {
    while (iVar3 == 0) {
      local_res20 = (ushort *)0x0;
      plVar1 = (longlong *)this->field_0x10;
      iVar3 = (**(code **)(*plVar1 + 0x18))(plVar1,1,&local_res20);
      if (iVar3 == 0) {
        ATL::CAtlArray<unsigned_short*___ptr64,ATL::CElementTraits<unsigned_short*___ptr64>_>::Add
                  (&local_50,&local_res20);
        uVar7 = local_50.field_0x8;
      }
    }
    if (iVar3 < 0) goto LAB_18002e367;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar7;
  _Var4 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var4 = 0xffffffffffffffff;
  }
  _Dst = BasePrivate::New(_Var4,false);
  if (_Dst == (ushort **)0x0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    memset(_Dst,0,uVar7 * 8);
    _Var4 = 0;
    if (uVar7 != 0) {
      do {
        pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                           ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)&local_50,
                            _Var4);
        _Dst[_Var4] = *(ushort **)pSVar5;
        _Var4 = _Var4 + 1;
      } while (_Var4 < uVar7);
    }
    pvVar6 = (void *)0x0;
    this_00 = BasePrivate::New(0x40,false);
    if ((this_00 ==
         (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
          *)0x0) ||
       (this_01 = (CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
                   *)ATL::
                     CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
                     ::
                     CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
                               (this_00,pvVar6),
       this_01 ==
       (CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
        *)0x0)) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      iVar3 = ATL::
              CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
              ::Init(this_01,_Dst,_Dst + uVar7,(IUnknown *)0x0,3);
      if ((-1 < iVar3) &&
         (iVar3 = (*(code *)**(undefined8 **)this_01->pad_0x0)
                            (this_01,&_GUID_00000101_0000_0000_c000_000000000046,param_1), iVar3 < 0
         )) {
        (**(code **)(*(longlong *)this_01->pad_0x0 + 0x10))(this_01);
      }
    }
    BasePrivate::Delete(_Dst);
  }
LAB_18002e367:
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)&local_50);
  return iVar3;
}

// ==========================================================================
// PhotoAcquire::UpdateRegistry
// Address: 18002e830   Size: 16 bytes
// Mangled: ?UpdateRegistry@PhotoAcquire@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl PhotoAcquire::UpdateRegistry(int) */

long __cdecl PhotoAcquire::UpdateRegistry(int param_1)

{
  long lVar1;
  undefined4 in_register_0000000c;
  
  lVar1 = ATL::CAtlModule::UpdateRegistryFromResourceS
                    ((CAtlModule *)CONCAT44(in_register_0000000c,param_1),0x197,param_1,
                     (_ATL_REGMAP_ENTRY *)0x0);
  return lVar1;
}

