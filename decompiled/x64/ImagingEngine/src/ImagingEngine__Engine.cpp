// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Engine
#include "../types.h"

// ==========================================================================
// ImagingEngine::Engine::Engine
// Address: 18000402c   Size: 703 bytes
// Mangled: ??0Engine@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: __cdecl ImagingEngine::Engine::Engine(void) __ptr64 */

Engine * __thiscall ImagingEngine::Engine::Engine(Engine *this)

{
  ColorProfileManager *this_00;
  DeviceInfo *this_01;
  longlong lVar1;
  ImagingDevice *pIVar2;
  undefined1 auVar3 [16];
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
  
  this->vftable = (Engine_vtbl *)&_vftable_;
  this->field_0x8 = 0;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  *(undefined1 *)&this->field_0x28 = 1;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x30);
  DVar4 = GetCurrentThreadId();
  *(DWORD *)&this->field_0x58 = DVar4;
  this->field_0x60 = 0;
  ATL::
  CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
  ::
  CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            ((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
              *)&this->field_0x68,(uint)in_RDX,0.75,0.25,2.25,in_stack_ffffffffffffffc0);
  EngineRegistry::Initialize();
  uVar5 = (uint)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
  pCVar8 = BasePrivate::New(0x40,true);
  if (pCVar8 == (ColorProfileManager *)0x0) {
    pCVar8 = (ColorProfileManager *)0x0;
  }
  else {
    *(undefined8 *)pCVar8->pad_0x0 = 0;
    pCVar8->field_0x8 = 0;
    pCVar8->field_0x10 = 0;
    ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&pCVar8->field_0x18);
  }
  this_00 = (ColorProfileManager *)this->field_0x60;
  if (this_00 != pCVar8) {
    if (this_00 != (ColorProfileManager *)0x0) {
      ColorProfileManager::_scalar_deleting_destructor_(this_00,uVar5);
    }
    this->field_0x60 = pCVar8;
  }
  uVar5 = Device::GetAdapterCount();
  *(uint *)&this->field_0x10 = uVar5;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = CONCAT44(0,uVar5);
  auVar3 = ZEXT816(0x18) * auVar3;
  uVar9 = auVar3._0_8_;
  if (auVar3._8_8_ != 0) {
    uVar9 = 0xffffffffffffffff;
  }
  _Var10 = uVar9 + 8;
  if (0xfffffffffffffff7 < uVar9) {
    _Var10 = 0xffffffffffffffff;
  }
  uVar9 = CONCAT71(auVar3._9_7_,1);
  puVar11 = BasePrivate::New(_Var10,true);
  if (puVar11 == (ulonglong *)0x0) {
    pDVar16 = (DeviceInfo *)0x0;
  }
  else {
    *puVar11 = CONCAT44(0,uVar5);
    pDVar16 = (DeviceInfo *)(puVar11 + 1);
    uVar9 = 0x18;
    _eh_vector_constructor_iterator_
              (pDVar16,0x18,(ulonglong)uVar5,DeviceInfo::DeviceInfo,DeviceInfo::~DeviceInfo);
  }
  this_01 = (DeviceInfo *)this->field_0x8;
  if (this_01 != pDVar16) {
    if (this_01 != (DeviceInfo *)0x0) {
      DeviceInfo::_vector_deleting_destructor_(this_01,(uint)uVar9);
    }
    this->field_0x8 = pDVar16;
  }
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = 0xffffffff;
  uVar17 = 0;
  while (uVar5 = (uint)uVar17, uVar5 < *(uint *)&this->field_0x10) {
    lVar1 = this->field_0x8;
    pHVar12 = Device::GetMonitor(uVar5);
    *(HMONITOR__ **)(lVar1 + uVar17 * 0x18) = pHVar12;
    uVar6 = GetMasterAdapterOrdinalHelper(uVar5);
    *(uint *)(lVar1 + 0x10 + uVar17 * 0x18) = uVar6;
    if (uVar5 == uVar6) {
      uVar9 = CONCAT71((int7)(uVar9 >> 8),1);
      pIVar13 = BasePrivate::New(0x18,true);
      if (pIVar13 == (ImagingDevice *)0x0) {
        pIVar13 = (ImagingDevice *)0x0;
      }
      else {
        uVar9 = uVar17;
        pIVar13 = (ImagingDevice *)ImagingDevice::ImagingDevice(pIVar13,uVar5);
      }
      pIVar2 = *(ImagingDevice **)(lVar1 + 8 + uVar17 * 0x18);
      if (pIVar2 != pIVar13) {
        if (pIVar2 != (ImagingDevice *)0x0) {
          ImagingDevice::_scalar_deleting_destructor_(pIVar2,(uint)uVar9);
        }
        *(ImagingDevice **)(lVar1 + 8 + uVar17 * 0x18) = pIVar13;
      }
      if (*(int *)((longlong)&this->field_0x10 + 4) == -1) {
        *(uint *)((longlong)&this->field_0x10 + 4) = uVar5;
        *(bool *)&this->field_0x28 = (-(uint)(DAT_1801d8d38 != '\0') & _DAT_1801d8d3c) != 0;
      }
    }
    uVar17 = (ulonglong)(uVar5 + 1);
  }
  uVar14 = CONCAT71((int7)(uVar9 >> 8),1);
  this_02 = BasePrivate::New(0x60,true);
  if (this_02 == (MemoryManager *)0x0) {
    this_02 = (MemoryManager *)0x0;
  }
  else {
    MemoryManager::MemoryManager(this_02);
    this_02->vftable = (MemoryManager_vtbl *)&SystemMemoryManager::_vftable_;
    this_02[1].vftable = (MemoryManager_vtbl *)0x1dcd6500;
  }
  if (this_02 != (MemoryManager *)0x0) {
    LOCK();
    *(int *)&this_02->field_0x8 = *(int *)&this_02->field_0x8 + 1;
    UNLOCK();
  }
  if ((RefCountBaseMultiThreaded *)this->field_0x18 != (RefCountBaseMultiThreaded *)0x0) {
    Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this->field_0x18);
  }
  this->field_0x18 = this_02;
  uVar5 = (uint)CONCAT71((int7)((ulonglong)uVar14 >> 8),1);
  pIVar13 = BasePrivate::New(0x18,true);
  if (pIVar13 == (ImagingDevice *)0x0) {
    pIVar13 = (ImagingDevice *)0x0;
  }
  else {
    pSVar15 = (SystemMemoryManager *)this->field_0x18;
    pIVar13 = (ImagingDevice *)ImagingDevice::ImagingDevice(pIVar13,pSVar15);
    uVar5 = (uint)pSVar15;
  }
  pIVar2 = (ImagingDevice *)this->field_0x20;
  if (pIVar2 != pIVar13) {
    if (pIVar2 != (ImagingDevice *)0x0) {
      ImagingDevice::_scalar_deleting_destructor_(pIVar2,uVar5);
    }
    this->field_0x20 = pIVar13;
  }
  iVar7 = CalculateTileSize(this);
  *(int *)((longlong)&this->field_0x58 + 4) = iVar7;
  return this;
}

// ==========================================================================
// ImagingEngine::Engine::~Engine
// Address: 180004954   Size: 355 bytes
// Mangled: ??1Engine@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: virtual __cdecl ImagingEngine::Engine::~Engine(void) __ptr64 */

void __thiscall ImagingEngine::Engine::~Engine(Engine *this)

{
  undefined8 *this_00;
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 in_R8B;
  CCritSecLock local_18;
  
  this->vftable = (Engine_vtbl *)&_vftable_;
  this_00 = &this->field_0x68;
  if (this->field_0x70 != 0) {
    for (uVar2 = 0; (uint)uVar2 < *(uint *)&this->field_0x78; uVar2 = (ulonglong)((uint)uVar2 + 1))
    {
      if (*(longlong *)(*this_00 + uVar2 * 8) != 0) {
        lVar5 = *(longlong *)(*this_00 + uVar2 * 8);
        while (lVar5 != 0) {
          lVar4 = *(longlong *)(lVar5 + 0x30);
          if (lVar4 == 0) {
            uVar2 = (ulonglong)*(uint *)(lVar5 + 0x38) % (ulonglong)*(uint *)&this->field_0x78;
            do {
              uVar3 = (int)uVar2 + 1;
              uVar2 = (ulonglong)uVar3;
              lVar4 = 0;
              if (*(uint *)&this->field_0x78 <= uVar3) break;
              lVar4 = *(longlong *)(*this_00 + uVar2 * 8);
            } while (lVar4 == 0);
          }
          if (*(longlong *)(lVar5 + 0x10) != 0) {
            _o_free();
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
  Base::Ptr<ImagingEngine::ImagingDevice>::Release
            ((Ptr<ImagingEngine::ImagingDevice> *)&this->field_0x20);
  Base::PtrArray<ImagingEngine::Engine::DeviceInfo>::Release
            ((PtrArray<ImagingEngine::Engine::DeviceInfo> *)&this->field_0x8);
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&this->field_0x18);
  uVar3 = 0x801d8cd0;
  ATL::CCritSecLock::CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&Device::s_criticalSection,(bool)in_R8B);
  plVar1 = _s_spIDirect3D9;
  if (_s_spIDirect3D9 != (longlong *)0x0) {
    _s_spIDirect3D9 = (longlong *)0x0;
    (**(code **)(*plVar1 + 0x10))();
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  ATL::
  CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
  ::RemoveAll((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
               *)this_00);
  if ((ColorProfileManager *)this->field_0x60 != (ColorProfileManager *)0x0) {
    ColorProfileManager::_scalar_deleting_destructor_((ColorProfileManager *)this->field_0x60,uVar3)
    ;
    this->field_0x60 = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x30);
  Base::Ptr<ImagingEngine::ImagingDevice>::Release
            ((Ptr<ImagingEngine::ImagingDevice> *)&this->field_0x20);
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&this->field_0x18);
  Base::PtrArray<ImagingEngine::Engine::DeviceInfo>::Release
            ((PtrArray<ImagingEngine::Engine::DeviceInfo> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::Engine::`vector_deleting_destructor'
// Address: 180005010   Size: 52 bytes
// Mangled: ??_EEngine@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::Engine::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::Engine::_vector_deleting_destructor_(Engine *this,uint param_1)

{
  ~Engine(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Engine::AddToSuspendedViewList
// Address: 1800052a8   Size: 201 bytes
// Mangled: ?AddToSuspendedViewList@Engine@ImagingEngine@@QEAAXPEAVView@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Engine::AddToSuspendedViewList(class ImagingEngine::View *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::Engine::AddToSuspendedViewList(Engine *this,View *param_1)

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
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x30,(bool)in_R8B)
  ;
  uVar7 = 0;
  this_00 = &this->field_0x68;
  while( true ) {
    pPVar5 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                           *)this_00,DVar4);
    if (*(uint *)(pPVar5 + 0x10) <= uVar7) break;
    pPVar5 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                           *)this_00,DVar4);
    ppIVar6 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)(pPVar5 + 8),(ulonglong)uVar7);
    if ((View *)*ppIVar6 == param_1) goto LAB_180005352;
    uVar7 = uVar7 + 1;
  }
  pPVar5 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)this_00,DVar4);
  uVar1 = *(ulonglong *)(pPVar5 + 0x10);
  if (*(ulonglong *)(pPVar5 + 0x18) <= uVar1) {
    bVar3 = ATL::
            CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
            ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                          *)(pPVar5 + 8),uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  *(View **)(*(longlong *)
              ((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                *)(pPVar5 + 8))->pad_0x0 + uVar1 * 8) = param_1;
  *(longlong *)(pPVar5 + 0x10) = *(longlong *)(pPVar5 + 0x10) + 1;
LAB_180005352:
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::Engine::CalculateTileSize
// Address: 180005440   Size: 324 bytes
// Mangled: ?CalculateTileSize@Engine@ImagingEngine@@AEBAHII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: int __cdecl ImagingEngine::Engine::CalculateTileSize(unsigned int,unsigned int)const
   __ptr64 */

int __thiscall ImagingEngine::Engine::CalculateTileSize(Engine *this,uint param_1,uint param_2)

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
  undefined1 auStack_98 [32];
  RectT<ImagingEngine::IntegerTypes> local_78;
  tagMONITORINFO local_60;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_98;
  iVar6 = 0x100;
  iVar7 = 0x100;
  puVar1 = *(undefined8 **)(this->field_0x8 + 8 + (ulonglong)param_2 * 0x18);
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
    BVar2 = GetMonitorInfoW(*(HMONITOR *)(this->field_0x8 + (ulonglong)param_1 * 0x18),&local_60);
    if (BVar2 != 0) {
      local_78.pad_0x0._0_4_ = local_60.rcMonitor.left;
      local_78.pad_0x0._4_4_ = local_60.rcMonitor.top;
      local_78.field_0x8._0_4_ = local_60.rcMonitor.right;
      local_78.field_0x8._4_4_ = local_60.rcMonitor.bottom;
      _Var5 = RectT<ImagingEngine::IntegerTypes>::GetArea(&local_78);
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
        uVar3 = Device::GetAvailableTextureMemory(this_00);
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
// ImagingEngine::Engine::CalculateTileSize
// Address: 18000558c   Size: 106 bytes
// Mangled: ?CalculateTileSize@Engine@ImagingEngine@@AEBAHXZ
// ==========================================================================
/* private: int __cdecl ImagingEngine::Engine::CalculateTileSize(void)const __ptr64 */

int __thiscall ImagingEngine::Engine::CalculateTileSize(Engine *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (*(int *)&this->field_0x10 == 0) {
    iVar4 = 0x100;
  }
  else {
    iVar4 = 0x4000;
    for (; uVar3 < *(uint *)&this->field_0x10; uVar3 = uVar3 + 1) {
      uVar1 = GetMasterAdapterOrdinalHelper(uVar3);
      if ((uVar1 == 0xffffffff) || (*(uint *)&this->field_0x10 <= uVar1)) {
        return 0x100;
      }
      iVar2 = CalculateTileSize(this,uVar3,uVar1);
      if (iVar2 < iVar4) {
        iVar4 = iVar2;
      }
    }
  }
  return iVar4;
}

// ==========================================================================
// ImagingEngine::Engine::CreateEffect
// Address: 180005b80   Size: 78 bytes
// Mangled: ?CreateEffect@Engine@ImagingEngine@@QEAAXAEBU_GUID@@PEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Engine::CreateEffect(struct _GUID const & __ptr64,struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Engine::CreateEffect(Engine *this,_GUID *param_1,IEffectNative **param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (0x12 < (uint)uVar2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    lVar1 = (longlong)(&kaInternalEffectMaps)[uVar2 * 3] - *(longlong *)param_1;
    if (lVar1 == 0) {
      lVar1 = (&DAT_1801d40c8)[uVar2 * 3] - *(longlong *)param_1->Data4;
    }
    if (lVar1 == 0) break;
    uVar2 = (ulonglong)((uint)uVar2 + 1);
  }
  (**(code **)(uVar2 * 0x18 + 0x1801d40d0))(param_2);
  return;
}

// ==========================================================================
// ImagingEngine::Engine::CreateEffectLayer
// Address: 180005c9c   Size: 128 bytes
// Mangled: ?CreateEffectLayer@Engine@ImagingEngine@@QEAAXPEAVNode@2@W4CreateDefaultBlendEffect@IEngine@API@@PEAPEAVEffectLayer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Engine::CreateEffectLayer(class ImagingEngine::Node *
   __ptr64,enum API::IEngine::CreateDefaultBlendEffect,class ImagingEngine::EffectLayer * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Engine::CreateEffectLayer
          (Engine *this,Node *param_1,CreateDefaultBlendEffect param_2,EffectLayer **param_3)

{
  EffectLayer *pEVar1;
  EffectLayer *local_res8;
  
  local_res8 = (EffectLayer *)0x0;
  EffectLayer::Create(&local_res8);
  pEVar1 = local_res8;
  EffectLayer::SetEffectNode(local_res8,param_1);
  if (param_2 == 0) {
    (**(code **)(*(longlong *)pEVar1->pad_0x0 + 0x48))(pEVar1);
  }
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res8,(VertexBuffer **)param_3);
  if (pEVar1 != (EffectLayer *)0x0) {
    (**(code **)(*(longlong *)pEVar1->pad_0x0 + 0x10))(pEVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Engine::CreateInstance
// Address: 180006168   Size: 169 bytes
// Mangled: ?CreateInstance@Engine@ImagingEngine@@KAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine::Engine::CreateInstance(class ImagingEngine::Engine
   * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::Engine::CreateInstance(Engine **param_1)

{
  Engine *pEVar1;
  Engine *local_res8;
  IEngine *local_res10;
  Engine *local_res18;
  
  local_res8 = (Engine *)0x0;
  pEVar1 = BasePrivate::New(200,true);
  local_res18 = pEVar1;
  if (pEVar1 == (Engine *)0x0) {
    pEVar1 = (Engine *)0x0;
  }
  else {
    Engine(pEVar1);
    *(undefined4 *)pEVar1[1].pad_0x38 = 0;
    pEVar1->vftable =
         (Engine_vtbl *)
         &NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
          _vftable__for__ImagingEngine__Engine__;
    pEVar1[1].field_0x30 =
         &NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
          _vftable__for__Base__RefCountBaseSingleton<ImagingEngine::Engine>__;
    *(undefined8 *)(pEVar1[1].pad_0x38 + 8) = 0;
  }
  if (pEVar1 != (Engine *)0x0) {
    (*pEVar1->vftable->_o__purecall_0x8)(pEVar1);
  }
  local_res10 = (IEngine *)0x0;
  local_res8 = pEVar1;
  ToCom<ImagingEngine::Engine,API::IEngine>
            ((PtrRef<ImagingEngine::Engine> *)&local_res8,&local_res10);
  Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton = pEVar1;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res10);
  return;
}

// ==========================================================================
// ImagingEngine::Engine::GetDevice
// Address: 180006c08   Size: 63 bytes
// Mangled: ?GetDevice@Engine@ImagingEngine@@SAPEAVImagingDevice@2@I@Z
// ==========================================================================
/* public: static class ImagingEngine::ImagingDevice * __ptr64 __cdecl
   ImagingEngine::Engine::GetDevice(unsigned int) */

ImagingDevice * __cdecl ImagingEngine::Engine::GetDevice(uint param_1)

{
  longlong lVar1;
  ImagingDevice *pIVar2;
  
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x28 ==
       '\0') && (param_1 != 0xffffffff)) {
    lVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x8;
    if ((*(int *)(lVar1 + 0x10 + (ulonglong)param_1 * 0x18) != -1) &&
       (pIVar2 = *(ImagingDevice **)
                  (lVar1 + 8 + (ulonglong)*(uint *)(lVar1 + 0x10 + (ulonglong)param_1 * 0x18) * 0x18
                  ), pIVar2 != (ImagingDevice *)0x0)) {
      return pIVar2;
    }
  }
  return (ImagingDevice *)
         Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x20;
}

// ==========================================================================
// ImagingEngine::Engine::GetMasterDevice
// Address: 180006de0   Size: 184 bytes
// Mangled: ?GetMasterDevice@Engine@ImagingEngine@@SAIPEAUHMONITOR__@@@Z
// ==========================================================================
/* public: static unsigned int __cdecl ImagingEngine::Engine::GetMasterDevice(struct HMONITOR__ *
   __ptr64) */

uint __cdecl ImagingEngine::Engine::GetMasterDevice(HMONITOR__ *param_1)

{
  Engine *pEVar1;
  bool bVar2;
  uint uVar3;
  HMONITOR__ *pHVar4;
  ulonglong uVar5;
  
  pEVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  for (uVar5 = 0;
      (uint)uVar5 <
      *(uint *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10;
      uVar5 = (ulonglong)((uint)uVar5 + 1)) {
    if (*(HMONITOR__ **)
         (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x8 + uVar5 * 0x18
         ) == param_1) {
      return *(uint *)(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x8 +
                       0x10 + uVar5 * 0x18);
    }
  }
  uVar5 = 0;
  while( true ) {
    uVar3 = (uint)uVar5;
    if (*(uint *)&pEVar1->field_0x10 <= uVar3) {
      return 0xffffffff;
    }
    pHVar4 = Device::GetMonitor(uVar3);
    if (pHVar4 == param_1) break;
    uVar5 = (ulonglong)(uVar3 + 1);
  }
  if ((*(longlong *)(pEVar1->field_0x8 + 8 + uVar5 * 0x18) != 0) &&
     (bVar2 = Device::IsLost((Device *)**(undefined8 **)(pEVar1->field_0x8 + 8 + uVar5 * 0x18)),
     bVar2)) {
    return 0xffffffff;
  }
  *(HMONITOR__ **)(pEVar1->field_0x8 + uVar5 * 0x18) = pHVar4;
  uVar3 = GetMasterAdapterOrdinalHelper(uVar3);
  *(uint *)(pEVar1->field_0x8 + 0x10 + uVar5 * 0x18) = uVar3;
  return *(uint *)(pEVar1->field_0x8 + 0x10 + uVar5 * 0x18);
}

// ==========================================================================
// ImagingEngine::Engine::IsViewSuspended
// Address: 18000759c   Size: 143 bytes
// Mangled: ?IsViewSuspended@Engine@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Engine::IsViewSuspended(void) __ptr64 */

bool __thiscall ImagingEngine::Engine::IsViewSuspended(Engine *this)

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
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x30,(bool)in_R8B)
  ;
  local_res10[0] = 0;
  local_res8[0] = 0;
  pCVar2 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::GetNode((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                      *)&this->field_0x68,DVar1,local_res10,local_res8,&local_res18);
  if (pCVar2 == (CNode *)0x0) {
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
    bVar4 = false;
  }
  else {
    pPVar3 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                           *)&this->field_0x68,DVar1);
    bVar4 = *(int *)pPVar3 != 0;
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  }
  return bVar4;
}

// ==========================================================================
// ImagingEngine::Engine::RemoveFromSuspendedViewList
// Address: 1800082b0   Size: 245 bytes
// Mangled: ?RemoveFromSuspendedViewList@Engine@ImagingEngine@@QEAAXPEAVView@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Engine::RemoveFromSuspendedViewList(class ImagingEngine::View
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine::Engine::RemoveFromSuspendedViewList(Engine *this,View *param_1)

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
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x30,(bool)in_R8B)
  ;
  _Var8 = 0;
  this_00 = &this->field_0x68;
  do {
    pPVar5 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                           *)this_00,DVar3);
    if (*(uint *)(pPVar5 + 0x10) <= (uint)_Var8) {
LAB_18000836e:
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
      return;
    }
    pPVar5 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                           *)this_00,DVar3);
    ppIVar6 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)(pPVar5 + 8),_Var8);
    if ((View *)*ppIVar6 == param_1) {
      pPVar5 = ATL::
               CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
               ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                             *)this_00,DVar3);
      uVar1 = _Var8 + 1;
      if (((uVar1 < _Var8) || (uVar1 == 0)) || (*(ulonglong *)(pPVar5 + 0x10) < uVar1)) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar7 = *(ulonglong *)(pPVar5 + 0x10) - uVar1;
      if (lVar7 != 0) {
        _DstSize = lVar7 * 8;
        eVar4 = memmove_s((void *)(*(longlong *)(pPVar5 + 8) + _Var8 * 8),_DstSize,
                          (void *)(*(longlong *)(pPVar5 + 8) + uVar1 * 8),_DstSize);
        ATL::AtlCrtErrorCheck(eVar4);
      }
      *(longlong *)(pPVar5 + 0x10) = *(longlong *)(pPVar5 + 0x10) + -1;
      goto LAB_18000836e;
    }
    _Var8 = (__uint64)((uint)_Var8 + 1);
  } while( true );
}

// ==========================================================================
// ImagingEngine::Engine::ResetDeviceIfLost
// Address: 1800083ac   Size: 218 bytes
// Mangled: ?ResetDeviceIfLost@Engine@ImagingEngine@@SAXPEA_N@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::Engine::ResetDeviceIfLost(bool * __ptr64) */

void __cdecl ImagingEngine::Engine::ResetDeviceIfLost(bool *param_1)

{
  ImagingDevice *this;
  Engine *pEVar1;
  bool bVar2;
  DWORD DVar3;
  bool bVar4;
  ulonglong uVar5;
  undefined1 in_R8B;
  CCritSecLock local_38;
  CCritSecLock local_28;
  
  pEVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  ATL::CCritSecLock::CCritSecLock
            (&local_28,
             (_RTL_CRITICAL_SECTION *)
             &Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x30,
             (bool)in_R8B);
  bVar4 = true;
  for (uVar5 = 0; (uint)uVar5 < *(uint *)&pEVar1->field_0x10; uVar5 = (ulonglong)((uint)uVar5 + 1))
  {
    this = *(ImagingDevice **)(pEVar1->field_0x8 + 8 + uVar5 * 0x18);
    if ((this != (ImagingDevice *)0x0) && (bVar2 = Device::IsLost(*(Device **)this->pad_0x0), bVar2)
       ) {
      DVar3 = GetCurrentThreadId();
      if (DVar3 != *(DWORD *)&pEVar1->field_0x58) goto LAB_180008460;
      ATL::CCritSecLock::CCritSecLock
                (&local_38,(_RTL_CRITICAL_SECTION *)(*(longlong *)this->pad_0x0 + 0x40),(bool)in_R8B
                );
      bVar2 = Device::Reset(*(Device **)this->pad_0x0);
      if (bVar2) {
        Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                  ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x10);
        ImagingDevice::Init(this);
      }
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                ((CComCritSecLock<ATL::CComCriticalSection> *)&local_38);
      if (!bVar2) goto LAB_180008460;
    }
  }
  bVar4 = false;
LAB_180008460:
  *param_1 = bVar4;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_28);
  return;
}

// ==========================================================================
// ImagingEngine::Engine::ResumeViewUpdates
// Address: 180008490   Size: 379 bytes
// Mangled: ?ResumeViewUpdates@Engine@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Engine::ResumeViewUpdates(void) __ptr64 */

void __thiscall ImagingEngine::Engine::ResumeViewUpdates(Engine *this)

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
  ATL::CCritSecLock::CCritSecLock(&local_28,(_RTL_CRITICAL_SECTION *)&this->field_0x30,(bool)in_R8B)
  ;
  this_00 = &this->field_0x68;
  local_res10[0] = 0;
  local_res8[0] = 0;
  pCVar2 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::GetNode((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                      *)this_00,DVar1,local_res10,local_res8,&local_res18);
  if (pCVar2 != (CNode *)0x0) {
    pPVar3 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                           *)this_00,DVar1);
    if (*(int *)pPVar3 != 0) {
      pPVar3 = ATL::
               CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
               ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                             *)this_00,DVar1);
      *(int *)pPVar3 = *(int *)pPVar3 + -1;
      if (*(int *)pPVar3 == 0) {
        _Var6 = 0;
        pPVar3 = ATL::
                 CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                 ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                               *)this_00,DVar1);
        if (*(int *)(pPVar3 + 0x10) != 0) {
          do {
            pPVar3 = ATL::
                     CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                     ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                                   *)this_00,DVar1);
            ppIVar4 = ATL::
                      CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                      ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                    *)(pPVar3 + 8),_Var6);
            (**(code **)(*(longlong *)*ppIVar4 + 0x78))();
            uVar5 = (int)_Var6 + 1;
            _Var6 = (__uint64)uVar5;
            pPVar3 = ATL::
                     CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                     ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                                   *)this_00,DVar1);
          } while (uVar5 < *(uint *)(pPVar3 + 0x10));
        }
        pPVar3 = ATL::
                 CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                 ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                               *)this_00,DVar1);
        if (*(longlong *)(pPVar3 + 8) != 0) {
          _o_free();
          *(undefined8 *)(pPVar3 + 8) = 0;
        }
        *(undefined8 *)(pPVar3 + 0x10) = 0;
        *(undefined8 *)(pPVar3 + 0x18) = 0;
        local_res10[0] = 0;
        local_res8[0] = 0;
        local_res18 = (CNode *)0x0;
        pCVar2 = ATL::
                 CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                 ::GetNode((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                            *)this_00,DVar1,local_res10,local_res8,&local_res18);
        if (pCVar2 != (CNode *)0x0) {
          if (local_res18 == (CNode *)0x0) {
            *(undefined8 *)
             (*this_00 +
             ((ulonglong)*(uint *)(pCVar2 + 0x38) % (ulonglong)*(uint *)&this->field_0x78) * 8) =
                 *(undefined8 *)(pCVar2 + 0x30);
          }
          else {
            *(undefined8 *)(local_res18 + 0x30) = *(undefined8 *)(pCVar2 + 0x30);
          }
          ATL::
          CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
          ::FreeNode((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                      *)this_00,pCVar2);
        }
      }
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                ((CComCritSecLock<ATL::CComCriticalSection> *)&local_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafb00);
}

// ==========================================================================
// ImagingEngine::Engine::SuspendViewUpdates
// Address: 180008cc0   Size: 76 bytes
// Mangled: ?SuspendViewUpdates@Engine@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine::Engine::SuspendViewUpdates(void) __ptr64 */

void __thiscall ImagingEngine::Engine::SuspendViewUpdates(Engine *this)

{
  DWORD DVar1;
  PerThreadSuspensionRecord *pPVar2;
  undefined1 in_R8B;
  CCritSecLock local_18;
  
  DVar1 = GetCurrentThreadId();
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x30,(bool)in_R8B)
  ;
  pPVar2 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&this->field_0x68,DVar1);
  *(int *)pPVar2 = *(int *)pPVar2 + 1;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

