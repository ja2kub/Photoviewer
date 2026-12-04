// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ShaderCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ShaderCom::GhidraQ_scalar_deleting_destructor
// Address: 1800a27b0   Size: 66 bytes
// Mangled: ??_GShaderCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ShaderCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ShaderCom___scalar_deleting_destructor_(ShaderCom *self,uint param_1)

{
  self->vftable = (ShaderCom_vtbl *)&ImagingEngine_ShaderCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ShaderCom__CreateVertexBuffer
// Address: 1800a28c0   Size: 193 bytes
// Mangled: ?CreateVertexBuffer@ShaderCom@ImagingEngine@@UEBAJPEAPEAUIVertexBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ShaderCom__CreateVertexBuffer(struct
   API__IVertexBuffer * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__CreateVertexBuffer(ShaderCom *self,IVertexBuffer **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IVertexBuffer *local_res18;
  VertexBuffer *local_res20;
  
  if (param_1 == (IVertexBuffer **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (VertexBuffer *)0x0;
    VertexBuffer__Create(*(ImagingDevice **)(self->field_0x8 + 8),&local_res20);
    local_res18 = (IVertexBuffer *)0x0;
    if (local_res20 != (VertexBuffer *)0x0) {
      (*local_res20->vftable->_o__purecall)
                (local_res20,&_GUID_2bdfead4_bd7a_4878_953b_c1a835e36481,&local_res18);
    }
    *param_1 = local_res18;
    if (local_res18 != (IVertexBuffer *)0x0) {
      (**(code **)(*(longlong *)local_res18 + 8))(local_res18);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetBool
// Address: 1800a2a80   Size: 105 bytes
// Mangled: ?GetBool@ShaderCom@ImagingEngine@@UEBAJPEBGPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetBool(unsigned short const * __ptr64,int
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__ShaderCom__GetBool(ShaderCom *self,ushort *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (int *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    iVar1 = Shader__GetBool((Shader *)self->field_0x8,param_1);
    *param_2 = iVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetBoolArray
// Address: 1800a2be0   Size: 129 bytes
// Mangled: ?GetBoolArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAHI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetBoolArray(unsigned short const *
   __ptr64,int * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__GetBoolArray(ShaderCom *self,ushort *param_1,int *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (int *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__GetBoolArray((Shader *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetColor
// Address: 1800a2c90   Size: 117 bytes
// Mangled: ?GetColor@ShaderCom@ImagingEngine@@UEBAJPEBGPEAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetColor(unsigned short const *
   __ptr64,struct API__ColorF * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__ShaderCom__GetColor(ShaderCom *self,ushort *param_1,ColorF *param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__GetVector((Shader *)self->field_0x8,(ushort *)&local_30);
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
// ImagingEngine__ShaderCom__GetVectorArray
// Address: 1800a2d30   Size: 129 bytes
// Mangled: ?GetVectorArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAUVector@API@@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetVectorArray(unsigned short const *
   __ptr64,struct API__Vector * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__GetVectorArray
          (ShaderCom *self,ushort *param_1,Vector *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (Vector *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__GetVectorArray((Shader *)self->field_0x8,param_1,(D3DXVECTOR4 *)param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetFloat
// Address: 1800a2e90   Size: 107 bytes
// Mangled: ?GetFloat@ShaderCom@ImagingEngine@@UEBAJPEBGPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetFloat(unsigned short const *
   __ptr64,float * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__ShaderCom__GetFloat(ShaderCom *self,ushort *param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    fVar2 = Shader__GetFloat((Shader *)self->field_0x8,param_1);
    *param_2 = fVar2;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetFloatArray
// Address: 1800a2ff0   Size: 129 bytes
// Mangled: ?GetFloatArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAMI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetFloatArray(unsigned short const *
   __ptr64,float * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__GetFloatArray(ShaderCom *self,ushort *param_1,float *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (float *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__GetFloatArray((Shader *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetInt
// Address: 1800a3170   Size: 105 bytes
// Mangled: ?GetInt@ShaderCom@ImagingEngine@@UEBAJPEBGPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetInt(unsigned short const * __ptr64,int
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__ShaderCom__GetInt(ShaderCom *self,ushort *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (int *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    iVar1 = Shader__GetInt((Shader *)self->field_0x8,param_1);
    *param_2 = iVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetIntArray
// Address: 1800a32d0   Size: 129 bytes
// Mangled: ?GetIntArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAHI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetIntArray(unsigned short const *
   __ptr64,int * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__GetIntArray(ShaderCom *self,ushort *param_1,int *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (int *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__GetIntArray((Shader *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetMatrix
// Address: 1800a3450   Size: 163 bytes
// Mangled: ?GetMatrix@ShaderCom@ImagingEngine@@UEBAJPEBGPEAUMatrix@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetMatrix(unsigned short const *
   __ptr64,struct API__Matrix * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__ShaderCom__GetMatrix(ShaderCom *self,ushort *param_1,Matrix *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_a8[32];
  uint local_88 [8];
  ushort local_68 [32];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_a8;
  if ((param_1 == (ushort *)0x0) || (param_2 == (Matrix *)0x0)) {
    lVar5 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_88,(ulong)param_1);
    puVar6 = (undefined8 *)Shader__GetMatrix((Shader *)self->field_0x8,local_68);
    memcpy(param_2, puVar6, 0x40);
    _controlfp(local_88[0],0x308031f);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetMatrixArray
// Address: 1800a35f0   Size: 129 bytes
// Mangled: ?GetMatrixArray@ShaderCom@ImagingEngine@@UEBAJPEBGQEAUMatrix@API@@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetMatrixArray(unsigned short const *
   __ptr64,struct API__Matrix * __ptr64 const,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__GetMatrixArray
          (ShaderCom *self,ushort *param_1,Matrix *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (Matrix *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__GetMatrixArray((Shader *)self->field_0x8,param_1,(D3DXMATRIX *)param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetValue
// Address: 1800a3790   Size: 124 bytes
// Mangled: ?GetValue@ShaderCom@ImagingEngine@@UEBAJPEBGPEAXI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetValue(unsigned short const *
   __ptr64,void * __ptr64,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__GetValue(ShaderCom *self,ushort *param_1,void *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (void *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__GetValue((Shader *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__GetVector
// Address: 1800a3920   Size: 115 bytes
// Mangled: ?GetVector@ShaderCom@ImagingEngine@@UEBAJPEBGPEAUVector@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__GetVector(unsigned short const *
   __ptr64,struct API__Vector * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__ShaderCom__GetVector(ShaderCom *self,ushort *param_1,Vector *param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    puVar5 = (undefined4 *)Shader__GetVector((Shader *)self->field_0x8,local_20);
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
// ImagingEngine__ShaderCom__LoadFromBuffer
// Address: 1800a3a90   Size: 111 bytes
// Mangled: ?LoadFromBuffer@ShaderCom@ImagingEngine@@UEAAJPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__LoadFromBuffer(void const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall ImagingEngine__ShaderCom__LoadFromBuffer(ShaderCom *self,void *param_1,uint param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x8;
    DXEffect__Load((DXEffect *)(lVar1 + 0x10),param_1,param_2,in_R9,in_stack_ffffffffffffffc8);
    *(undefined1 *)(lVar1 + 0x20) = 1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ShaderCom__Render
// Address: 1800a3f20   Size: 531 bytes
// Mangled: ?Render@ShaderCom@ImagingEngine@@UEAAJPEAUIImageBuffer@API@@PEBUIVertexBuffer@4@PEBURenderInput@4@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ShaderCom__Render(struct API__IImageBuffer *
   __ptr64,struct API__IVertexBuffer const * __ptr64,struct API__RenderInput const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__Render
          (ShaderCom *self,IImageBuffer *param_1,IVertexBuffer *param_2,RenderInput *param_3,
          uint param_4)

{
  RenderInputInternal *pRVar1;
  undefined1 auVar2[16];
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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      if (param_4 != 0) {
        if (param_3 == (RenderInput *)0x0) {
          _controlfp(local_res10[0],0x308031f);
          return -0x7fffbffd;
        }
        GhidraSub((void *)&(auVar2), 8, 8) = 0;
        GhidraSub((void *)&(auVar2), 0, 8) = uVar10;
        uVar6 = SUB168(ZEXT816(0x18) * auVar2,0);
        if (SUB168(ZEXT816(0x18) * auVar2,8) != 0) {
          uVar6 = 0xffffffffffffffff;
        }
        _Var7 = uVar6 + 8;
        if (0xfffffffffffffff7 < uVar6) {
          _Var7 = 0xffffffffffffffff;
        }
        puVar8 = BasePrivate__New(_Var7,true);
        if (puVar8 != (ulonglong *)0x0) {
          *puVar8 = uVar10;
          pRVar1 = (RenderInputInternal *)(puVar8 + 1);
          _eh_vector_constructor_iterator_
                    (pRVar1,0x18,uVar10,Engine__DeviceInfo__DeviceInfo,
                     DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
          if (pRVar1 != (RenderInputInternal *)0x0) {
            this_00 = pRVar1;
            local_48 = pRVar1;
          }
        }
        for (uVar10 = 0; (uint)uVar10 < param_4; uVar10 = (ulonglong)((uint)uVar10 + 1)) {
          *(undefined8 *)(this_00 + uVar10 * 0x18) = *(undefined8 *)(param_3 + uVar10 * 0x18);
          ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer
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
          Base__Throw(-0x79eb0000);
        }
        local_40 = local_58[0];
      }
      pIVar3 = local_40;
      local_58[0] = (ImageBuffer *)0x0;
      ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer(param_1,local_58);
      Shader__Render((Shader *)self->field_0x8,local_58[0],(VertexBuffer *)pIVar3,this_00,param_4);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_58);
      if (pIVar3 != (ImageBuffer *)0x0) {
        (*((VertexBuffer_vtbl *)pIVar3->vftable)->_o__purecall_0x10)(pIVar3);
      }
      uVar9 = 0x308031f;
      _controlfp(local_res10[0],0x308031f);
      if (this_00 != (RenderInputInternal *)0x0) {
        RenderInputInternal___vector_deleting_destructor_(this_00,uVar9);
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
// ImagingEngine__ShaderCom__SetBool
// Address: 1800a4250   Size: 104 bytes
// Mangled: ?SetBool@ShaderCom@ImagingEngine@@UEAAJPEBGH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetBool(unsigned short const *
   __ptr64,int) __ptr64 */

long __thiscall ImagingEngine__ShaderCom__SetBool(ShaderCom *self,ushort *param_1,int param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetBool((Shader *)self->field_0x8,param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetBoolArray
// Address: 1800a43d0   Size: 129 bytes
// Mangled: ?SetBoolArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetBoolArray(unsigned short const *
   __ptr64,int const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__SetBoolArray(ShaderCom *self,ushort *param_1,int *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (int *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetBoolArray((Shader *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetColor
// Address: 1800a4480   Size: 107 bytes
// Mangled: ?SetColor@ShaderCom@ImagingEngine@@UEAAJPEBGPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetColor(unsigned short const *
   __ptr64,struct API__ColorF const * __ptr64) __ptr64 */

long __thiscall ImagingEngine__ShaderCom__SetColor(ShaderCom *self,ushort *param_1,ColorF *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ColorF *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetVector((Shader *)self->field_0x8,param_1,(D3DXVECTOR4 *)param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetColorArray
// Address: 1800a4510   Size: 129 bytes
// Mangled: ?SetColorArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBUColorF@API@@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetColorArray(unsigned short const *
   __ptr64,struct API__ColorF const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__SetColorArray
          (ShaderCom *self,ushort *param_1,ColorF *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (ColorF *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetVectorArray((Shader *)self->field_0x8,param_1,(D3DXVECTOR4 *)param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetFloat
// Address: 1800a46a0   Size: 104 bytes
// Mangled: ?SetFloat@ShaderCom@ImagingEngine@@UEAAJPEBGM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetFloat(unsigned short const *
   __ptr64,float) __ptr64 */

long __thiscall ImagingEngine__ShaderCom__SetFloat(ShaderCom *self,ushort *param_1,float param_2)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ImagingEngine__Shader__SetFloat((Shader *)self->field_0x8,param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetFloatArray
// Address: 1800a4800   Size: 129 bytes
// Mangled: ?SetFloatArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBMI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetFloatArray(unsigned short const *
   __ptr64,float const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__SetFloatArray(ShaderCom *self,ushort *param_1,float *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (float *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetFloatArray((Shader *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetInt
// Address: 1800a4990   Size: 104 bytes
// Mangled: ?SetInt@ShaderCom@ImagingEngine@@UEAAJPEBGH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetInt(unsigned short const * __ptr64,int)
   __ptr64 */

long __thiscall ImagingEngine__ShaderCom__SetInt(ShaderCom *self,ushort *param_1,int param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetInt((Shader *)self->field_0x8,param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetIntArray
// Address: 1800a4b10   Size: 129 bytes
// Mangled: ?SetIntArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetIntArray(unsigned short const *
   __ptr64,int const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__SetIntArray(ShaderCom *self,ushort *param_1,int *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (int *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetIntArray((Shader *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetMatrix
// Address: 1800a4ca0   Size: 107 bytes
// Mangled: ?SetMatrix@ShaderCom@ImagingEngine@@UEAAJPEBGPEBUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetMatrix(unsigned short const *
   __ptr64,struct API__Matrix const * __ptr64) __ptr64 */

long __thiscall ImagingEngine__ShaderCom__SetMatrix(ShaderCom *self,ushort *param_1,Matrix *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (Matrix *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetMatrix((Shader *)self->field_0x8,param_1,(D3DXMATRIX *)param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetMatrixArray
// Address: 1800a4e20   Size: 129 bytes
// Mangled: ?SetMatrixArray@ShaderCom@ImagingEngine@@UEAAJPEBGQEBUMatrix@API@@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetMatrixArray(unsigned short const *
   __ptr64,struct API__Matrix const * __ptr64 const,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__SetMatrixArray
          (ShaderCom *self,ushort *param_1,Matrix *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (Matrix *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetMatrixArray((Shader *)self->field_0x8,param_1,(D3DXMATRIX *)param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetTechnique
// Address: 1800a4f80   Size: 88 bytes
// Mangled: ?SetTechnique@ShaderCom@ImagingEngine@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetTechnique(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__ShaderCom__SetTechnique(ShaderCom *self,ushort *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetTechnique((Shader *)self->field_0x8,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ShaderCom__SetValue
// Address: 1800a51d0   Size: 129 bytes
// Mangled: ?SetValue@ShaderCom@ImagingEngine@@UEAAJPEBGPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ShaderCom__SetValue(unsigned short const *
   __ptr64,void const * __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__ShaderCom__SetValue(ShaderCom *self,ushort *param_1,void *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (ushort *)0x0) || ((param_2 == (void *)0x0 && (param_3 != 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Shader__SetValue((Shader *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

