// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ShaderCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ShaderCom::`scalar_deleting_destructor'
// Address: 1800a27b0   Size: 66 bytes
// Mangled: ??_GShaderCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ShaderCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ShaderCom::_scalar_deleting_destructor_(ShaderCom *this,uint param_1)

{
  this->vftable = (ShaderCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ShaderCom::CreateVertexBuffer
// Address: 1800a28c0   Size: 193 bytes
// Mangled: ?CreateVertexBuffer@ShaderCom@ImagingEngine@@UEBAJPEAPEAUIVertexBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ShaderCom::CreateVertexBuffer(struct
   API::IVertexBuffer * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::CreateVertexBuffer(ShaderCom *this,IVertexBuffer **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IVertexBuffer *local_res18;
  VertexBuffer *local_res20;
  
  if (param_1 == (IVertexBuffer **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (VertexBuffer *)0x0;
    VertexBuffer::Create(*(ImagingDevice **)(this->field_0x8 + 8),&local_res20);
    local_res18 = (IVertexBuffer *)0x0;
    if (local_res20 != (VertexBuffer *)0x0) {
      (*local_res20->vftable->_o__purecall)
                (local_res20,&_GUID_2bdfead4_bd7a_4878_953b_c1a835e36481,&local_res18);
    }
    *param_1 = local_res18;
    if (local_res18 != (IVertexBuffer *)0x0) {
      (**(code **)(*(longlong *)local_res18 + 8))();
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetBool
// Address: 1800a2a80   Size: 105 bytes
// Mangled: ?GetBool@ShaderCom@ImagingEngine@@UEBAJPEBGPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetBool(unsigned short const * __ptr64,int
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::ShaderCom::GetBool(ShaderCom *this,ushort *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (int *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    iVar1 = Shader::GetBool((Shader *)this->field_0x8,param_1);
    *param_2 = iVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetBoolArray
// Address: 1800a2be0   Size: 129 bytes
// Mangled: ?GetBoolArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAHI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetBoolArray(unsigned short const *
   __ptr64,int * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::GetBoolArray(ShaderCom *this,ushort *param_1,int *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (int *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::GetBoolArray((Shader *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetColor
// Address: 1800a2c90   Size: 117 bytes
// Mangled: ?GetColor@ShaderCom@ImagingEngine@@UEBAJPEBGPEAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetColor(unsigned short const *
   __ptr64,struct API::ColorF * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::ShaderCom::GetColor(ShaderCom *this,ushort *param_1,ColorF *param_2)

{
  long lVar1;
  uint local_res10 [2];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ColorF *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::GetVector((Shader *)this->field_0x8,(ushort *)&local_30);
    *(undefined4 *)param_2 = local_30;
    *(undefined4 *)(param_2 + 4) = uStack_2c;
    *(undefined4 *)(param_2 + 8) = uStack_28;
    *(undefined4 *)(param_2 + 0xc) = uStack_24;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetVectorArray
// Address: 1800a2d30   Size: 129 bytes
// Mangled: ?GetVectorArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAUVector@API@@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetVectorArray(unsigned short const *
   __ptr64,struct API::Vector * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::GetVectorArray
          (ShaderCom *this,ushort *param_1,Vector *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (Vector *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::GetVectorArray((Shader *)this->field_0x8,param_1,(D3DXVECTOR4 *)param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetFloat
// Address: 1800a2e90   Size: 107 bytes
// Mangled: ?GetFloat@ShaderCom@ImagingEngine@@UEBAJPEBGPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetFloat(unsigned short const *
   __ptr64,float * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::ShaderCom::GetFloat(ShaderCom *this,ushort *param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    fVar2 = Shader::GetFloat((Shader *)this->field_0x8,param_1);
    *param_2 = fVar2;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetFloatArray
// Address: 1800a2ff0   Size: 129 bytes
// Mangled: ?GetFloatArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAMI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetFloatArray(unsigned short const *
   __ptr64,float * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::GetFloatArray(ShaderCom *this,ushort *param_1,float *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (float *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::GetFloatArray((Shader *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetInt
// Address: 1800a3170   Size: 105 bytes
// Mangled: ?GetInt@ShaderCom@ImagingEngine@@UEBAJPEBGPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetInt(unsigned short const * __ptr64,int
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::ShaderCom::GetInt(ShaderCom *this,ushort *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (int *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    iVar1 = Shader::GetInt((Shader *)this->field_0x8,param_1);
    *param_2 = iVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetIntArray
// Address: 1800a32d0   Size: 129 bytes
// Mangled: ?GetIntArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAHI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetIntArray(unsigned short const *
   __ptr64,int * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::GetIntArray(ShaderCom *this,ushort *param_1,int *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (int *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::GetIntArray((Shader *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetMatrix
// Address: 1800a3450   Size: 163 bytes
// Mangled: ?GetMatrix@ShaderCom@ImagingEngine@@UEBAJPEBGPEAUMatrix@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetMatrix(unsigned short const *
   __ptr64,struct API::Matrix * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::ShaderCom::GetMatrix(ShaderCom *this,ushort *param_1,Matrix *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_a8 [32];
  uint local_88 [8];
  ushort local_68 [32];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_a8;
  if ((param_1 == (ushort *)0x0) || (param_2 == (Matrix *)0x0)) {
    lVar5 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_88,(ulong)param_1);
    puVar6 = (undefined8 *)Shader::GetMatrix((Shader *)this->field_0x8,local_68);
    uVar4 = puVar6[1];
    *(undefined8 *)param_2 = *puVar6;
    *(undefined8 *)(param_2 + 8) = uVar4;
    uVar4 = puVar6[3];
    *(undefined8 *)(param_2 + 0x10) = puVar6[2];
    *(undefined8 *)(param_2 + 0x18) = uVar4;
    uVar1 = *(undefined4 *)((longlong)puVar6 + 0x24);
    uVar2 = *(undefined4 *)(puVar6 + 5);
    uVar3 = *(undefined4 *)((longlong)puVar6 + 0x2c);
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(puVar6 + 4);
    *(undefined4 *)(param_2 + 0x24) = uVar1;
    *(undefined4 *)(param_2 + 0x28) = uVar2;
    *(undefined4 *)(param_2 + 0x2c) = uVar3;
    uVar1 = *(undefined4 *)((longlong)puVar6 + 0x34);
    uVar2 = *(undefined4 *)(puVar6 + 7);
    uVar3 = *(undefined4 *)((longlong)puVar6 + 0x3c);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(puVar6 + 6);
    *(undefined4 *)(param_2 + 0x34) = uVar1;
    *(undefined4 *)(param_2 + 0x38) = uVar2;
    *(undefined4 *)(param_2 + 0x3c) = uVar3;
    _controlfp(local_88[0],0x308031f);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetMatrixArray
// Address: 1800a35f0   Size: 129 bytes
// Mangled: ?GetMatrixArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAUMatrix@API@@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetMatrixArray(unsigned short const *
   __ptr64,struct API::Matrix * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::GetMatrixArray
          (ShaderCom *this,ushort *param_1,Matrix *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (Matrix *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::GetMatrixArray((Shader *)this->field_0x8,param_1,(D3DXMATRIX *)param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetValue
// Address: 1800a3790   Size: 124 bytes
// Mangled: ?GetValue@ShaderCom@ImagingEngine@@UEBAJPEBGPEAXI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetValue(unsigned short const *
   __ptr64,void * __ptr64,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::GetValue(ShaderCom *this,ushort *param_1,void *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (void *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::GetValue((Shader *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetVector
// Address: 1800a3920   Size: 115 bytes
// Mangled: ?GetVector@ShaderCom@ImagingEngine@@UEBAJPEBGPEAUVector@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::GetVector(unsigned short const *
   __ptr64,struct API::Vector * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::ShaderCom::GetVector(ShaderCom *this,ushort *param_1,Vector *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 *puVar5;
  uint local_res10 [2];
  ushort local_20 [12];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (Vector *)0x0)) {
    lVar4 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    puVar5 = (undefined4 *)Shader::GetVector((Shader *)this->field_0x8,local_20);
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 8) = uVar2;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    _controlfp(local_res10[0],0x308031f);
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine::ShaderCom::LoadFromBuffer
// Address: 1800a3a90   Size: 111 bytes
// Mangled: ?LoadFromBuffer@ShaderCom@ImagingEngine@@UEAAJPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::LoadFromBuffer(void const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall ImagingEngine::ShaderCom::LoadFromBuffer(ShaderCom *this,void *param_1,uint param_2)

{
  longlong lVar1;
  long lVar2;
  DXEffectCompilerMacro *in_R9;
  uint local_res10 [2];
  ulong in_stack_ffffffffffffffc8;
  
  if (param_1 == (void *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x8;
    DXEffect::Load((DXEffect *)(lVar1 + 0x10),param_1,param_2,in_R9,in_stack_ffffffffffffffc8);
    *(undefined1 *)(lVar1 + 0x20) = 1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::ShaderCom::Render
// Address: 1800a3f20   Size: 531 bytes
// Mangled: ?Render@ShaderCom@ImagingEngine@@UEAAJPEAUIImageBuffer@API@@PEBUIVertexBuffer@4@PEBURenderInput@4@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ShaderCom::Render(struct API::IImageBuffer *
   __ptr64,struct API::IVertexBuffer const * __ptr64,struct API::RenderInput const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::Render
          (ShaderCom *this,IImageBuffer *param_1,IVertexBuffer *param_2,RenderInput *param_3,
          uint param_4)

{
  RenderInputInternal *pRVar1;
  undefined1 auVar2 [16];
  ImageBuffer *pIVar3;
  long lVar4;
  int iVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  ulonglong *puVar8;
  uint uVar9;
  ulonglong uVar10;
  RenderInputInternal *this_00;
  uint local_res10 [2];
  ImageBuffer *local_58 [2];
  RenderInputInternal *local_48;
  ImageBuffer *local_40;
  
  if (param_1 == (IImageBuffer *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    uVar10 = CONCAT44(0,param_4);
    if (param_4 < 9) {
      this_00 = (RenderInputInternal *)0x0;
      local_48 = (RenderInputInternal *)0x0;
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      if (param_4 != 0) {
        if (param_3 == (RenderInput *)0x0) {
          _controlfp(local_res10[0],0x308031f);
          return -0x7fffbffd;
        }
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar10;
        uVar6 = SUB168(ZEXT816(0x18) * auVar2,0);
        if (SUB168(ZEXT816(0x18) * auVar2,8) != 0) {
          uVar6 = 0xffffffffffffffff;
        }
        _Var7 = uVar6 + 8;
        if (0xfffffffffffffff7 < uVar6) {
          _Var7 = 0xffffffffffffffff;
        }
        puVar8 = BasePrivate::New(_Var7,true);
        if (puVar8 != (ulonglong *)0x0) {
          *puVar8 = uVar10;
          pRVar1 = (RenderInputInternal *)(puVar8 + 1);
          _eh_vector_constructor_iterator_
                    (pRVar1,0x18,uVar10,Engine::DeviceInfo::DeviceInfo,
                     DisplayColorManagementEffect::MonitorMap::~MonitorMap);
          if (pRVar1 != (RenderInputInternal *)0x0) {
            this_00 = pRVar1;
            local_48 = pRVar1;
          }
        }
        for (uVar10 = 0; (uint)uVar10 < param_4; uVar10 = (ulonglong)((uint)uVar10 + 1)) {
          *(undefined8 *)(this_00 + uVar10 * 0x18) = *(undefined8 *)(param_3 + uVar10 * 0x18);
          ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
                    (*(IImageBuffer **)(param_3 + uVar10 * 0x18 + 8),
                     (ImageBuffer **)(this_00 + (uVar10 * 3 + 1) * 8));
          *(undefined4 *)(this_00 + uVar10 * 0x18 + 0x10) =
               *(undefined4 *)(param_3 + uVar10 * 0x18 + 0x10);
        }
      }
      local_40 = (ImageBuffer *)0x0;
      if (param_2 != (IVertexBuffer *)0x0) {
        local_58[0] = (ImageBuffer *)0x0;
        iVar5 = (*(code *)**(undefined8 **)param_2)(param_2,&DAT_1801aab78,local_58);
        if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x79eb0000);
        }
        local_40 = local_58[0];
      }
      pIVar3 = local_40;
      local_58[0] = (ImageBuffer *)0x0;
      ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(param_1,local_58);
      Shader::Render((Shader *)this->field_0x8,local_58[0],(VertexBuffer *)pIVar3,this_00,param_4);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)local_58);
      if (pIVar3 != (ImageBuffer *)0x0) {
        (*((VertexBuffer_vtbl *)pIVar3->vftable)->_o__purecall_0x10)(pIVar3);
      }
      uVar9 = 0x308031f;
      _controlfp(local_res10[0],0x308031f);
      if (this_00 != (RenderInputInternal *)0x0) {
        RenderInputInternal::_vector_deleting_destructor_(this_00,uVar9);
      }
      lVar4 = 0;
    }
    else {
      lVar4 = -0x7ff8ffa9;
    }
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetBool
// Address: 1800a4250   Size: 104 bytes
// Mangled: ?SetBool@ShaderCom@ImagingEngine@@UEAAJPEBGH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetBool(unsigned short const *
   __ptr64,int) __ptr64 */

long __thiscall ImagingEngine::ShaderCom::SetBool(ShaderCom *this,ushort *param_1,int param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetBool((Shader *)this->field_0x8,param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetBoolArray
// Address: 1800a43d0   Size: 129 bytes
// Mangled: ?SetBoolArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetBoolArray(unsigned short const *
   __ptr64,int const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::SetBoolArray(ShaderCom *this,ushort *param_1,int *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (int *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetBoolArray((Shader *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetColor
// Address: 1800a4480   Size: 107 bytes
// Mangled: ?SetColor@ShaderCom@ImagingEngine@@UEAAJPEBGPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetColor(unsigned short const *
   __ptr64,struct API::ColorF const * __ptr64) __ptr64 */

long __thiscall ImagingEngine::ShaderCom::SetColor(ShaderCom *this,ushort *param_1,ColorF *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ColorF *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetVector((Shader *)this->field_0x8,param_1,(D3DXVECTOR4 *)param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetColorArray
// Address: 1800a4510   Size: 129 bytes
// Mangled: ?SetColorArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBUColorF@API@@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetColorArray(unsigned short const *
   __ptr64,struct API::ColorF const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::SetColorArray
          (ShaderCom *this,ushort *param_1,ColorF *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (ColorF *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetVectorArray((Shader *)this->field_0x8,param_1,(D3DXVECTOR4 *)param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetFloat
// Address: 1800a46a0   Size: 104 bytes
// Mangled: ?SetFloat@ShaderCom@ImagingEngine@@UEAAJPEBGM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetFloat(unsigned short const *
   __ptr64,float) __ptr64 */

long __thiscall ImagingEngine::ShaderCom::SetFloat(ShaderCom *this,ushort *param_1,float param_2)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetFloat((Shader *)this->field_0x8,param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetFloatArray
// Address: 1800a4800   Size: 129 bytes
// Mangled: ?SetFloatArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBMI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetFloatArray(unsigned short const *
   __ptr64,float const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::SetFloatArray(ShaderCom *this,ushort *param_1,float *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (float *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetFloatArray((Shader *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetInt
// Address: 1800a4990   Size: 104 bytes
// Mangled: ?SetInt@ShaderCom@ImagingEngine@@UEAAJPEBGH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetInt(unsigned short const * __ptr64,int)
   __ptr64 */

long __thiscall ImagingEngine::ShaderCom::SetInt(ShaderCom *this,ushort *param_1,int param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetInt((Shader *)this->field_0x8,param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetIntArray
// Address: 1800a4b10   Size: 129 bytes
// Mangled: ?SetIntArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetIntArray(unsigned short const *
   __ptr64,int const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::SetIntArray(ShaderCom *this,ushort *param_1,int *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (int *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetIntArray((Shader *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetMatrix
// Address: 1800a4ca0   Size: 107 bytes
// Mangled: ?SetMatrix@ShaderCom@ImagingEngine@@UEAAJPEBGPEBUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetMatrix(unsigned short const *
   __ptr64,struct API::Matrix const * __ptr64) __ptr64 */

long __thiscall ImagingEngine::ShaderCom::SetMatrix(ShaderCom *this,ushort *param_1,Matrix *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (Matrix *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetMatrix((Shader *)this->field_0x8,param_1,(D3DXMATRIX *)param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetMatrixArray
// Address: 1800a4e20   Size: 129 bytes
// Mangled: ?SetMatrixArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBUMatrix@API@@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetMatrixArray(unsigned short const *
   __ptr64,struct API::Matrix const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::SetMatrixArray
          (ShaderCom *this,ushort *param_1,Matrix *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (Matrix *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetMatrixArray((Shader *)this->field_0x8,param_1,(D3DXMATRIX *)param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetTechnique
// Address: 1800a4f80   Size: 88 bytes
// Mangled: ?SetTechnique@ShaderCom@ImagingEngine@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetTechnique(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::ShaderCom::SetTechnique(ShaderCom *this,ushort *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetTechnique((Shader *)this->field_0x8,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetValue
// Address: 1800a51d0   Size: 129 bytes
// Mangled: ?SetValue@ShaderCom@ImagingEngine@@UEAAJPEBGPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ShaderCom::SetValue(unsigned short const *
   __ptr64,void const * __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::ShaderCom::SetValue(ShaderCom *this,ushort *param_1,void *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (void *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader::SetValue((Shader *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

