// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Engine
#include "../types.h"

// ==========================================================================
// ImagingEngine::Engine::Engine
// Address: 10038a70   Size: 1195 bytes
// Mangled: ??0Engine@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine::Engine::Engine(void) */

Engine * __thiscall ImagingEngine::Engine::Engine(Engine *this)

{
  int *piVar1;
  ColorProfileManager *this_00;
  CNodeVariable *pCVar2;
  DeviceInfo *this_01;
  undefined4 *puVar3;
  Engine *this_02;
  VertexBuffer **ppVVar4;
  DWORD DVar5;
  LSTATUS LVar6;
  ColorProfileManager *pCVar7;
  uint uVar8;
  uint *puVar9;
  Device *pDVar10;
  ImagingDevice *pIVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  Device *pDVar15;
  ImagingDevice *pIVar16;
  DeviceInfo *pDVar17;
  ImagingDevice *pIVar18;
  undefined4 uVar19;
  undefined1 auStack_32 [14];
  ImagingDevice *local_24;
  Device *local_20;
  ImagingDevice *local_1c;
  Engine *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bce60;
  local_10 = ExceptionList;
  ppVVar4 = (VertexBuffer **)(___security_cookie ^ (uint)(auStack_32 + 0x2e));
  local_14 = auStack_32 + -0x12;
  ExceptionList = &local_10;
  this->vftable = (Engine_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  local_8 = 2;
  *(undefined1 *)&this->field_0x18 = 1;
  local_18 = this;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)((int)&this->field_0x18 + 4));
  DVar5 = GetCurrentThreadId();
  *(DWORD *)(this->pad_0x20 + 0x14) = DVar5;
  *(undefined4 *)(this->pad_0x20 + 0x1c) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0x11;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 10;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0x3f400000;
  *(undefined4 *)&this->field_0x50 = 0x3e800000;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0x40100000;
  *(undefined4 *)&this->field_0x58 = 0x26;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  local_8 = CONCAT31(local_8._1_3_,6);
  local_1c = (ImagingDevice *)0x0;
  LVar6 = RegOpenKeyExW((HKEY)0x80000002,L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0,
                        0x20019,(PHKEY)&local_1c);
  pIVar11 = local_1c;
  pIVar16 = (ImagingDevice *)0x0;
  if (LVar6 == 0) {
    local_20 = (Device *)0x4;
    LVar6 = RegQueryValueExW((HKEY)local_1c,L"ForceSoftwareRender",(LPDWORD)0x0,(LPDWORD)&local_24,
                             (LPBYTE)&DAT_101d7fd4,(LPDWORD)&local_20);
    pIVar16 = pIVar11;
    if ((LVar6 == 0) && (local_24 == (ImagingDevice *)0x4)) {
      DAT_101d7fd0 = '\x01';
      goto LAB_10038b95;
    }
  }
  DAT_101d7fd0 = '\0';
LAB_10038b95:
  if (pIVar16 != (ImagingDevice *)0x0) {
    RegCloseKey((HKEY)pIVar16);
  }
  pCVar7 = BasePrivate::New(0x24,true);
  if (pCVar7 == (ColorProfileManager *)0x0) {
    pCVar7 = (ColorProfileManager *)0x0;
  }
  else {
    *(undefined4 *)pCVar7->pad_0x0 = 0;
    *(undefined4 *)(pCVar7->pad_0x0 + 4) = 0;
    *(undefined4 *)&pCVar7->field_0x8 = 0;
    local_8 = CONCAT31(local_8._1_3_,10);
    ATL::CCriticalSection::CCriticalSection((CCriticalSection *)((int)&pCVar7->field_0x8 + 4));
  }
  this_00 = *(ColorProfileManager **)(this->pad_0x20 + 0x1c);
  if (this_00 != pCVar7) {
    if (this_00 != (ColorProfileManager *)0x0) {
      ColorProfileManager::_scalar_deleting_destructor_(this_00,(uint)this_00);
    }
    *(ColorProfileManager **)(this->pad_0x20 + 0x1c) = pCVar7;
  }
  local_1c = (ImagingDevice *)0x0;
  local_8._0_1_ = 0xb;
  Device::GetIDirect3D9((IDirect3D9 **)ppVVar4);
  pIVar11 = local_1c;
  pCVar2 = *(CNodeVariable **)(*(int *)local_1c->pad_0x0 + 0x10);
  pIVar16 = local_1c;
  D3DXShader::CNodeVariable::Print(pCVar2);
  uVar8 = (*(code *)pCVar2)();
  local_8._0_1_ = 0xc;
  if (pIVar11 != (ImagingDevice *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)pIVar11->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar11);
  }
  local_8._0_1_ = 6;
  *(uint *)&this->field_0x8 = uVar8;
  uVar14 = -(uint)((int)((ulonglong)uVar8 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar8 * 0xc);
  puVar9 = BasePrivate::New(-(uint)(0xfffffffb < uVar14) | uVar14 + 4,true);
  if (puVar9 == (uint *)0x0) {
    pDVar17 = (DeviceInfo *)0x0;
  }
  else {
    pDVar17 = (DeviceInfo *)(puVar9 + 1);
    *puVar9 = uVar8;
    _eh_vector_constructor_iterator_
              (pDVar17,0xc,uVar8,DeviceInfo::DeviceInfo,DeviceInfo::~DeviceInfo);
  }
  this_01 = *(DeviceInfo **)&this->field_0x4;
  if (this_01 != pDVar17) {
    if (this_01 != (DeviceInfo *)0x0) {
      DeviceInfo::_vector_deleting_destructor_(this_01,(uint)this_01);
    }
    *(DeviceInfo **)&this->field_0x4 = pDVar17;
  }
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0xffffffff;
  pDVar15 = (Device *)0x0;
  while( true ) {
    this_02 = local_18;
    local_20 = pDVar15;
    if (*(Device **)&local_18->field_0x8 <= pDVar15) break;
    iVar13 = *(int *)&local_18->field_0x4;
    local_1c = (ImagingDevice *)0x0;
    local_8._0_1_ = 0xd;
    Device::GetIDirect3D9((IDirect3D9 **)pIVar16);
    pIVar11 = local_1c;
    pCVar2 = *(CNodeVariable **)(*(int *)local_1c->pad_0x0 + 0x3c);
    pIVar18 = local_1c;
    pDVar10 = pDVar15;
    D3DXShader::CNodeVariable::Print(pCVar2);
    local_24 = (ImagingDevice *)(*(code *)pCVar2)(pIVar18,pDVar10);
    local_8._0_1_ = 0xe;
    if (pIVar11 != (ImagingDevice *)0x0) {
      pCVar2 = *(CNodeVariable **)(*(int *)pIVar11->pad_0x0 + 8);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar11);
    }
    local_8._0_1_ = 6;
    *(ImagingDevice **)(iVar13 + (int)pDVar15 * 0xc) = local_24;
    pDVar10 = (Device *)GetMasterAdapterOrdinalHelper((uint)pIVar16);
    *(Device **)(iVar13 + 8 + (int)pDVar15 * 0xc) = pDVar10;
    if (pDVar15 == pDVar10) {
      local_8._0_1_ = 0xf;
      pIVar11 = BasePrivate::New(0xc,true);
      local_8 = CONCAT31(local_8._1_3_,0x10);
      if (pIVar11 == (ImagingDevice *)0x0) {
        local_1c = (ImagingDevice *)0x0;
      }
      else {
        local_1c = (ImagingDevice *)ImagingDevice::ImagingDevice(pIVar11,(uint)pDVar15);
      }
      pIVar11 = *(ImagingDevice **)(iVar13 + 4 + (int)pDVar15 * 0xc);
      if (pIVar11 != local_1c) {
        if (pIVar11 != (ImagingDevice *)0x0) {
          ImagingDevice::_scalar_deleting_destructor_(pIVar11,(uint)pIVar11);
        }
        *(ImagingDevice **)(iVar13 + 4 + (int)pDVar15 * 0xc) = local_1c;
      }
      if (*(int *)((int)&local_18->field_0x8 + 4) == -1) {
        *(Device **)((int)&local_18->field_0x8 + 4) = pDVar15;
        iVar13 = 0;
        if (DAT_101d7fd0 != '\0') {
          iVar13 = DAT_101d7fd4;
        }
        *(bool *)&local_18->field_0x18 = iVar13 != 0;
      }
      local_8._0_1_ = 6;
      local_8._1_3_ = 0;
      pDVar15 = (Device *)((int)&pDVar15->vftable + 1);
    }
    else {
      pDVar15 = (Device *)((int)&pDVar15->vftable + 1);
    }
  }
  puVar12 = BasePrivate::New(0x34,true);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0x0;
  }
  else {
    puVar12[1] = 0;
    local_8._0_1_ = 0x14;
    *puVar12 = &MemoryManager::_vftable_;
    ATL::CCriticalSection::CCriticalSection((CCriticalSection *)(puVar12 + 2));
    puVar12[8] = 0;
    puVar12[9] = 0;
    puVar12[10] = 0;
    puVar12[0xb] = 0;
    *puVar12 = &SystemMemoryManager::_vftable_;
    puVar12[0xc] = 500000000;
  }
  local_8._0_1_ = 6;
  if (puVar12 != (undefined4 *)0x0) {
    LOCK();
    puVar12[1] = puVar12[1] + 1;
    UNLOCK();
  }
  puVar3 = *(undefined4 **)&this_02->field_0x10;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar13 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar13 == 1) {
      uVar19 = 1;
      pCVar2 = *(CNodeVariable **)*puVar3;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(uVar19);
    }
  }
  *(undefined4 **)&this_02->field_0x10 = puVar12;
  pIVar11 = BasePrivate::New(0xc,true);
  local_8._0_1_ = 0x15;
  local_24 = pIVar11;
  if (pIVar11 == (ImagingDevice *)0x0) {
    pIVar11 = (ImagingDevice *)0x0;
  }
  else {
    iVar13 = *(int *)&this_02->field_0x10;
    pDVar15 = BasePrivate::New(0x50,true);
    local_20 = pDVar15;
    if (pDVar15 == (Device *)0x0) {
      pDVar15 = (Device *)0x0;
    }
    else {
      pDVar15->vftable = (Device_vtbl *)&Device::_vftable_;
      *(undefined4 *)&pDVar15->field_0x4 = 0;
      local_8._0_1_ = 0x17;
      *(undefined4 *)&pDVar15->field_0x8 = 0;
      *(undefined1 *)((int)&pDVar15->field_0x8 + 4) = 0;
      ATL::CCriticalSection::CCriticalSection((CCriticalSection *)pDVar15->pad_0x10);
      local_8._0_1_ = 0x18;
      ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&pDVar15->field_0x28);
      local_8._0_1_ = 0x19;
      *(undefined1 *)&pDVar15->field_0x40 = 1;
      *(undefined4 *)((int)&pDVar15->field_0x40 + 4) = 0;
      Device::Init(pDVar15);
      pDVar15->vftable = (Device_vtbl *)&Device::_vftable_;
    }
    *(Device **)pIVar11->pad_0x0 = pDVar15;
    *(int *)(pIVar11->pad_0x0 + 4) = iVar13;
    if (iVar13 != 0) {
      LOCK();
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      UNLOCK();
    }
    *(undefined4 *)&pIVar11->field_0x8 = 0;
    local_8._0_1_ = 0x1c;
    if (*(char *)(*(int *)pIVar11->pad_0x0 + 0x40) == '\0') {
      VertexBuffer::Create(pIVar16,ppVVar4);
    }
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  pIVar16 = *(ImagingDevice **)((int)&this_02->field_0x10 + 4);
  if (pIVar16 != pIVar11) {
    if (pIVar16 != (ImagingDevice *)0x0) {
      ImagingDevice::_scalar_deleting_destructor_(pIVar16,(uint)pIVar16);
    }
    *(ImagingDevice **)((int)&this_02->field_0x10 + 4) = pIVar11;
  }
  iVar13 = CalculateTileSize(this_02);
  *(int *)(this_02->pad_0x20 + 0x18) = iVar13;
  ExceptionList = local_10;
  return this_02;
}

// ==========================================================================
// ImagingEngine::Engine::`scalar_deleting_destructor'
// Address: 10038f70   Size: 37 bytes
// Mangled: ??_GEngine@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::Engine::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall ImagingEngine::Engine::_scalar_deleting_destructor_(Engine *this,uint param_1)

{
  ~Engine(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x70);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Engine::~Engine
// Address: 10039050   Size: 582 bytes
// Mangled: ??1Engine@ImagingEngine@@MAE@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: virtual __thiscall ImagingEngine::Engine::~Engine(void) */

void __thiscall ImagingEngine::Engine::~Engine(Engine *this)

{
  undefined8 *this_00;
  uint *puVar1;
  ImagingDevice *pIVar2;
  void *pvVar3;
  CNodeVariable *pCVar4;
  ColorProfileManager *this_01;
  undefined4 *puVar5;
  Engine *pEVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  Engine *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcec0;
  local_10 = ExceptionList;
  uVar7 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this_00 = &this->field_0x40;
  this->vftable = (Engine_vtbl *)&_vftable_;
  local_14 = this;
  if (*(int *)((int)&this->field_0x40 + 4) != 0) {
    uVar8 = 0;
    if (*(uint *)&this->field_0x48 != 0) {
      piVar9 = *(int **)this_00;
      do {
        iVar10 = *piVar9;
        if (*piVar9 != 0) goto LAB_100390b0;
        uVar8 = uVar8 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar8 < *(uint *)&this->field_0x48);
    }
  }
LAB_1003910b:
  pEVar6 = local_14;
  pIVar2 = *(ImagingDevice **)((int)&local_14->field_0x10 + 4);
  if (pIVar2 != (ImagingDevice *)0x0) {
    ImagingDevice::_scalar_deleting_destructor_(pIVar2,(uint)pIVar2);
    *(undefined4 *)((int)&pEVar6->field_0x10 + 4) = 0;
  }
  pvVar3 = *(void **)&pEVar6->field_0x4;
  if (pvVar3 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar3 + -4);
    local_8 = 2;
    _eh_vector_destructor_iterator_(pvVar3,0xc,*puVar1,DeviceInfo::~DeviceInfo);
    operator_delete(puVar1,*puVar1 * 0xc + 4);
    *(undefined4 *)&pEVar6->field_0x4 = 0;
  }
  local_14 = *(Engine **)&pEVar6->field_0x10;
  if (local_14 != (Engine *)0x0) {
    LOCK();
    piVar9 = (int *)((int)local_14 + 4);
    iVar10 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      uVar12 = 1;
      pCVar4 = (CNodeVariable *)**(undefined4 **)local_14;
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(uVar12);
    }
    *(undefined4 *)&pEVar6->field_0x10 = 0;
  }
  local_8 = 3;
  local_1c = (LPCRITICAL_SECTION)&Device::s_criticalSection;
  local_18 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  piVar9 = _s_spIDirect3D9;
  local_8 = CONCAT31(local_8._1_3_,4);
  if (_s_spIDirect3D9 != (int *)0x0) {
    _s_spIDirect3D9 = (int *)0x0;
    pCVar4 = *(CNodeVariable **)(*piVar9 + 8);
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(piVar9);
  }
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  local_8 = 0xffffffff;
  ATL::
  CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
  ::
  ~CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            ((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
              *)this_00);
  this_01 = *(ColorProfileManager **)(pEVar6->pad_0x20 + 0x1c);
  if (this_01 != (ColorProfileManager *)0x0) {
    ColorProfileManager::_scalar_deleting_destructor_(this_01,(uint)this_01);
    *(undefined4 *)(pEVar6->pad_0x20 + 0x1c) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&pEVar6->field_0x18 + 4));
  pIVar2 = *(ImagingDevice **)((int)&pEVar6->field_0x10 + 4);
  if (pIVar2 != (ImagingDevice *)0x0) {
    ImagingDevice::_scalar_deleting_destructor_(pIVar2,(uint)pIVar2);
    *(undefined4 *)((int)&pEVar6->field_0x10 + 4) = 0;
  }
  puVar5 = *(undefined4 **)&pEVar6->field_0x10;
  if (puVar5 != (undefined4 *)0x0) {
    LOCK();
    piVar9 = puVar5 + 1;
    iVar10 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      uVar12 = 1;
      pCVar4 = *(CNodeVariable **)*puVar5;
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(uVar12);
    }
    *(undefined4 *)&pEVar6->field_0x10 = 0;
  }
  pvVar3 = *(void **)&pEVar6->field_0x4;
  if (pvVar3 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar3 + -4);
    local_8 = 5;
    _eh_vector_destructor_iterator_(pvVar3,0xc,*puVar1,DeviceInfo::~DeviceInfo);
    operator_delete(puVar1,*puVar1 * 0xc + 4);
    *(undefined4 *)&pEVar6->field_0x4 = 0;
  }
  ExceptionList = local_10;
  return;
LAB_100390b0:
  do {
    local_8 = 0;
    iVar11 = *(int *)(iVar10 + 0x18);
    if (iVar11 == 0) {
      uVar8 = *(uint *)(iVar10 + 0x1c) % *(uint *)&this->field_0x48;
      do {
        uVar8 = uVar8 + 1;
        iVar11 = 0;
        if (*(uint *)&this->field_0x48 <= uVar8) break;
        iVar11 = *(int *)(*(int *)this_00 + uVar8 * 4);
      } while (iVar11 == 0);
    }
    if (*(int *)(iVar10 + 8) != 0) {
      o_free(*(int *)(iVar10 + 8),uVar7);
      *(undefined4 *)(iVar10 + 8) = 0;
    }
    *(undefined4 *)(iVar10 + 0xc) = 0;
    *(undefined4 *)(iVar10 + 0x10) = 0;
    iVar10 = iVar11;
  } while (iVar11 != 0);
  goto LAB_1003910b;
}

// ==========================================================================
// ImagingEngine::Engine::CreateEffect
// Address: 100392b0   Size: 112 bytes
// Mangled: ?CreateEffect@Engine@ImagingEngine@@QAEXABU_GUID@@PAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Engine::CreateEffect(struct _GUID const &,struct
   ImagingEngine::IEffectNative * *) */

void __thiscall
ImagingEngine::Engine::CreateEffect(Engine *this,_GUID *param_1,IEffectNative **param_2)

{
  CNodeVariable *this_00;
  _GUID *p_Var1;
  EffectMap **ppEVar2;
  EffectMap **ppEVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int local_8;
  
  ppEVar3 = &kaInternalEffectMaps;
  local_8 = 0;
  uVar5 = 0;
  do {
    uVar4 = 0xc;
    p_Var1 = param_1;
    ppEVar2 = ppEVar3;
    while (*ppEVar2 == (EffectMap *)p_Var1->Data1) {
      ppEVar2 = ppEVar2 + 1;
      p_Var1 = (_GUID *)&p_Var1->Data2;
      bVar6 = uVar4 < 4;
      uVar4 = uVar4 - 4;
      if (bVar6) {
        this_00 = (CNodeVariable *)
                  (&PTR_CreateEffectInstance<ImagingEngine::BlendEffect,API::IBlendEffect>_101d30b0)
                  [local_8 * 5];
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(param_2);
        return;
      }
    }
    local_8 = local_8 + 1;
    uVar5 = uVar5 + 0x14;
    ppEVar3 = ppEVar3 + 5;
    if (0x17b < uVar5) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
  } while( true );
}

// ==========================================================================
// ImagingEngine::Engine::CreateEffectLayer
// Address: 10039330   Size: 184 bytes
// Mangled: ?CreateEffectLayer@Engine@ImagingEngine@@QAEXPAVNode@2@W4CreateDefaultBlendEffect@IEngine@API@@PAPAVEffectLayer@2@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100393b1) */
/* WARNING: Removing unreachable block (ram,0x100393c5) */
/* public: void __thiscall ImagingEngine::Engine::CreateEffectLayer(class ImagingEngine::Node *,enum
   API::IEngine::CreateDefaultBlendEffect,class ImagingEngine::EffectLayer * *) */

void __thiscall
ImagingEngine::Engine::CreateEffectLayer
          (Engine *this,Node *param_1,CreateDefaultBlendEffect param_2,EffectLayer **param_3)

{
  CNodeVariable *pCVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcefd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  EffectLayer::Create((EffectLayer **)(___security_cookie ^ (int)register0x00000010 - 4U));
  if (pNRam00000050 != param_1) {
    NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&pNRam00000050,param_1);
    pCVar1 = *(CNodeVariable **)(iRam00000000 + 0x4c);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
  }
  if (param_2 == 0) {
    pCVar1 = *(CNodeVariable **)(iRam00000000 + 0x24);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
  }
  *param_3 = (EffectLayer *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Engine::CreateHistogram
// Address: 100393f0   Size: 37 bytes
// Mangled: ?CreateHistogram@Engine@ImagingEngine@@SGXPAVNode@2@W4Mode@RenderQuality@API@@W4RenderFormat@IView@6@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_KPAIPAPAVHistogram@2@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::Engine::CreateHistogram(class ImagingEngine::Node
   *,enum API::RenderQuality::Mode,enum API::IView::RenderFormat,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const *,unsigned __int64,unsigned int *,class
   ImagingEngine::Histogram * *) */

void ImagingEngine::Engine::CreateHistogram
               (Node *param_1,Mode param_2,RenderFormat param_3,
               RectT<ImagingEngine::IntegerTypes> *param_4,__uint64 param_5,uint *param_6,
               Histogram **param_7)

{
  Histogram **unaff_EBP;
  uint *in_stack_fffffff8;
  
  Histogram::Create(param_1,param_2,param_3,param_4,param_5,in_stack_fffffff8,unaff_EBP);
  return;
}

// ==========================================================================
// ImagingEngine::Engine::ResumeViewUpdates
// Address: 10039420   Size: 415 bytes
// Mangled: ?ResumeViewUpdates@Engine@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine::Engine::ResumeViewUpdates(void) */

void __thiscall ImagingEngine::Engine::ResumeViewUpdates(Engine *this)

{
  DWORD *pDVar1;
  CNodeVariable *this_00;
  CNode *pCVar2;
  DWORD DVar3;
  PerThreadSuspensionRecord *pPVar4;
  CNode *extraout_ECX;
  CNode *pCVar5;
  CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
  *this_01;
  CNode *pCVar6;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
  *local_18;
  CNode *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcf2d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DVar3 = GetCurrentThreadId();
  local_20 = (LPCRITICAL_SECTION)((int)&this->field_0x18 + 4);
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  this_01 = (CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             *)&this->field_0x40;
  local_8 = 0;
  local_18 = this_01;
  if (*(int *)this_01 != 0) {
    for (pDVar1 = *(DWORD **)(*(int *)this_01 + (DVar3 % *(uint *)&this->field_0x48) * 4);
        pDVar1 != (DWORD *)0x0; pDVar1 = (DWORD *)pDVar1[6]) {
      if ((pDVar1[7] == DVar3) && (*pDVar1 == DVar3)) {
        pPVar4 = ATL::
                 CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                 ::operator[](this_01,DVar3);
        if (*(int *)pPVar4 != 0) {
          pPVar4 = ATL::
                   CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                   ::operator[](this_01,DVar3);
          *(int *)pPVar4 = *(int *)pPVar4 + -1;
          if (*(int *)pPVar4 != 0) goto LAB_1003959e;
          pCVar6 = (CNode *)0x0;
          local_14 = (CNode *)0x0;
          pPVar4 = ATL::
                   CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                   ::operator[](this_01,DVar3);
          if (*(int *)(pPVar4 + 8) == 0) goto LAB_10039511;
          goto LAB_100394d2;
        }
        break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafb00);
LAB_10039576:
  if (pCVar5 != (CNode *)0x0) {
    if (pCVar6 == (CNode *)0x0) {
      *(undefined4 *)
       (*(int *)this_01->pad_0x0 + (*(uint *)(pCVar5 + 0x1c) % *(uint *)&this_01->field_0x8) * 4) =
           *(undefined4 *)(pCVar5 + 0x18);
    }
    else {
      *(DWORD *)(pCVar6 + 0x18) = *(DWORD *)(pCVar5 + 0x18);
    }
    ATL::
    CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
    ::FreeNode(this_01,pCVar5);
  }
  goto LAB_1003959e;
  while( true ) {
    this_00 = *(CNodeVariable **)(**(int **)(*(int *)(pPVar4 + 4) + (int)pCVar6 * 4) + 0x3c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
    this_01 = local_18;
    pCVar6 = local_14 + 1;
    local_14 = pCVar6;
    pPVar4 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[](local_18,DVar3);
    if (*(CNode **)(pPVar4 + 8) <= pCVar6) break;
LAB_100394d2:
    pPVar4 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[](this_01,DVar3);
    if (*(CNode **)(pPVar4 + 8) <= pCVar6) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pCVar5 = extraout_ECX;
      goto LAB_10039576;
    }
  }
LAB_10039511:
  pPVar4 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[](this_01,DVar3);
  if (*(int *)(pPVar4 + 4) != 0) {
    o_free(*(int *)(pPVar4 + 4));
    *(undefined4 *)(pPVar4 + 4) = 0;
  }
  *(undefined4 *)(pPVar4 + 8) = 0;
  *(undefined4 *)(pPVar4 + 0xc) = 0;
  if (*(int *)this_01->pad_0x0 != 0) {
    pCVar2 = *(CNode **)(*(int *)this_01->pad_0x0 + (DVar3 % *(uint *)&this_01->field_0x8) * 4);
    pCVar6 = (CNode *)0x0;
    while (pCVar5 = pCVar2, pCVar5 != (CNode *)0x0) {
      if ((*(DWORD *)(pCVar5 + 0x1c) == DVar3) && (*(DWORD *)pCVar5 == DVar3)) goto LAB_10039576;
      pCVar6 = pCVar5;
      pCVar2 = *(CNode **)(pCVar5 + 0x18);
    }
  }
LAB_1003959e:
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Engine::IsViewSuspended
// Address: 100395d0   Size: 168 bytes
// Mangled: ?IsViewSuspended@Engine@ImagingEngine@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Engine::IsViewSuspended(void) */

bool __thiscall ImagingEngine::Engine::IsViewSuspended(Engine *this)

{
  DWORD *pDVar1;
  DWORD DVar2;
  PerThreadSuspensionRecord *pPVar3;
  bool bVar4;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcf5d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DVar2 = GetCurrentThreadId();
  local_18 = (LPCRITICAL_SECTION)((int)&this->field_0x18 + 4);
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  if (*(int *)&this->field_0x40 != 0) {
    for (pDVar1 = *(DWORD **)(*(int *)&this->field_0x40 + (DVar2 % *(uint *)&this->field_0x48) * 4);
        pDVar1 != (DWORD *)0x0; pDVar1 = (DWORD *)pDVar1[6]) {
      if ((pDVar1[7] == DVar2) && (*pDVar1 == DVar2)) {
        pPVar3 = ATL::
                 CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                 ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                               *)&this->field_0x40,DVar2);
        bVar4 = *(int *)pPVar3 != 0;
        goto LAB_10039644;
      }
    }
  }
  bVar4 = false;
LAB_10039644:
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return bVar4;
}

// ==========================================================================
// ImagingEngine::Engine::AddToSuspendedViewList
// Address: 10039680   Size: 359 bytes
// Mangled: ?AddToSuspendedViewList@Engine@ImagingEngine@@QAEXPAVView@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Engine::AddToSuspendedViewList(class ImagingEngine::View
   *) */

void __thiscall ImagingEngine::Engine::AddToSuspendedViewList(Engine *this,View *param_1)

{
  bool bVar1;
  uint uVar2;
  CNode *pCVar3;
  PerThreadSuspensionRecord *pPVar4;
  uint uVar5;
  CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
  *this_00;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcf8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = GetCurrentThreadId();
  local_1c = (LPCRITICAL_SECTION)((int)&this->field_0x18 + 4);
  local_18 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  uVar5 = 0;
  local_8 = 0;
  this_00 = (CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
             *)&this->field_0x40;
  while( true ) {
    local_14 = uVar2 % *(uint *)&this->field_0x48;
    if (*(int *)this_00 == 0) break;
    for (pCVar3 = *(CNode **)(*(int *)this_00 + local_14 * 4); pCVar3 != (CNode *)0x0;
        pCVar3 = *(CNode **)(pCVar3 + 0x18)) {
      if ((*(DWORD *)(pCVar3 + 0x1c) == uVar2) && (*(DWORD *)pCVar3 == uVar2)) goto LAB_1003971e;
    }
LAB_10039714:
    pCVar3 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::NewNode((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                        *)this_00,uVar2,local_14,uVar2);
LAB_1003971e:
    if (*(uint *)(pCVar3 + 0xc) <= uVar5) {
LAB_1003978c:
      pPVar4 = ATL::
               CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
               ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                             *)this_00,uVar2);
      uVar2 = *(uint *)(pPVar4 + 8);
      this_00 = (CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
                 *)(pPVar4 + 4);
      if ((*(uint *)(pPVar4 + 0xc) <= uVar2) &&
         (bVar1 = ATL::
                  CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
                  ::GrowBuffer(this_00,uVar2 + 1), !bVar1)) goto LAB_100397ae;
      goto LAB_100397b9;
    }
    local_14 = uVar2 % *(uint *)&this->field_0x48;
    if (*(int *)this_00 == 0) {
      bVar1 = ATL::
              CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
              ::InitHashTable((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                               *)this_00,*(uint *)&this->field_0x48,true);
      if (!bVar1) goto LAB_100397ae;
    }
    else {
      for (pCVar3 = *(CNode **)(*(int *)this_00 + local_14 * 4); pCVar3 != (CNode *)0x0;
          pCVar3 = *(CNode **)(pCVar3 + 0x18)) {
        if ((*(DWORD *)(pCVar3 + 0x1c) == uVar2) && (*(DWORD *)pCVar3 == uVar2)) goto LAB_1003976b;
      }
    }
    pCVar3 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::NewNode((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                        *)this_00,uVar2,local_14,uVar2);
LAB_1003976b:
    if (*(uint *)(pCVar3 + 0xc) <= uVar5) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      goto LAB_1003978c;
    }
    if (*(View **)(*(DWORD *)(pCVar3 + 8) + uVar5 * 4) == param_1) goto LAB_100397c4;
    uVar5 = uVar5 + 1;
  }
  bVar1 = ATL::
          CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
          ::InitHashTable((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                           *)this_00,*(uint *)&this->field_0x48,true);
  if (bVar1) goto LAB_10039714;
LAB_100397ae:
  ATL::BaseAtlThrow(-0x7ff8fff2);
LAB_100397b9:
  *(View **)(*(int *)this_00->pad_0x0 + uVar2 * 4) = param_1;
  *(int *)(this_00->pad_0x0 + 4) = *(int *)(this_00->pad_0x0 + 4) + 1;
LAB_100397c4:
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Engine::RemoveFromSuspendedViewList
// Address: 100397f0   Size: 388 bytes
// Mangled: ?RemoveFromSuspendedViewList@Engine@ImagingEngine@@QAEXPAVView@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Engine::RemoveFromSuspendedViewList(class
   ImagingEngine::View *) */

void __thiscall ImagingEngine::Engine::RemoveFromSuspendedViewList(Engine *this,View *param_1)

{
  code *pcVar1;
  bool bVar2;
  void *pvVar3;
  DWORD DVar4;
  int extraout_EAX;
  CNode *pCVar5;
  PerThreadSuspensionRecord *pPVar6;
  uint uVar7;
  uint extraout_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *this_00;
  uint unaff_EDI;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  Engine *local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcfbd;
  local_10 = ExceptionList;
  pvVar3 = (void *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_18 = this;
  DVar4 = GetCurrentThreadId();
  local_20 = (LPCRITICAL_SECTION)((int)&this->field_0x18 + 4);
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  uVar7 = 0;
  local_8 = 0;
  this_00 = &this->field_0x40;
  do {
    uVar9 = DVar4 % *(uint *)&this->field_0x48;
    iVar10 = *(int *)this_00;
    local_14 = uVar7;
    if (iVar10 != 0) goto LAB_10039872;
    bVar2 = ATL::
            CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
            ::InitHashTable((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                             *)this_00,*(uint *)&this->field_0x48,true);
    if (bVar2) goto LAB_10039890;
    do {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      iVar10 = extraout_EAX;
      uVar7 = extraout_ECX;
LAB_10039872:
      for (pCVar5 = *(CNode **)(iVar10 + uVar9 * 4); pCVar5 != (CNode *)0x0;
          pCVar5 = *(CNode **)(pCVar5 + 0x18)) {
        if ((*(DWORD *)(pCVar5 + 0x1c) == DVar4) && (uVar8 = uVar7, *(DWORD *)pCVar5 == DVar4))
        goto LAB_1003989d;
      }
LAB_10039890:
      pCVar5 = ATL::
               CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
               ::NewNode((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                          *)this_00,DVar4,uVar9,DVar4);
      uVar8 = local_14;
LAB_1003989d:
      if (*(uint *)(pCVar5 + 0xc) <= uVar8) goto LAB_10039945;
      uVar9 = DVar4 % *(uint *)&this->field_0x48;
      if (*(int *)this_00 != 0) {
        pCVar5 = *(CNode **)(*(int *)this_00 + uVar9 * 4);
        goto joined_r0x100398cc;
      }
      bVar2 = ATL::
              CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
              ::InitHashTable((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                               *)this_00,*(uint *)&this->field_0x48,true);
    } while (!bVar2);
LAB_100398e0:
    pCVar5 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::NewNode((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                        *)this_00,DVar4,uVar9,DVar4);
    uVar8 = local_14;
LAB_100398ed:
    if (*(uint *)(pCVar5 + 0xc) <= uVar8) goto LAB_10039968;
    uVar7 = uVar8 + 1;
  } while (*(View **)(*(DWORD *)(pCVar5 + 8) + uVar8 * 4) != param_1);
  pPVar6 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&local_18->field_0x40,DVar4);
  if (((local_14 <= uVar7) && (uVar7 != 0)) && (uVar7 <= *(uint *)(pPVar6 + 8))) {
    iVar10 = *(uint *)(pPVar6 + 8) - uVar7;
    if (iVar10 != 0) {
      ATL::Checked::memmove_s
                ((void *)(*(int *)(pPVar6 + 4) + uVar7 * 4),iVar10 * 4,pvVar3,unaff_EDI);
    }
    *(int *)(pPVar6 + 8) = *(int *)(pPVar6 + 8) + -1;
LAB_10039945:
    if (local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
    ExceptionList = local_10;
    return;
  }
LAB_10039968:
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
joined_r0x100398cc:
  if (pCVar5 == (CNode *)0x0) goto LAB_100398e0;
  if ((*(DWORD *)(pCVar5 + 0x1c) == DVar4) && (*(DWORD *)pCVar5 == DVar4)) goto LAB_100398ed;
  pCVar5 = *(CNode **)(pCVar5 + 0x18);
  goto joined_r0x100398cc;
}

// ==========================================================================
// ImagingEngine::Engine::GetDevice
// Address: 10039980   Size: 49 bytes
// Mangled: ?GetDevice@Engine@ImagingEngine@@SGPAVImagingDevice@2@I@Z
// ==========================================================================
/* public: static class ImagingEngine::ImagingDevice * __stdcall
   ImagingEngine::Engine::GetDevice(unsigned int) */

ImagingDevice * ImagingEngine::Engine::GetDevice(uint param_1)

{
  int iVar1;
  ImagingDevice *pIVar2;
  int in_ECX;
  
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (in_ECX != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + in_ECX * 0xc);
    if ((iVar1 != -1) &&
       (pIVar2 = *(ImagingDevice **)
                  (*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                            field_0x4 + 4 + iVar1 * 0xc), pIVar2 != (ImagingDevice *)0x0)) {
      return pIVar2;
    }
  }
  return *(ImagingDevice **)
          ((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10 + 4);
}

// ==========================================================================
// ImagingEngine::Engine::CalculateTileSize
// Address: 100399c0   Size: 428 bytes
// Mangled: ?CalculateTileSize@Engine@ImagingEngine@@ABEHII@Z
// ==========================================================================
/* private: int __thiscall ImagingEngine::Engine::CalculateTileSize(unsigned int,unsigned int)const
    */

int __thiscall ImagingEngine::Engine::CalculateTileSize(Engine *this,uint param_1,uint param_2)

{
  CNodeVariable *this_00;
  undefined1 *puVar1;
  uint uVar2;
  BOOL BVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  int *piVar7;
  RectT<ImagingEngine::IntegerTypes> local_70;
  __int64 local_60;
  uint local_58;
  int local_54;
  int local_50;
  tagMONITORINFO local_4c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101bcff0;
  local_1c = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  piVar7 = *(int **)(*(int *)&this->field_0x4 + 4 + param_2 * 0xc);
  local_24 = uVar2;
  puVar1 = (undefined1 *)((int)register0x00000010 + -4);
  if (piVar7 == (int *)0x0) goto LAB_10039b4c;
  dVar6 = 0.0;
  local_4c.cbSize = 0x28;
  local_4c.dwFlags = 0;
  local_4c.rcMonitor.left = 0;
  local_4c.rcMonitor.top = 0;
  local_4c.rcMonitor.right = 0;
  local_4c.rcMonitor.bottom = 0;
  local_4c.rcWork.left = 0;
  local_4c.rcWork.top = 0;
  local_4c.rcWork.right = 0;
  local_4c.rcWork.bottom = 0;
  BVar3 = GetMonitorInfoW(*(HMONITOR *)(*(int *)&this->field_0x4 + param_1 * 0xc),&local_4c);
  puVar1 = puStack_20;
  if (BVar3 == 0) goto LAB_10039b4c;
  local_70.pad_0x0._0_4_ = local_4c.rcMonitor.left;
  local_70.pad_0x0._4_4_ = local_4c.rcMonitor.top;
  local_70.field_0x8._0_4_ = local_4c.rcMonitor.right;
  local_70.field_0x8._4_4_ = local_4c.rcMonitor.bottom;
  local_60 = RectT<ImagingEngine::IntegerTypes>::GetArea(&local_70);
  iVar4 = *piVar7;
  puVar1 = puStack_20;
  if (*(char *)(iVar4 + 0x40) != '\0') goto LAB_10039b4c;
  local_54 = *(int *)(iVar4 + 0x4c);
  if (*(int *)(iVar4 + 0x48) < *(int *)(iVar4 + 0x4c)) {
    local_54 = *(int *)(iVar4 + 0x48);
  }
  if (local_54 < 0x40) {
    local_54 = 0x40;
LAB_10039aa4:
    local_50 = local_54;
  }
  else {
    local_50 = 0x100;
    if (local_54 < 0x100) goto LAB_10039aa4;
  }
  local_14 = 0;
  piVar7 = *(int **)(iVar4 + 4);
  this_00 = *(CNodeVariable **)(*piVar7 + 0x10);
  D3DXShader::CNodeVariable::Print(this_00);
  local_58 = (*(code *)this_00)(piVar7,uVar2);
  local_58 = local_58 >> 1;
  iVar4 = 0x4000;
  do {
    if (iVar4 <= local_54) {
      __ltod3((uint)local_60);
      dVar5 = dVar6 * 36.0;
      dVar6 = (double)(int)local_58 +
              (double)(&__xmm_41f00000000000000000000000000000)[-((int)local_58 >> 0x1f)];
      puVar1 = puStack_20;
      if ((double)(iVar4 * iVar4 * 0x40) + dVar5 <= dVar6) break;
    }
    iVar4 = iVar4 / 2;
    puVar1 = puStack_20;
  } while (local_50 < iVar4);
LAB_10039b4c:
  puStack_20 = puVar1;
  ExceptionList = local_1c;
  iVar4 = __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return iVar4;
}

// ==========================================================================
// ImagingEngine::Engine::CalculateTileSize
// Address: 10039b80   Size: 149 bytes
// Mangled: ?CalculateTileSize@Engine@ImagingEngine@@ABEHXZ
// ==========================================================================
/* private: int __thiscall ImagingEngine::Engine::CalculateTileSize(void)const  */

int __thiscall ImagingEngine::Engine::CalculateTileSize(Engine *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd020;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(int *)&this->field_0x8 != 0) {
    local_8 = 0;
    iVar4 = 0x4000;
    uVar5 = 0;
    while( true ) {
      if (*(uint *)&this->field_0x8 <= uVar5) {
        ExceptionList = local_10;
        return iVar4;
      }
      uVar2 = GetMasterAdapterOrdinalHelper(uVar1);
      if ((uVar2 == 0xffffffff) || (*(uint *)&this->field_0x8 <= uVar2)) break;
      iVar3 = CalculateTileSize(this,uVar5,uVar2);
      if (iVar3 < iVar4) {
        iVar4 = iVar3;
      }
      uVar5 = uVar5 + 1;
    }
  }
  ExceptionList = local_10;
  return 0x100;
}

