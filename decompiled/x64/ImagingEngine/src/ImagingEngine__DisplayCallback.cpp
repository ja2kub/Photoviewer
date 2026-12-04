// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DisplayCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::DisplayCallback::`scalar_deleting_destructor'
// Address: 180011830   Size: 77 bytes
// Mangled: ??_GDisplayCallback@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::DisplayCallback::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::DisplayCallback::_scalar_deleting_destructor_(DisplayCallback *this,uint param_1)

{
  this->vftable = (DisplayCallback_vtbl *)&_vftable_;
  if ((DisplayLock *)this->field_0x28 != (DisplayLock *)0x0) {
    Device::DisplayLock::_scalar_deleting_destructor_((DisplayLock *)this->field_0x28,param_1);
    this->field_0x28 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::DisplayCallback::Create
// Address: 180011d9c   Size: 202 bytes
// Mangled: ?Create@DisplayCallback@ImagingEngine@@SAXPEAUHWND__@@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAVImagingDevice@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::DisplayCallback::Create(struct HWND__ * __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,class
   ImagingEngine::ImagingDevice * __ptr64,class ImagingEngine::DisplayCallback * __ptr64 * __ptr64)
    */

void __cdecl
ImagingEngine::DisplayCallback::Create
          (HWND__ *param_1,PointT<ImagingEngine::IntegerTypes> *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,ImagingDevice *param_4,
          DisplayCallback **param_5)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_18 [2];
  
  local_18[0] = BasePrivate::New(0x48,true);
  if (local_18[0] != (ColorManagementEffect *)0x0) {
    local_18[0]->field_0x28 = 0;
    *(undefined4 *)(local_18[0]->pad_0x30 + 0x10) = 0;
    local_18[0]->vftable =
         (ColorManagementEffect_vtbl *)
         &CallbackObject<ImagingEngine::DisplayCallback>::
          _vftable__for__ImagingEngine__DisplayCallback__;
    *(undefined ***)(local_18[0]->pad_0x30 + 8) =
         &CallbackObject<ImagingEngine::DisplayCallback>::_vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_18,local_18[0]);
  pCVar1 = local_18[0];
  Initialize((DisplayCallback *)local_18[0],param_1,param_2,param_3,param_4);
  *param_5 = (DisplayCallback *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DisplayCallback::Initialize
// Address: 180012994   Size: 194 bytes
// Mangled: ?Initialize@DisplayCallback@ImagingEngine@@AEAAXPEAUHWND__@@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAVImagingDevice@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::DisplayCallback::Initialize(struct HWND__ * __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,class
   ImagingEngine::ImagingDevice * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::DisplayCallback::Initialize
          (DisplayCallback *this,HWND__ *param_1,PointT<ImagingEngine::IntegerTypes> *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,ImagingDevice *param_4)

{
  longlong *plVar1;
  DisplayLock *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  DisplayLock *this_01;
  uint uVar5;
  undefined1 uVar6;
  
  uVar6 = SUB81(param_2,0);
  this->field_0x8 = *(undefined8 *)param_2;
  uVar2 = *(undefined4 *)(param_3->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&param_3->field_0x8;
  uVar4 = *(undefined4 *)((longlong)&param_3->field_0x8 + 4);
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)param_3->pad_0x0;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = uVar2;
  *(undefined4 *)&this->field_0x18 = uVar3;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = uVar4;
  this->field_0x20 = param_4;
  this->field_0x30 = param_1;
  uVar5 = (uint)CONCAT71((int7)((ulonglong)param_1 >> 8),1);
  this_01 = BasePrivate::New(0x28,true);
  if (this_01 == (DisplayLock *)0x0) {
    this_01 = (DisplayLock *)0x0;
  }
  else {
    plVar1 = *(longlong **)param_4->pad_0x0;
    ATL::CCritSecLock::CCritSecLock
              ((CCritSecLock *)this_01,(_RTL_CRITICAL_SECTION *)(plVar1 + 3),(bool)uVar6);
    this_01->field_0x18 = param_1;
    *(undefined1 *)&this_01->field_0x20 = 0;
    this_01->field_0x10 = plVar1;
    uVar5 = (int)this + 0x10;
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  this_00 = (DisplayLock *)this->field_0x28;
  if (this_00 != this_01) {
    if (this_00 != (DisplayLock *)0x0) {
      Device::DisplayLock::_scalar_deleting_destructor_(this_00,uVar5);
    }
    this->field_0x28 = this_01;
  }
  return;
}

// ==========================================================================
// ImagingEngine::DisplayCallback::ProcessBuffer
// Address: 1800137e0   Size: 216 bytes
// Mangled: ?ProcessBuffer@DisplayCallback@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::DisplayCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::DisplayCallback::ProcessBuffer
          (DisplayCallback *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          SourceContext *param_3)

{
  int *piVar1;
  undefined1 auStackY_88 [32];
  tagPOINT local_50;
  RectT<ImagingEngine::IntegerTypes> local_48;
  RectT<ImagingEngine::IntegerTypes> local_38;
  ulonglong local_28;
  
  if (param_1 != (ImageBuffer *)0x0) {
    local_28 = __security_cookie ^ (ulonglong)auStackY_88;
    local_48.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
    local_48.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_48,(tagRECT *)param_2);
    piVar1 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                              ((PointT<ImagingEngine::IntegerTypes> *)&this->field_0x8);
    RectT<ImagingEngine::IntegerTypes>::OffsetRect(&local_48,*piVar1,piVar1[1]);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_48,(tagRECT *)&this->field_0x10);
    local_38.pad_0x0 = local_48.pad_0x0;
    local_38.field_0x8 = local_48.field_0x8;
    piVar1 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                              ((PointT<ImagingEngine::IntegerTypes> *)&this->field_0x8,&local_50);
    RectT<ImagingEngine::IntegerTypes>::OffsetRect(&local_38,*piVar1,piVar1[1]);
    ImagingDevice::Display
              ((ImagingDevice *)this->field_0x20,(DisplayLock *)this->field_0x28,param_1,&local_38,
               (PointT<ImagingEngine::IntegerTypes> *)&local_48);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DisplayCallback::Reset
// Address: 180013f60   Size: 11 bytes
// Mangled: ?Reset@DisplayCallback@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::DisplayCallback::Reset(bool) __ptr64 */

bool __thiscall ImagingEngine::DisplayCallback::Reset(DisplayCallback *this,bool param_1)

{
  *(undefined1 *)(this->field_0x28 + 0x20) = 0;
  return true;
}

