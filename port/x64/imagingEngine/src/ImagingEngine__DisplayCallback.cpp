// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__DisplayCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine__DisplayCallback::GhidraQ_scalar_deleting_destructor
// Address: 180011830   Size: 77 bytes
// Mangled: ??_GDisplayCallback@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__DisplayCallback::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__DisplayCallback___scalar_deleting_destructor_(DisplayCallback *self,uint param_1)

{
  self->vftable = (DisplayCallback_vtbl *)&ImagingEngine_DisplayCallback___vftable_;
  if ((DisplayLock *)self->field_0x28 != (DisplayLock *)0x0) {
    Device__DisplayLock___scalar_deleting_destructor_((DisplayLock *)self->field_0x28,param_1);
    self->field_0x28 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__DisplayCallback__Create
// Address: 180011d9c   Size: 202 bytes
// Mangled: ?Create@DisplayCallback@ImagingEngine@@SAXPEAUHWND__@@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAVImagingDevice@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__DisplayCallback__Create(struct HWND__ * __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,class
   ImagingEngine__ImagingDevice * __ptr64,class ImagingEngine__DisplayCallback * __ptr64 * __ptr64)
    */

void __cdecl
ImagingEngine__DisplayCallback__Create
          (HWND__ *param_1,PointT__ImagingEngine_IntegerTypes *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,ImagingDevice *param_4,
          DisplayCallback **param_5)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_18 [2];
  
  local_18[0] = BasePrivate__New(0x48,true);
  if (local_18[0] != (ColorManagementEffect *)0x0) {
    local_18[0]->field_0x28 = 0;
    *(undefined4 *)(local_18[0]->pad_0x30 + 0x10) = 0;
    local_18[0]->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_DisplayCallback___vftable__for__ImagingEngine__DisplayCallback__;
    *(undefined ***)(local_18[0]->pad_0x30 + 8) =
         &CallbackObject_ImagingEngine_DisplayCallback___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_18,local_18[0]);
  pCVar1 = local_18[0];
  ImagingEngine__DisplayCallback__Initialize((DisplayCallback *)local_18[0],param_1,param_2,param_3,param_4);
  *param_5 = (DisplayCallback *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__DisplayCallback__Initialize
// Address: 180012994   Size: 194 bytes
// Mangled: ?Initialize@DisplayCallback@ImagingEngine@@AEAAXPEAUHWND__@@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAVImagingDevice@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__DisplayCallback__Initialize(struct HWND__ * __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,class
   ImagingEngine__ImagingDevice * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__DisplayCallback__Initialize
          (DisplayCallback *self,HWND__ *param_1,PointT__ImagingEngine_IntegerTypes *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,ImagingDevice *param_4)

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
  self->field_0x8 = *(undefined8 *)param_2;
  uVar2 = *(undefined4 *)(param_3->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&param_3->field_0x8;
  uVar4 = *(undefined4 *)((longlong)&param_3->field_0x8 + 4);
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)param_3->pad_0x0;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = uVar2;
  *(undefined4 *)&self->field_0x18 = uVar3;
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = uVar4;
  self->field_0x20 = param_4;
  self->field_0x30 = param_1;
  uVar5 = (uint)CONCAT71((int7)((ulonglong)param_1 >> 8),1);
  this_01 = BasePrivate__New(0x28,true);
  if (this_01 == (DisplayLock *)0x0) {
    this_01 = (DisplayLock *)0x0;
  }
  else {
    plVar1 = *(longlong **)param_4->pad_0x0;
    ATL__CCritSecLock__CCritSecLock
              ((CCritSecLock *)this_01,(_RTL_CRITICAL_SECTION *)(plVar1 + 3),(bool)uVar6);
    this_01->field_0x18 = param_1;
    *(undefined1 *)&this_01->field_0x20 = 0;
    this_01->field_0x10 = plVar1;
    uVar5 = (int)self + 0x10;
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  this_00 = (DisplayLock *)self->field_0x28;
  if (this_00 != this_01) {
    if (this_00 != (DisplayLock *)0x0) {
      Device__DisplayLock___scalar_deleting_destructor_(this_00,uVar5);
    }
    self->field_0x28 = this_01;
  }
  return;
}

// ==========================================================================
// ImagingEngine__DisplayCallback__ProcessBuffer
// Address: 1800137e0   Size: 216 bytes
// Mangled: ?ProcessBuffer@DisplayCallback@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__DisplayCallback__ProcessBuffer(class
   ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__DisplayCallback__ProcessBuffer
          (DisplayCallback *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          SourceContext *param_3)

{
  int *piVar1;
  undefined1 auStackY_88[32];
  tagPOINT local_50;
  RectT__ImagingEngine_IntegerTypes local_48;
  RectT__ImagingEngine_IntegerTypes local_38;
  ulonglong local_28;
  
  if (param_1 != (ImageBuffer *)0x0) {
    local_28 = __security_cookie ^ (ulonglong)auStackY_88;
    memcpy(&(local_48.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_48.pad_0x0));
    local_48.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_48,(tagRECT *)param_2);
    piVar1 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                              ((PointT__ImagingEngine_IntegerTypes *)&self->field_0x8);
    RectT__ImagingEngine_IntegerTypes__OffsetRect(&local_48,*piVar1,piVar1[1]);
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_48,(tagRECT *)&self->field_0x10);
    memcpy(&(local_38.pad_0x0), &(local_48.pad_0x0), sizeof(local_38.pad_0x0));
    local_38.field_0x8 = local_48.field_0x8;
    {
      int ox = *(int *)&self->field_0x8 - *(int *)(param_1->field_0x8 + 0xc);
      int oy = *(int *)((char *)&self->field_0x8 + 4) - *(int *)(param_1->field_0x8 + 0x10);
      RectT__ImagingEngine_IntegerTypes__OffsetRect(&local_38, ox, oy);
    }
    ImagingDevice__Display
              ((ImagingDevice *)self->field_0x20,(DisplayLock *)self->field_0x28,param_1,&local_38,
               (PointT__ImagingEngine_IntegerTypes *)&local_48);
  }
  return;
}

// ==========================================================================
// ImagingEngine__DisplayCallback__Reset
// Address: 180013f60   Size: 11 bytes
// Mangled: ?Reset@DisplayCallback@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__DisplayCallback__Reset(bool) __ptr64 */

bool __thiscall ImagingEngine__DisplayCallback__Reset(DisplayCallback *self,bool param_1)

{
  *(undefined1 *)(self->field_0x28 + 0x20) = 0;
  return true;
}

