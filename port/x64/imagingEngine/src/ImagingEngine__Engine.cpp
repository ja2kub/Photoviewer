// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Engine
#include "../types.h"

// ==========================================================================
// ImagingEngine__Engine__Engine
// Address: 18000402c   Size: 703 bytes
// Mangled: ??0Engine@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: __cdecl ImagingEngine__Engine__Engine(void) __ptr64 */

Engine * __thiscall ImagingEngine__Engine__Engine(Engine *self)

{
  ColorProfileManager *this_00;
  DeviceInfo *this_01;
  longlong lVar1;
  ImagingDevice *pIVar2;
  undefined1 auVar3[16];
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ColorProfileManager *pCVar8;
  ulonglong uVar9;
  __uint64 _Var10;
  ulonglong *puVar11;
  HMONITOR__ *pHVar12;
  ImagingDevice *pIVar13;
  MemoryManager *this_02;
  undefined8 in_RDX;
  undefined8 uVar14;
  SystemMemoryManager *pSVar15;
  DeviceInfo *pDVar16;
  ulonglong uVar17;
  uint in_stack_ffffffffffffffc0;
  
  self->vftable = (Engine_vtbl *)&ImagingEngine_Engine___vftable_;
  self->field_0x8 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  *(undefined1 *)&self->field_0x28 = 1;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x30);
  DVar4 = GetCurrentThreadId();
  *(DWORD *)&self->field_0x58 = DVar4;
  self->field_0x60 = 0;
  ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
            ((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
              *)&self->field_0x68,17u,0.75f,0.25f,2.25f,10u);
  EngineRegistry__Initialize();
  uVar5 = (uint)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
  pCVar8 = BasePrivate__New(0x40,true);
  if (pCVar8 == (ColorProfileManager *)0x0) {
    pCVar8 = (ColorProfileManager *)0x0;
  }
  else {
    *(undefined8 *)pCVar8->pad_0x0 = 0;
    pCVar8->field_0x8 = 0;
    pCVar8->field_0x10 = 0;
    ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&pCVar8->field_0x18);
  }
  this_00 = (ColorProfileManager *)self->field_0x60;
  if (this_00 != pCVar8) {
    if (this_00 != (ColorProfileManager *)0x0) {
      ColorProfileManager___scalar_deleting_destructor_(this_00,uVar5);
    }
    self->field_0x60 = pCVar8;
  }
  uVar5 = Device__GetAdapterCount();
  *(uint *)&self->field_0x10 = uVar5;
  uVar9 = (ulonglong)uVar5 * 0x18;
  _Var10 = uVar9 + 8;
  puVar11 = BasePrivate__New(_Var10,true);
  if (puVar11 == (ulonglong *)0x0) {
    pDVar16 = (DeviceInfo *)0x0;
  }
  else {
    *puVar11 = CONCAT44(0,uVar5);
    pDVar16 = (DeviceInfo *)(puVar11 + 1);
    uVar9 = 0x18;
    _eh_vector_constructor_iterator_
              (pDVar16,0x18,(ulonglong)uVar5,ImagingEngine__Engine__DeviceInfo__DeviceInfo,ImagingEngine__Engine__DeviceInfo__dtor_DeviceInfo);
  }
  this_01 = (DeviceInfo *)self->field_0x8;
  if (this_01 != pDVar16) {
    if (this_01 != (DeviceInfo *)0x0) {
      DeviceInfo___vector_deleting_destructor_(this_01,(uint)uVar9);
    }
    self->field_0x8 = pDVar16;
  }
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0xffffffff;
  uVar17 = 0;
  while (uVar5 = (uint)uVar17, uVar5 < *(uint *)&self->field_0x10) {
    try {
      lVar1 = self->field_0x8;
      pHVar12 = Device__GetMonitor(uVar5);
      *(HMONITOR__ **)(lVar1 + uVar17 * 0x18) = pHVar12;
      uVar6 = GetMasterAdapterOrdinalHelper(uVar5);
      *(uint *)(lVar1 + 0x10 + uVar17 * 0x18) = uVar6;
      if (false && uVar5 == uVar6) {
        // Software rendering mode (self->field_0x28 == 1) is used unconditionally;
        // skipping hardware D3D9 ImagingDevice avoids unnecessary GPU init & throw.
        uVar9 = CONCAT71((int7)(uVar9 >> 8),1);
        pIVar13 = BasePrivate__New(0x18,true);
        if (pIVar13 == (ImagingDevice *)0x0) {
          pIVar13 = (ImagingDevice *)0x0;
        }
        else {
          uVar9 = uVar17;
          pIVar13 = (ImagingDevice *)ImagingEngine__ImagingDevice__ImagingDevice(pIVar13,uVar5);
        }
        pIVar2 = *(ImagingDevice **)(lVar1 + 8 + uVar17 * 0x18);
        if (pIVar2 != pIVar13) {
          if (pIVar2 != (ImagingDevice *)0x0) {
            ImagingDevice___scalar_deleting_destructor_(pIVar2,(uint)uVar9);
          }
          *(ImagingDevice **)(lVar1 + 8 + uVar17 * 0x18) = pIVar13;
        }
        if (*(int *)((longlong)&self->field_0x10 + 4) == -1) {
          *(uint *)((longlong)&self->field_0x10 + 4) = uVar5;
          *(bool *)&self->field_0x28 = (-(uint)(DAT_1801d8d38 != '\0') & _DAT_1801d8d3c) != 0;
        }
      }
    } catch (long) {
    }
    uVar17 = (ulonglong)(uVar5 + 1);
  }
  uVar14 = CONCAT71((int7)(uVar9 >> 8),1);
  this_02 = BasePrivate__New(0x60,true);
  if (this_02 == (MemoryManager *)0x0) {
    this_02 = (MemoryManager *)0x0;
  }
  else {
    MemoryManager__MemoryManager(this_02);
    this_02->vftable = (MemoryManager_vtbl *)&SystemMemoryManager___vftable_;
    this_02[1].vftable = (MemoryManager_vtbl *)0x1dcd6500;
  }
  if (this_02 != (MemoryManager *)0x0) {
    LOCK();
    *(int *)&this_02->field_0x8 = *(int *)&this_02->field_0x8 + 1;
    UNLOCK();
  }
  if ((RefCountBaseMultiThreaded *)self->field_0x18 != (RefCountBaseMultiThreaded *)0x0) {
    Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)self->field_0x18);
  }
  self->field_0x18 = this_02;
  uVar5 = (uint)CONCAT71((int7)((ulonglong)uVar14 >> 8),1);
  pIVar13 = BasePrivate__New(0x18,true);
  if (pIVar13 == (ImagingDevice *)0x0) {
    pIVar13 = (ImagingDevice *)0x0;
  }
  else {
    pSVar15 = (SystemMemoryManager *)self->field_0x18;
    pIVar13 = (ImagingDevice *)ImagingEngine__ImagingDevice__ImagingDevice(pIVar13,pSVar15);
    uVar5 = (uint)pSVar15;
  }
  pIVar2 = (ImagingDevice *)self->field_0x20;
  if (pIVar2 != pIVar13) {
    if (pIVar2 != (ImagingDevice *)0x0) {
      ImagingDevice___scalar_deleting_destructor_(pIVar2,uVar5);
    }
    self->field_0x20 = pIVar13;
  }
  iVar7 = ImagingEngine__Engine__CalculateTileSize(self);
  *(int *)((longlong)&self->field_0x58 + 4) = iVar7;
  return self;
}

// ==========================================================================
// ImagingEngine__Engine__dtor_Engine
// Address: 180004954   Size: 355 bytes
// Mangled: ??1Engine@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: virtual __cdecl ImagingEngine__Engine__dtor_Engine(void) __ptr64 */

void __thiscall ImagingEngine__Engine__dtor_Engine(Engine *self)

{
  undefined8 *this_00;
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 in_R8B;
  CCritSecLock local_18;
  
  self->vftable = (Engine_vtbl *)&ImagingEngine_Engine___vftable_;
  this_00 = &self->field_0x68;
  if (self->field_0x70 != 0) {
    for (uVar2 = 0; (uint)uVar2 < *(uint *)&self->field_0x78; uVar2 = (ulonglong)((uint)uVar2 + 1))
    {
      if (*(longlong *)(*this_00 + uVar2 * 8) != 0) {
        lVar5 = *(longlong *)(*this_00 + uVar2 * 8);
        while (lVar5 != 0) {
          lVar4 = *(longlong *)(lVar5 + 0x30);
          if (lVar4 == 0) {
            uVar2 = (ulonglong)*(uint *)(lVar5 + 0x38) % (ulonglong)*(uint *)&self->field_0x78;
            do {
              uVar3 = (int)uVar2 + 1;
              uVar2 = (ulonglong)uVar3;
              lVar4 = 0;
              if (*(uint *)&self->field_0x78 <= uVar3) break;
              lVar4 = *(longlong *)(*this_00 + uVar2 * 8);
            } while (lVar4 == 0);
          }
          if (*(longlong *)(lVar5 + 0x10) != 0) {
            _o_free(*(void **)(lVar5 + 0x10));
            *(undefined8 *)(lVar5 + 0x10) = 0;
          }
          *(undefined8 *)(lVar5 + 0x18) = 0;
          *(undefined8 *)(lVar5 + 0x20) = 0;
          lVar5 = lVar4;
        }
        break;
      }
    }
  }
  Base__Ptr__ImagingEngine_ImagingDevice__Release
            ((Ptr__ImagingEngine_ImagingDevice *)&self->field_0x20);
  Base__PtrArray__ImagingEngine_Engine_DeviceInfo__Release
            ((PtrArray__ImagingEngine_Engine_DeviceInfo *)&self->field_0x8);
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&self->field_0x18);
  uVar3 = 0x801d8cd0;
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&ImagingEngine__Device__s_criticalSection,true);
  plVar1 = _s_spIDirect3D9;
  if (_s_spIDirect3D9 != (longlong *)0x0) {
    _s_spIDirect3D9 = (longlong *)0x0;
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__RemoveAll((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
               *)this_00);
  if ((ColorProfileManager *)self->field_0x60 != (ColorProfileManager *)0x0) {
    ColorProfileManager___scalar_deleting_destructor_((ColorProfileManager *)self->field_0x60,uVar3)
    ;
    self->field_0x60 = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x30);
  Base__Ptr__ImagingEngine_ImagingDevice__Release
            ((Ptr__ImagingEngine_ImagingDevice *)&self->field_0x20);
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&self->field_0x18);
  Base__PtrArray__ImagingEngine_Engine_DeviceInfo__Release
            ((PtrArray__ImagingEngine_Engine_DeviceInfo *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__Engine::GhidraQ_vector_deleting_destructor
// Address: 180005010   Size: 52 bytes
// Mangled: ??_EEngine@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__Engine::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__Engine___vector_deleting_destructor_(Engine *self,uint param_1)

{
  Engine__dtor_Engine(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Engine__AddToSuspendedViewList
// Address: 1800052a8   Size: 201 bytes
// Mangled: ?AddToSuspendedViewList@Engine@ImagingEngine@@QEAAXPEAVView@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Engine__AddToSuspendedViewList(class ImagingEngine__View *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__Engine__AddToSuspendedViewList(Engine *self,View *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  DWORD DVar4;
  PerThreadSuspensionRecord *pPVar5;
  ILayerEventReceiver **ppIVar6;
  undefined8 *this_00;
  uint uVar7;
  undefined1 in_R8B;
  CCritSecLock local_18;
  
  DVar4 = GetCurrentThreadId();
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x30,true);
  uVar7 = 0;
  this_00 = &self->field_0x68;
  while( true ) {
    pPVar5 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                           *)this_00,DVar4);
    if (*(uint *)(pPVar5 + 0x10) <= uVar7) break;
    pPVar5 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                           *)this_00,DVar4);
    ppIVar6 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)(pPVar5 + 8),(ulonglong)uVar7);
    if ((View *)*ppIVar6 == param_1) goto LAB_180005352;
    uVar7 = uVar7 + 1;
  }
  pPVar5 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                         *)this_00,DVar4);
  uVar1 = *(ulonglong *)(pPVar5 + 0x10);
  if (*(ulonglong *)(pPVar5 + 0x18) <= uVar1) {
    bVar3 = ATL__CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                          *)(pPVar5 + 8),uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  *(View **)(*(longlong *)
              ((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                *)(pPVar5 + 8))->pad_0x0 + uVar1 * 8) = param_1;
  *(longlong *)(pPVar5 + 0x10) = *(longlong *)(pPVar5 + 0x10) + 1;
LAB_180005352:
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__Engine__CalculateTileSize
// Address: 180005440   Size: 324 bytes
// Mangled: ?CalculateTileSize@Engine@ImagingEngine@@AEBAHII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: int __cdecl ImagingEngine__Engine__CalculateTileSize(unsigned int,unsigned int)const
   __ptr64 */

int __thiscall ImagingEngine__Engine__CalculateTileSize(Engine *self,uint param_1,uint param_2)

{
  undefined8 *puVar1;
  Device *this_00;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  __int64 _Var5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_98[32];
  RectT__ImagingEngine_IntegerTypes local_78;
  tagMONITORINFO local_60;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_98;
  iVar6 = 0x100;
  iVar7 = 0x100;
  puVar1 = *(undefined8 **)(self->field_0x8 + 8 + (ulonglong)param_2 * 0x18);
  if (puVar1 != (undefined8 *)0x0) {
    local_60.cbSize = 0x28;
    local_60.dwFlags = 0;
    local_60.rcMonitor.left = 0;
    local_60.rcMonitor.top = 0;
    local_60.rcMonitor.right = 0;
    local_60.rcMonitor.bottom = 0;
    local_60.rcWork.left = 0;
    local_60.rcWork.top = 0;
    local_60.rcWork.right = 0;
    local_60.rcWork.bottom = 0;
    BVar2 = GetMonitorInfoW(*(HMONITOR *)(self->field_0x8 + (ulonglong)param_1 * 0x18),&local_60);
    if (BVar2 != 0) {
      GhidraSub((void *)&(local_78.pad_0x0), 0, 4) = local_60.rcMonitor.left;
      GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = local_60.rcMonitor.top;
      GhidraSub((void *)&(local_78.field_0x8), 0, 4) = local_60.rcMonitor.right;
      GhidraSub((void *)&(local_78.field_0x8), 4, 4) = local_60.rcMonitor.bottom;
      _Var5 = RectT__ImagingEngine_IntegerTypes__GetArea(&local_78);
      this_00 = (Device *)*puVar1;
      if (*(char *)&this_00->field_0x68 == '\0') {
        iVar6 = (int)((ulonglong)this_00->field_0x70 >> 0x20);
        if (*(int *)&this_00->field_0x70 < iVar6) {
          iVar6 = *(int *)&this_00->field_0x70;
        }
        if (iVar6 < 0x40) {
          iVar8 = 0x40;
          iVar6 = 0x40;
        }
        else {
          iVar8 = 0x100;
          if (iVar6 < 0x100) {
            iVar8 = iVar6;
          }
        }
        uVar3 = Device__GetAvailableTextureMemory(this_00);
        iVar4 = 0x4000;
        do {
          if ((iVar4 <= iVar6) &&
             ((double)(iVar4 * iVar4 * 0x40) + (double)_Var5 * 36.0 <= (double)(uVar3 >> 1))) {
            iVar7 = iVar4;
            break;
          }
          iVar4 = iVar4 / 2;
        } while (iVar8 < iVar4);
        iVar6 = iVar7;
        if (iVar7 < iVar8) {
          iVar6 = iVar8;
        }
      }
    }
  }
  return iVar6;
}

// ==========================================================================
// ImagingEngine__Engine__CalculateTileSize
// Address: 18000558c   Size: 106 bytes
// Mangled: ?CalculateTileSize@Engine@ImagingEngine@@AEBAHXZ
// ==========================================================================
/* private: int __cdecl ImagingEngine__Engine__CalculateTileSize(void)const __ptr64 */

int __thiscall ImagingEngine__Engine__CalculateTileSize(Engine *self)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (*(int *)&self->field_0x10 == 0) {
    iVar4 = 0x100;
  }
  else {
    iVar4 = 0x4000;
    for (; uVar3 < *(uint *)&self->field_0x10; uVar3 = uVar3 + 1) {
      uVar1 = GetMasterAdapterOrdinalHelper(uVar3);
      if ((uVar1 == 0xffffffff) || (*(uint *)&self->field_0x10 <= uVar1)) {
        return 0x100;
      }
      iVar2 = ImagingEngine__Engine__CalculateTileSize(self,uVar3,uVar1);
      if (iVar2 < iVar4) {
        iVar4 = iVar2;
      }
    }
  }
  return iVar4;
}

// ==========================================================================
// ImagingEngine__Engine__CreateEffect
// Address: 180005b80   Size: 78 bytes
// Mangled: ?CreateEffect@Engine@ImagingEngine@@QEAAXAEBU_GUID@@PEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Engine__CreateEffect(struct _GUID const & __ptr64,struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Engine__CreateEffect(Engine *self,_GUID *param_1,IEffectNative **param_2)

{
  (void)self;
  struct InternalEffectEntry {
    _GUID guid;
    void (__cdecl *create)(IEffectNative **);
  };
  static const InternalEffectEntry kEffects[19] = {
    { { 0xcfab7e02u, 0x7a9d, 0x42e4, { 0x96, 0x0c, 0x7f, 0x11, 0x38, 0x0e, 0x0b, 0x9e } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_BlendEffect_API_IBlendEffect },
    { { 0xe279e4edu, 0xe0e7, 0x4651, { 0xb1, 0x7a, 0x02, 0x16, 0xea, 0x7f, 0x1f, 0x03 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_TransformEffect_API_ITransformEffect },
    { { 0xba06dedcu, 0xf049, 0x4d3e, { 0xa8, 0xdd, 0xef, 0x2d, 0x74, 0xd1, 0x04, 0xbe } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_ImageEffect_API_IImageEffect },
    { { 0xf1534e7cu, 0xebed, 0x4d8d, { 0x96, 0xa9, 0x22, 0x0a, 0x6d, 0x70, 0xf3, 0x74 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_GaussianBlurEffect_API_IGaussianBlurEffect },
    { { 0xb600a4a9u, 0xe00f, 0x49bb, { 0xb7, 0x7e, 0x11, 0xb4, 0xc3, 0x63, 0x24, 0x97 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_CurveEffect_API_ICurveEffect },
    { { 0x906105cau, 0x3ec9, 0x44c3, { 0x9f, 0x64, 0x7f, 0x8e, 0x6b, 0x07, 0x14, 0x3e } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_ContrastEffect_API_IContrastEffect },
    { { 0x724a3e7fu, 0x2b98, 0x47df, { 0xbc, 0x0b, 0xe0, 0x6a, 0xa2, 0xaa, 0x99, 0xa7 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_ExposureEffect_API_IExposureEffect },
    { { 0xa636333fu, 0x3b41, 0x4c66, { 0xb0, 0x87, 0x67, 0x68, 0x33, 0x36, 0x15, 0xc4 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_ColorTemperatureEffect_API_IColorTemperatureEffect },
    { { 0x9ab391c3u, 0xfacf, 0x4d47, { 0xa0, 0x97, 0x13, 0xd0, 0x9e, 0xf1, 0xe3, 0xc0 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_NoOpEffect_API_INoOpEffect },
    { { 0xdde7140au, 0x48a3, 0x43cd, { 0x9f, 0x0a, 0xce, 0xaa, 0xc3, 0x2d, 0xb5, 0x7c } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_ColorManagementEffect_API_IColorManagementEffect },
    { { 0xd1d84c36u, 0xe8b1, 0x4895, { 0x83, 0x7e, 0x42, 0x62, 0x65, 0x18, 0x41, 0xe6 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_ColorFillEffect_API_IColorFillEffect },
    { { 0x002e7247u, 0x5756, 0x425a, { 0xa2, 0x9d, 0xb3, 0x0e, 0x1d, 0xf1, 0x75, 0x06 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_CropEffect_API_ICropEffect },
    { { 0x798cabb2u, 0xbed2, 0x4e9c, { 0xa2, 0xcb, 0x25, 0xde, 0xb4, 0x64, 0x5a, 0x21 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_CropUIEffect_API_ICropUIEffect },
    { { 0x48e381a3u, 0x9926, 0x42b8, { 0xa7, 0xb9, 0xd7, 0x06, 0xb3, 0x1b, 0x1f, 0xb7 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_ChannelMixerEffect_API_IChannelMixerEffect },
    { { 0x48df2a82u, 0x8bfe, 0x4aff, { 0xa5, 0xff, 0x6f, 0x57, 0x7b, 0x2c, 0x96, 0x28 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_SaturationEffect_API_ISaturationEffect },
    { { 0x70b1f378u, 0x0dac, 0x4042, { 0xb8, 0x1f, 0xcd, 0xaf, 0x74, 0x8a, 0xe6, 0x87 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_RedEyeMaskEffect_API_IRedEyeMaskEffect },
    { { 0x607efd36u, 0x36d0, 0x4707, { 0xaf, 0x40, 0xda, 0x84, 0x1a, 0x6a, 0xa5, 0x48 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_RedEyeFixEffect_API_IRedEyeFixEffect },
    { { 0x3703e757u, 0x30de, 0x429a, { 0x82, 0x6f, 0x96, 0x8c, 0x50, 0x39, 0xa8, 0x46 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_MouseClickUIEffect_API_IMouseClickUIEffect },
    { { 0x9e2c9c7bu, 0x1a7a, 0x44aa, { 0x90, 0xe8, 0xa5, 0x6d, 0xa3, 0x7a, 0x6a, 0xd1 } }, &ImagingEngine__CreateEffectInstance__ImagingEngine_MouseDragUIEffect_API_IMouseDragUIEffect },
  };
  for (unsigned int i = 0; i < 19; ++i) {
    if (memcmp(&kEffects[i].guid, param_1, 16) == 0) {
      kEffects[i].create(param_2);
      return;
    }
  }
  Base__Throw(-0x7fffbffe);
}

// ==========================================================================
// ImagingEngine__Engine__CreateEffectLayer
// Address: 180005c9c   Size: 128 bytes
// Mangled: ?CreateEffectLayer@Engine@ImagingEngine@@QEAAXPEAVNode@2@W4CreateDefaultBlendEffect@IEngine@API@@PEAPEAVEffectLayer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Engine__CreateEffectLayer(class ImagingEngine__Node *
   __ptr64,enum API__IEngine__CreateDefaultBlendEffect,class ImagingEngine__EffectLayer * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Engine__CreateEffectLayer
          (Engine *self,Node *param_1,CreateDefaultBlendEffect param_2,EffectLayer **param_3)

{
  EffectLayer *pEVar1;
  EffectLayer *local_res8;
  
  local_res8 = (EffectLayer *)0x0;
  EffectLayer__Create(&local_res8);
  pEVar1 = local_res8;
  EffectLayer__SetEffectNode(local_res8,param_1);
  if (param_2 == 0) {
    (**(code **)(*(longlong *)pEVar1->pad_0x0 + 0x48))(pEVar1);
  }
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,(VertexBuffer **)param_3);
  if (pEVar1 != (EffectLayer *)0x0) {
    (**(code **)(*(longlong *)pEVar1->pad_0x0 + 0x10))(pEVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Engine__CreateInstance
// Address: 180006168   Size: 169 bytes
// Mangled: ?CreateInstance@Engine@ImagingEngine@@KAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__Engine__CreateInstance(class ImagingEngine__Engine
   * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__Engine__CreateInstance(Engine **param_1)

{
  Engine *pEVar1;
  Engine *local_res8;
  IEngine *local_res10;
  Engine *local_res18;
  
  local_res8 = (Engine *)0x0;
  pEVar1 = BasePrivate__New(200,true);
  local_res18 = pEVar1;
  if (pEVar1 == (Engine *)0x0) {
    pEVar1 = (Engine *)0x0;
  }
  else {
    ImagingEngine__Engine__Engine(pEVar1);
    *(undefined4 *)pEVar1[1].pad_0x38 = 0;
    pEVar1->vftable =
         (Engine_vtbl *)
         &ImagingEngine_Engine___vftable__for__ImagingEngine__Engine__;
    pEVar1[1].field_0x30 =
         &ImagingEngine_Engine___vftable__for__Base__RefCountBaseSingleton__ImagingEngine_Engine__;
    *(undefined8 *)(pEVar1[1].pad_0x38 + 8) = 0;
  }
  if (pEVar1 != (Engine *)0x0) {
    (*pEVar1->vftable->_o__purecall_0x8)(pEVar1);
  }
  local_res10 = (IEngine *)0x0;
  local_res8 = pEVar1;
  ToCom__ImagingEngine_Engine_API_IEngine
            ((PtrRef__ImagingEngine_Engine *)&local_res8,&local_res10);
  Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton = pEVar1;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res10);
  return;
}

// ==========================================================================
// ImagingEngine__Engine__GetDevice
// Address: 180006c08   Size: 63 bytes
// Mangled: ?GetDevice@Engine@ImagingEngine@@SAPEAVImagingDevice@2@I@Z
// ==========================================================================
/* public: static class ImagingEngine__ImagingDevice * __ptr64 __cdecl
   ImagingEngine__Engine__GetDevice(unsigned int) */

ImagingDevice * __cdecl ImagingEngine__Engine__GetDevice(uint param_1)

{
  longlong lVar1;
  ImagingDevice *pIVar2;
  
  if ((*(char *)&Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x28 ==
       '\0') && (param_1 != 0xffffffff)) {
    lVar1 = Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x8;
    if ((*(int *)(lVar1 + 0x10 + (ulonglong)param_1 * 0x18) != -1) &&
       (pIVar2 = *(ImagingDevice **)
                  (lVar1 + 8 + (ulonglong)*(uint *)(lVar1 + 0x10 + (ulonglong)param_1 * 0x18) * 0x18
                  ), pIVar2 != (ImagingDevice *)0x0)) {
      return pIVar2;
    }
  }
  return (ImagingDevice *)
         Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x20;
}

// ==========================================================================
// ImagingEngine__Engine__GetMasterDevice
// Address: 180006de0   Size: 184 bytes
// Mangled: ?GetMasterDevice@Engine@ImagingEngine@@SAIPEAUHMONITOR__@@@Z
// ==========================================================================
/* public: static unsigned int __cdecl ImagingEngine__Engine__GetMasterDevice(struct HMONITOR__ *
   __ptr64) */

uint __cdecl ImagingEngine__Engine__GetMasterDevice(HMONITOR__ *param_1)

{
  Engine *pEVar1;
  bool bVar2;
  uint uVar3;
  HMONITOR__ *pHVar4;
  ulonglong uVar5;
  
  pEVar1 = Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton;
  for (uVar5 = 0;
      (uint)uVar5 <
      *(uint *)&Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x10;
      uVar5 = (ulonglong)((uint)uVar5 + 1)) {
    if (*(HMONITOR__ **)
         (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x8 + uVar5 * 0x18
         ) == param_1) {
      return *(uint *)(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x8 +
                       0x10 + uVar5 * 0x18);
    }
  }
  uVar5 = 0;
  while( true ) {
    uVar3 = (uint)uVar5;
    if (*(uint *)&pEVar1->field_0x10 <= uVar3) {
      return 0xffffffff;
    }
    pHVar4 = Device__GetMonitor(uVar3);
    if (pHVar4 == param_1) break;
    uVar5 = (ulonglong)(uVar3 + 1);
  }
  if ((*(longlong *)(pEVar1->field_0x8 + 8 + uVar5 * 0x18) != 0) &&
     (bVar2 = Device__IsLost((Device *)**(undefined8 **)(pEVar1->field_0x8 + 8 + uVar5 * 0x18)),
     bVar2)) {
    return 0xffffffff;
  }
  *(HMONITOR__ **)(pEVar1->field_0x8 + uVar5 * 0x18) = pHVar4;
  uVar3 = GetMasterAdapterOrdinalHelper(uVar3);
  *(uint *)(pEVar1->field_0x8 + 0x10 + uVar5 * 0x18) = uVar3;
  return *(uint *)(pEVar1->field_0x8 + 0x10 + uVar5 * 0x18);
}

// ==========================================================================
// ImagingEngine__Engine__IsViewSuspended
// Address: 18000759c   Size: 143 bytes
// Mangled: ?IsViewSuspended@Engine@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Engine__IsViewSuspended(void) __ptr64 */

bool __thiscall ImagingEngine__Engine__IsViewSuspended(Engine *self)

{
  DWORD DVar1;
  CNode *pCVar2;
  PerThreadSuspensionRecord *pPVar3;
  undefined1 in_R8B;
  bool bVar4;
  uint local_res8 [2];
  uint local_res10 [2];
  CNode *local_res18;
  CCritSecLock local_18;
  
  DVar1 = GetCurrentThreadId();
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x30,true);
  local_res10[0] = 0;
  local_res8[0] = 0;
  pCVar2 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__GetNode((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                      *)&self->field_0x68,DVar1,local_res10,local_res8,&local_res18);
  if (pCVar2 == (CNode *)0x0) {
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
    bVar4 = false;
  }
  else {
    pPVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                           *)&self->field_0x68,DVar1);
    bVar4 = *(int *)pPVar3 != 0;
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  }
  return bVar4;
}

// ==========================================================================
// ImagingEngine__Engine__RemoveFromSuspendedViewList
// Address: 1800082b0   Size: 245 bytes
// Mangled: ?RemoveFromSuspendedViewList@Engine@ImagingEngine@@QEAAXPEAVView@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Engine__RemoveFromSuspendedViewList(class ImagingEngine__View
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine__Engine__RemoveFromSuspendedViewList(Engine *self,View *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  DWORD DVar3;
  errno_t eVar4;
  PerThreadSuspensionRecord *pPVar5;
  ILayerEventReceiver **ppIVar6;
  longlong lVar7;
  rsize_t _DstSize;
  undefined8 *this_00;
  __uint64 _Var8;
  undefined1 in_R8B;
  CCritSecLock local_18;
  
  DVar3 = GetCurrentThreadId();
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x30,true);
  _Var8 = 0;
  this_00 = &self->field_0x68;
  do {
    pPVar5 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                           *)this_00,DVar3);
    if (*(uint *)(pPVar5 + 0x10) <= (uint)_Var8) {
LAB_18000836e:
      ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
      return;
    }
    pPVar5 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                           *)this_00,DVar3);
    ppIVar6 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)(pPVar5 + 8),_Var8);
    if ((View *)*ppIVar6 == param_1) {
      pPVar5 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                             *)this_00,DVar3);
      uVar1 = _Var8 + 1;
      if (((uVar1 < _Var8) || (uVar1 == 0)) || (*(ulonglong *)(pPVar5 + 0x10) < uVar1)) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar7 = *(ulonglong *)(pPVar5 + 0x10) - uVar1;
      if (lVar7 != 0) {
        _DstSize = lVar7 * 8;
        eVar4 = memmove_s((void *)(*(longlong *)(pPVar5 + 8) + _Var8 * 8),_DstSize,
                          (void *)(*(longlong *)(pPVar5 + 8) + uVar1 * 8),_DstSize);
        ATL__AtlCrtErrorCheck(eVar4);
      }
      *(longlong *)(pPVar5 + 0x10) = *(longlong *)(pPVar5 + 0x10) + -1;
      goto LAB_18000836e;
    }
    _Var8 = (__uint64)((uint)_Var8 + 1);
  } while( true );
}

// ==========================================================================
// ImagingEngine__Engine__ResetDeviceIfLost
// Address: 1800083ac   Size: 218 bytes
// Mangled: ?ResetDeviceIfLost@Engine@ImagingEngine@@SAXPEA_N@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__Engine__ResetDeviceIfLost(bool * __ptr64) */

void __cdecl ImagingEngine__Engine__ResetDeviceIfLost(bool *param_1)

{
  ImagingDevice *self;
  Engine *pEVar1;
  bool bVar2;
  DWORD DVar3;
  bool bVar4;
  ulonglong uVar5;
  undefined1 in_R8B;
  CCritSecLock local_38;
  CCritSecLock local_28;
  
  pEVar1 = Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton;
  ATL__CCritSecLock__CCritSecLock
            (&local_28,
             (_RTL_CRITICAL_SECTION *)
             &Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x30,
             (bool)in_R8B);
  bVar4 = true;
  for (uVar5 = 0; (uint)uVar5 < *(uint *)&pEVar1->field_0x10; uVar5 = (ulonglong)((uint)uVar5 + 1))
  {
    self = *(ImagingDevice **)(pEVar1->field_0x8 + 8 + uVar5 * 0x18);
    if ((self != (ImagingDevice *)0x0) && (bVar2 = Device__IsLost(*(Device **)self->pad_0x0), bVar2)
       ) {
      DVar3 = GetCurrentThreadId();
      if (DVar3 != *(DWORD *)&pEVar1->field_0x58) goto LAB_180008460;
      ATL__CCritSecLock__CCritSecLock
                (&local_38,(_RTL_CRITICAL_SECTION *)(*(longlong *)self->pad_0x0 + 0x40),(bool)in_R8B
                );
      bVar2 = Device__Reset(*(Device **)self->pad_0x0);
      if (bVar2) {
        Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                  ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x10);
        ImagingDevice__Init(self);
      }
      ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                ((CComCritSecLock__ATL_CComCriticalSection *)&local_38);
      if (!bVar2) goto LAB_180008460;
    }
  }
  bVar4 = false;
LAB_180008460:
  *param_1 = bVar4;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_28);
  return;
}

// ==========================================================================
// ImagingEngine__Engine__ResumeViewUpdates
// Address: 180008490   Size: 379 bytes
// Mangled: ?ResumeViewUpdates@Engine@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Engine__ResumeViewUpdates(void) __ptr64 */

void __thiscall ImagingEngine__Engine__ResumeViewUpdates(Engine *self)

{
  DWORD DVar1;
  CNode *pCVar2;
  PerThreadSuspensionRecord *pPVar3;
  ILayerEventReceiver **ppIVar4;
  undefined8 *this_00;
  uint uVar5;
  __uint64 _Var6;
  undefined1 in_R8B;
  uint local_res8 [2];
  uint local_res10 [2];
  CNode *local_res18;
  CCritSecLock local_28;
  
  DVar1 = GetCurrentThreadId();
  ATL__CCritSecLock__CCritSecLock(&local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x30,true);
  this_00 = &self->field_0x68;
  local_res10[0] = 0;
  local_res8[0] = 0;
  pCVar2 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__GetNode((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                      *)this_00,DVar1,local_res10,local_res8,&local_res18);
  if (pCVar2 != (CNode *)0x0) {
    pPVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                           *)this_00,DVar1);
    if (*(int *)pPVar3 != 0) {
      pPVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                             *)this_00,DVar1);
      *(int *)pPVar3 = *(int *)pPVar3 + -1;
      if (*(int *)pPVar3 == 0) {
        _Var6 = 0;
        pPVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                               *)this_00,DVar1);
        if (*(int *)(pPVar3 + 0x10) != 0) {
          do {
            pPVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                                   *)this_00,DVar1);
            ppIVar4 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                    *)(pPVar3 + 8),_Var6);
            (**(code **)(*(longlong *)*ppIVar4 + 0x78))(*ppIVar4);
            uVar5 = (int)_Var6 + 1;
            _Var6 = (__uint64)uVar5;
            pPVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                                   *)this_00,DVar1);
          } while (uVar5 < *(uint *)(pPVar3 + 0x10));
        }
        pPVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                               *)this_00,DVar1);
        if (*(longlong *)(pPVar3 + 8) != 0) {
          _o_free(*(void **)(pPVar3 + 8));
          *(undefined8 *)(pPVar3 + 8) = 0;
        }
        *(undefined8 *)(pPVar3 + 0x10) = 0;
        *(undefined8 *)(pPVar3 + 0x18) = 0;
        local_res10[0] = 0;
        local_res8[0] = 0;
        local_res18 = (CNode *)0x0;
        pCVar2 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__GetNode((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                            *)this_00,DVar1,local_res10,local_res8,&local_res18);
        if (pCVar2 != (CNode *)0x0) {
          if (local_res18 == (CNode *)0x0) {
            *(undefined8 *)
             (*this_00 +
             ((ulonglong)*(uint *)((char *)pCVar2 + 0x38) % (ulonglong)*(uint *)&self->field_0x78) * 8) =
                 *(undefined8 *)((char *)pCVar2 + 0x30);
          }
          else {
            *(undefined8 *)((char *)local_res18 + 0x30) = *(undefined8 *)((char *)pCVar2 + 0x30);
          }
          ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__FreeNode((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                      *)this_00,pCVar2);
        }
      }
      ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                ((CComCritSecLock__ATL_CComCriticalSection *)&local_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafb00);
}

// ==========================================================================
// ImagingEngine__Engine__SuspendViewUpdates
// Address: 180008cc0   Size: 76 bytes
// Mangled: ?SuspendViewUpdates@Engine@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine__Engine__SuspendViewUpdates(void) __ptr64 */

void __thiscall ImagingEngine__Engine__SuspendViewUpdates(Engine *self)

{
  DWORD DVar1;
  PerThreadSuspensionRecord *pPVar2;
  undefined1 in_R8B;
  CCritSecLock local_18;
  
  DVar1 = GetCurrentThreadId();
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x30,true);
  pPVar2 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                         *)&self->field_0x68,DVar1);
  *(int *)pPVar2 = *(int *)pPVar2 + 1;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

