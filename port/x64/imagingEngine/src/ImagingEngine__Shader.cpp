// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Shader
#include "../types.h"

// ==========================================================================
// ImagingEngine__Shader::GhidraQ_vector_deleting_destructor
// Address: 1800a2760   Size: 66 bytes
// Mangled: ??_EShader@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__Shader::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__Shader___vector_deleting_destructor_(Shader *self,uint param_1)

{
  self->vftable = (Shader_vtbl *)&ImagingEngine_Shader___vftable_;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Shader__Create
// Address: 1800a2810   Size: 168 bytes
// Mangled: ?Create@Shader@ImagingEngine@@SAXIPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__Shader__Create(unsigned int,class
   ImagingEngine__Shader * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__Shader__Create(uint param_1,Shader **param_2)

{
  ColorManagementEffect *pCVar1;
  ImagingDevice *pIVar2;
  ColorManagementEffect *local_res18 [2];
  
  local_res18[0] = BasePrivate__New(0x40,true);
  if (local_res18[0] == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    local_res18[0]->field_0x8 = 0;
    local_res18[0]->field_0x10 = 0;
    local_res18[0]->field_0x18 = 0;
    *(undefined1 *)&local_res18[0]->field_0x20 = 0;
    *(undefined4 *)local_res18[0]->pad_0x30 = 0;
    local_res18[0]->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_Shader___vftable__for__ImagingEngine__Shader__;
    local_res18[0]->field_0x28 =
         &ImagingEngine_Shader___vftable__for__Base__RefCountBase__;
    *(undefined8 *)(local_res18[0]->pad_0x30 + 8) = 0;
    pCVar1 = local_res18[0];
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_res18,pCVar1);
  pIVar2 = Engine__GetDevice(param_1);
  pCVar1 = local_res18[0];
  local_res18[0]->field_0x8 = pIVar2;
  local_res18[0]->field_0x18 = *(undefined8 *)pIVar2->pad_0x0;
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res18,(VertexBuffer **)param_2);
  (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine__Shader__GetBool
// Address: 1800a29a4   Size: 203 bytes
// Mangled: ?GetBool@Shader@ImagingEngine@@QEBAHPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: int __cdecl ImagingEngine__Shader__GetBool(unsigned short const * __ptr64)const __ptr64
    */

int __thiscall ImagingEngine__Shader__GetBool(Shader *self,ushort *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  int local_18 [2];
  ulonglong local_10;
  
  puVar6 = auStack_38;
  local_10 = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a2a12;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar4 + -8) = 0x1800a2a25;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_38 + lVar4;
      goto LAB_1800a2a28;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a2a28:
  plVar1 = (longlong *)self->field_0x10;
  local_18[0] = 0;
  pcVar2 = *(code **)(*plVar1 + 0xb8);
  *(undefined8 *)(puVar6 + -8) = 0x1800a2a45;
  iVar3 = (*pcVar2)(plVar1,pcVar7,local_18);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a2a52;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a2a67;
  return local_18[0];
}

// ==========================================================================
// ImagingEngine__Shader__GetBoolArray
// Address: 1800a2b10   Size: 196 bytes
// Mangled: ?GetBoolArray@Shader@ImagingEngine@@QEBAXPEBGQEAHI@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__GetBoolArray(unsigned short const * __ptr64,int *
   __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__Shader__GetBoolArray(Shader *self,ushort *param_1,int *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a2b8b;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a2ba1;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a2bb2;
  DXEffect__GetBoolArray((DXEffect *)&self->field_0x10,pcVar3,param_2,param_3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a2bbe;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__GetFloat
// Address: 1800a2dd8   Size: 168 bytes
// Mangled: ?GetFloat@Shader@ImagingEngine@@QEBAMPEBG@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: float __cdecl ImagingEngine__Shader__GetFloat(unsigned short const * __ptr64)const
   __ptr64 */

float __thiscall ImagingEngine__Shader__GetFloat(Shader *self,ushort *param_1)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  float fVar6;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a2e45;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a2e5b;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a2e66;
  fVar6 = DXEffect__GetFloat((DXEffect *)&self->field_0x10,pcVar3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a2e72;
  return fVar6;
}

// ==========================================================================
// ImagingEngine__Shader__GetFloatArray
// Address: 1800a2f20   Size: 196 bytes
// Mangled: ?GetFloatArray@Shader@ImagingEngine@@QEBAXPEBGQEAMI@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__GetFloatArray(unsigned short const * __ptr64,float *
   __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__Shader__GetFloatArray(Shader *self,ushort *param_1,float *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a2f9b;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a2fb1;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a2fc2;
  DXEffect__GetFloatArray((DXEffect *)&self->field_0x10,pcVar3,param_2,param_3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a2fce;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__GetInt
// Address: 1800a3098   Size: 203 bytes
// Mangled: ?GetInt@Shader@ImagingEngine@@QEBAHPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: int __cdecl ImagingEngine__Shader__GetInt(unsigned short const * __ptr64)const __ptr64 */

int __thiscall ImagingEngine__Shader__GetInt(Shader *self,ushort *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  int local_18 [2];
  ulonglong local_10;
  
  puVar6 = auStack_38;
  local_10 = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a3106;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar4 + -8) = 0x1800a3119;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_38 + lVar4;
      goto LAB_1800a311c;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a311c:
  plVar1 = (longlong *)self->field_0x10;
  local_18[0] = 0;
  pcVar2 = *(code **)(*plVar1 + 0xd8);
  *(undefined8 *)(puVar6 + -8) = 0x1800a3139;
  iVar3 = (*pcVar2)(plVar1,pcVar7,local_18);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a3146;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a315b;
  return local_18[0];
}

// ==========================================================================
// ImagingEngine__Shader__GetIntArray
// Address: 1800a3200   Size: 196 bytes
// Mangled: ?GetIntArray@Shader@ImagingEngine@@QEBAXPEBGQEAHI@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__GetIntArray(unsigned short const * __ptr64,int *
   __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__Shader__GetIntArray(Shader *self,ushort *param_1,int *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a327b;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a3291;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a32a2;
  DXEffect__GetIntArray((DXEffect *)&self->field_0x10,pcVar3,param_2,param_3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a32ae;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__GetMatrix
// Address: 1800a3378   Size: 201 bytes
// Mangled: ?GetMatrix@Shader@ImagingEngine@@QEBA?AUD3DXMATRIX@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: struct D3DXMATRIX __cdecl ImagingEngine__Shader__GetMatrix(unsigned short const *
   __ptr64)const __ptr64 */

ushort * __thiscall ImagingEngine__Shader__GetMatrix(Shader *self,ushort *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  ushort *in_R8;
  undefined8 uStack_60;
  undefined1 auStack_58[32];
  ulonglong local_38 [2];
  
  puVar7 = auStack_58;
  local_38[0] = __security_cookie ^ (ulonglong)local_38;
  if (in_R8 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (in_R8[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_60 = 0x1800a33eb;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_58 + lVar4 + -8) = 0x1800a3401;
      pcVar6 = AtlW2AHelper((char *)((longlong)local_38 + lVar4),in_R8,iVar3 * 2,3);
      puVar7 = auStack_58 + lVar4;
      goto LAB_1800a3404;
    }
  }
  pcVar6 = (char *)0x0;
LAB_1800a3404:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0x138);
  *(undefined8 *)(puVar7 + -8) = 0x1800a341a;
  iVar3 = (*pcVar2)(plVar1,pcVar6,param_1);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar7 + -8) = &UNK_1800a3427;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar7 + -8) = 0x1800a343c;
  return param_1;
}

// ==========================================================================
// ImagingEngine__Shader__GetMatrixArray
// Address: 1800a3518   Size: 196 bytes
// Mangled: ?GetMatrixArray@Shader@ImagingEngine@@QEBAXPEBGQEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__GetMatrixArray(unsigned short const * __ptr64,struct
   D3DXMATRIX * __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__Shader__GetMatrixArray(Shader *self,ushort *param_1,D3DXMATRIX *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a3593;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a35a9;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a35ba;
  DXEffect__GetMatrixArray((DXEffect *)&self->field_0x10,pcVar3,param_2,param_3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a35c6;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__GetValue
// Address: 1800a3698   Size: 223 bytes
// Mangled: ?GetValue@Shader@ImagingEngine@@QEBAXPEBGPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__GetValue(unsigned short const * __ptr64,void *
   __ptr64,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__Shader__GetValue(Shader *self,ushort *param_1,void *param_2,uint param_3)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_50;
  undefined1 auStack_48[48];
  ulonglong local_18 [2];
  
  puVar6 = auStack_48;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_50 = 0x1800a3716;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_48 + lVar4 + -8) = 0x1800a3729;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_48 + lVar4;
      goto LAB_1800a372c;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a372c:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0xa8);
  *(undefined8 *)(puVar6 + -8) = 0x1800a3748;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2,param_3);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a3755;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a3767;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__GetVector
// Address: 1800a3830   Size: 226 bytes
// Mangled: ?GetVector@Shader@ImagingEngine@@QEBA?AUD3DXVECTOR4@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: struct D3DXVECTOR4 __cdecl ImagingEngine__Shader__GetVector(unsigned short const *
   __ptr64)const __ptr64 */

ushort * __thiscall ImagingEngine__Shader__GetVector(Shader *self,ushort *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  ushort *in_R8;
  char *pcVar7;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  puVar6 = auStack_38;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (in_R8 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (in_R8[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a38ae;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar4 + -8) = 0x1800a38c4;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),in_R8,iVar3 * 2,3);
      puVar6 = auStack_38 + lVar4;
      goto LAB_1800a38c7;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a38c7:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0x118);
  *(undefined8 *)(puVar6 + -8) = 0x1800a38e0;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_1);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a38ed;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a3902;
  return param_1;
}

// ==========================================================================
// ImagingEngine__Shader__GetVectorArray
// Address: 1800a39b8   Size: 196 bytes
// Mangled: ?GetVectorArray@Shader@ImagingEngine@@QEBAXPEBGQEAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__GetVectorArray(unsigned short const * __ptr64,struct
   D3DXVECTOR4 * __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__Shader__GetVectorArray
          (Shader *self,ushort *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a3a33;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a3a49;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a3a5a;
  DXEffect__GetVectorArray((DXEffect *)&self->field_0x10,pcVar3,param_2,param_3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a3a66;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__Render
// Address: 1800a3c70   Size: 662 bytes
// Mangled: ?Render@Shader@ImagingEngine@@QEAAXPEAVImageBuffer@2@PEBVVertexBuffer@2@PEBURenderInputInternal@2@I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__Render(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__VertexBuffer const * __ptr64,struct
   ImagingEngine__RenderInputInternal const * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__Shader__Render
          (Shader *self,ImageBuffer *param_1,VertexBuffer *param_2,RenderInputInternal *param_3,
          uint param_4)

{
  longlong lVar1;
  DXVertexBuffer *pDVar2;
  undefined1 auVar3[16];
  undefined8 uVar4;
  bool bVar5;
  __uint64 _Var6;
  undefined8 auVar7;
  VideoTexture *pVVar8;
  undefined8 *puVar9;
  RectT__struct_ImagingEngine_IntegerTypes *pRVar10;
  RenderInputInternal *pRVar11;
  undefined1 uVar12;
  VertexBuffer *pVVar13;
  undefined8 auVar14;
  ImageBuffer *pIVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auStack_c8[32];
  undefined8 local_a8;
  DXEffect *local_a0;
  TextureSetter local_98;
  ulonglong local_80;
  CCritSecLock local_78;
  VideoTextureLock local_68;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStack_c8;
  uVar17 = CONCAT44(0,param_4);
  pVVar13 = param_2;
  ATL__CCritSecLock__CCritSecLock
            (&local_78,(_RTL_CRITICAL_SECTION *)(*(longlong *)self->field_0x8 + 0x40),
             SUB81(param_2,0));
  uVar12 = SUB81(pVVar13,0);
  local_a0 = (DXEffect *)&self->field_0x10;
  bVar5 = DXEffect__IsCompatible(local_a0,(Device *)self->field_0x18);
  if (!bVar5) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffc);
  }
  if ((param_2 == (VertexBuffer *)0x0) || (param_2->field_0x10 == 0)) {
    local_a8 = (undefined8)0x0;
    if (param_4 != 0) {
      GhidraSub((void *)&(auVar3), 8, 8) = 0;
      GhidraSub((void *)&(auVar3), 0, 8) = uVar17;
      _Var6 = SUB168(ZEXT816(0x10) * auVar3,0);
      if (SUB168(ZEXT816(0x10) * auVar3,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      local_80 = uVar17;
      auVar7 = (undefined8)BasePrivate__New(_Var6,true);
      if (auVar7 == (undefined8)0x0) {
        auVar7 = (undefined8)0x0;
      }
      else {
        uVar16 = uVar17;
        GhidraArrFill(local_68.pad_0x0, auVar7, sizeof(local_68.pad_0x0));
        _vector_constructor_iterator_((void *)auVar7,0x10,uVar17,ImagingEngine__PixelABGR16__PixelABGR16);
        uVar12 = (undefined1)uVar16;
      }
      local_a8 = (undefined8)0x0;
      if (auVar7 != (undefined8)0x0) {
        local_a8 = auVar7;
      }
      pRVar10 = (RectT__struct_ImagingEngine_IntegerTypes *)((longlong)local_a8 + 8);
      pRVar11 = param_3 + 0x10;
      uVar16 = uVar17;
      do {
        if ((*(longlong *)(pRVar11 + -8) == 0) || (((byte)*pRVar11 & 1) != 0)) {
          *(undefined4 *)(pRVar10 + 4) = 0;
          *(undefined4 *)pRVar10 = 0;
          *(undefined4 *)(pRVar10 + -4) = 0;
          *(undefined4 *)(pRVar10 + -8) = 0;
        }
        else {
          lVar1 = *(longlong *)(*(longlong *)(pRVar11 + -8) + 8);
          uVar4 = *(undefined8 *)(lVar1 + 0x14);
          *(undefined8 *)(pRVar10 + -8) = *(undefined8 *)(lVar1 + 0xc);
          *(undefined8 *)pRVar10 = uVar4;
        }
        pRVar11 = pRVar11 + 0x18;
        pRVar10 = pRVar10 + 0x10;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    auVar7 = local_a8;
    lVar1 = self->field_0x8;
    memcpy(&(local_68.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_68.pad_0x0));
    local_68.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
    pVVar13 = *(VertexBuffer **)(lVar1 + 0x10);
    if (pVVar13 != (VertexBuffer *)0x0) {
      auVar14 = local_a8;
      VertexBuffer__SetDefaultVertexData
                (pVVar13,(RectT__ImagingEngine_IntegerTypes *)&local_68,
                 (RectT__struct_ImagingEngine_IntegerTypes *)local_a8,param_4);
      uVar12 = ((undefined1 *)&(auVar14))[0];
    }
    param_2 = *(VertexBuffer **)(lVar1 + 0x10);
    if (auVar7 != (undefined8)0x0) {
      BasePrivate__Delete((void *)auVar7);
    }
  }
  GhidraSub((void *)&(local_98.field_0x10), 0, 4) = param_4;
  GhidraArrFill(local_98.pad_0x0, (undefined8)self, sizeof(local_98.pad_0x0));
  local_98.field_0x8 = param_3;
  if (param_4 != 0) {
    pRVar11 = param_3;
    do {
      pIVar15 = *(ImageBuffer **)(pRVar11 + 8);
      ImagingEngine__Shader__SetTexture(self,*(ushort **)pRVar11,pIVar15);
      uVar12 = SUB81(pIVar15,0);
      pRVar11 = pRVar11 + 0x18;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  local_a8 = (undefined8)0x0;
  ATL__CCritSecLock__CCritSecLock
            ((CCritSecLock *)&local_68,(_RTL_CRITICAL_SECTION *)&param_1->field_0x18,(bool)uVar12);
  if (*(int *)&param_1->field_0x10 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  VideoImageWriter__Create(param_1,(VideoImageWriter **)local_a8);
  *(undefined4 *)&param_1->field_0x10 = 2;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_68);
  auVar7 = local_a8;
  pDVar2 = (DXVertexBuffer *)param_2->field_0x10;
  pVVar8 = ImageCache__GetWriteVideoTexture
                     (*(ImageCache **)
                       (*(longlong *)((RefCountBase *)((longlong)local_a8 + 0x10))->pad_0x0 + 8));
  puVar9 = (undefined8 *)VideoTextureLock__VideoTextureLock(&local_68,pVVar8,pDVar2);
  ImagingEngine__Device__RenderEffect((Device *)puVar9[1],local_a0,(DXVertexBuffer *)*puVar9);
  VideoTextureLock__dtor_VideoTextureLock(&local_68);
  uVar17 = 0;
  do {
    if (param_4 <= (uint)uVar17) {
      Base__RefCountBase__BaseRelease((RefCountBase *)auVar7);
      TextureSetter__dtor_TextureSetter(&local_98);
      ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                ((CComCritSecLock__ATL_CComCriticalSection *)&local_78);
      return;
    }
    if ((*(longlong *)(param_3 + uVar17 * 0x18 + 8) != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_3 + uVar17 * 0x18 + 8) + 8) + 0x20),
       lVar1 != 0)) {
      bVar5 = Texture__IsLost(*(Texture **)(*(longlong *)(lVar1 + 0x10) + 0x20));
      if (bVar5) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafffc);
      }
    }
    uVar17 = (ulonglong)((uint)uVar17 + 1);
  } while( true );
}

// ==========================================================================
// ImagingEngine__Shader__SetBool
// Address: 1800a4170   Size: 207 bytes
// Mangled: ?SetBool@Shader@ImagingEngine@@QEAAXPEBGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetBool(unsigned short const * __ptr64,int) __ptr64
    */

void __thiscall ImagingEngine__Shader__SetBool(Shader *self,ushort *param_1,int param_2)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  puVar6 = auStack_38;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a41e5;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar4 + -8) = 0x1800a41f8;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_38 + lVar4;
      goto LAB_1800a41fb;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a41fb:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0xb0);
  *(undefined8 *)(puVar6 + -8) = 0x1800a4214;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a4221;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a4233;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetBoolArray
// Address: 1800a42dc   Size: 223 bytes
// Mangled: ?SetBoolArray@Shader@ImagingEngine@@QEAAXPEBGQEBHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetBoolArray(unsigned short const * __ptr64,int const
   * __ptr64 const,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__Shader__SetBoolArray(Shader *self,ushort *param_1,int *param_2,uint param_3)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_50;
  undefined1 auStack_48[48];
  ulonglong local_18 [2];
  
  puVar6 = auStack_48;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_50 = 0x1800a435a;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_48 + lVar4 + -8) = 0x1800a436d;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_48 + lVar4;
      goto LAB_1800a4370;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a4370:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0xc0);
  *(undefined8 *)(puVar6 + -8) = 0x1800a438c;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2,param_3);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a4399;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a43ab;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetFloat
// Address: 1800a45b8   Size: 207 bytes
// Mangled: ?SetFloat@Shader@ImagingEngine@@QEAAXPEBGM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetFloat(unsigned short const * __ptr64,float)
   __ptr64 */

void __thiscall ImagingEngine__Shader__SetFloat(Shader *self,ushort *param_1,float param_2)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_50;
  undefined1 auStack_48[32];
  ulonglong local_28 [4];
  
  puVar6 = auStack_48;
  local_28[0] = __security_cookie ^ (ulonglong)local_28;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_50 = 0x1800a462d;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_48 + lVar4 + -8) = 0x1800a4640;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_28 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_48 + lVar4;
      goto LAB_1800a4643;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a4643:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0xf0);
  *(undefined8 *)(puVar6 + -8) = 0x1800a465c;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a4669;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a467b;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetFloatArray
// Address: 1800a472c   Size: 196 bytes
// Mangled: ?SetFloatArray@Shader@ImagingEngine@@QEAAXPEBGQEBMI@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__SetFloatArray(unsigned short const * __ptr64,float
   const * __ptr64 const,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__Shader__SetFloatArray(Shader *self,ushort *param_1,float *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a47a7;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a47bd;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a47ce;
  DXEffect__SetFloatArray((DXEffect *)&self->field_0x10,pcVar3,param_2,param_3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a47da;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetInt
// Address: 1800a48a8   Size: 207 bytes
// Mangled: ?SetInt@Shader@ImagingEngine@@QEAAXPEBGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetInt(unsigned short const * __ptr64,int) __ptr64 */

void __thiscall ImagingEngine__Shader__SetInt(Shader *self,ushort *param_1,int param_2)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  puVar6 = auStack_38;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a491d;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar4 + -8) = 0x1800a4930;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_38 + lVar4;
      goto LAB_1800a4933;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a4933:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0xd0);
  *(undefined8 *)(puVar6 + -8) = 0x1800a494c;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a4959;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a496b;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetIntArray
// Address: 1800a4a1c   Size: 223 bytes
// Mangled: ?SetIntArray@Shader@ImagingEngine@@QEAAXPEBGQEBHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetIntArray(unsigned short const * __ptr64,int const
   * __ptr64 const,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__Shader__SetIntArray(Shader *self,ushort *param_1,int *param_2,uint param_3)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_50;
  undefined1 auStack_48[48];
  ulonglong local_18 [2];
  
  puVar6 = auStack_48;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_50 = 0x1800a4a9a;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_48 + lVar4 + -8) = 0x1800a4aad;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_48 + lVar4;
      goto LAB_1800a4ab0;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a4ab0:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0xe0);
  *(undefined8 *)(puVar6 + -8) = 0x1800a4acc;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2,param_3);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a4ad9;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a4aeb;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetMatrix
// Address: 1800a4bb8   Size: 207 bytes
// Mangled: ?SetMatrix@Shader@ImagingEngine@@QEAAXPEBGAEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetMatrix(unsigned short const * __ptr64,struct
   D3DXMATRIX const & __ptr64) __ptr64 */

void __thiscall ImagingEngine__Shader__SetMatrix(Shader *self,ushort *param_1,D3DXMATRIX *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  puVar6 = auStack_38;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a4c2d;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar4 + -8) = 0x1800a4c40;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_38 + lVar4;
      goto LAB_1800a4c43;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a4c43:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0x130);
  *(undefined8 *)(puVar6 + -8) = 0x1800a4c5c;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a4c69;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a4c7b;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetMatrixArray
// Address: 1800a4d30   Size: 223 bytes
// Mangled: ?SetMatrixArray@Shader@ImagingEngine@@QEAAXPEBGQEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetMatrixArray(unsigned short const * __ptr64,struct
   D3DXMATRIX const * __ptr64 const,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__Shader__SetMatrixArray(Shader *self,ushort *param_1,D3DXMATRIX *param_2,uint param_3)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_50;
  undefined1 auStack_48[48];
  ulonglong local_18 [2];
  
  puVar6 = auStack_48;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_50 = 0x1800a4dae;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_48 + lVar4 + -8) = 0x1800a4dc1;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_48 + lVar4;
      goto LAB_1800a4dc4;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a4dc4:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0x140);
  *(undefined8 *)(puVar6 + -8) = 0x1800a4de0;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2,param_3);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a4ded;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a4dff;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetTechnique
// Address: 1800a4ec8   Size: 168 bytes
// Mangled: ?SetTechnique@Shader@ImagingEngine@@QEAAXPEBG@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__SetTechnique(unsigned short const * __ptr64) __ptr64
    */

void __thiscall ImagingEngine__Shader__SetTechnique(Shader *self,ushort *param_1)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a4f35;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a4f4b;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a4f56;
  DXEffect__SetTechnique((DXEffect *)&self->field_0x10,pcVar3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a4f62;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetTexture
// Address: 1800a4ffc   Size: 211 bytes
// Mangled: ?SetTexture@Shader@ImagingEngine@@IEAAXPEBGPEBVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__Shader__SetTexture(unsigned short const * __ptr64,class
   ImagingEngine__ImageBuffer const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__Shader__SetTexture(Shader *self,ushort *param_1,ImageBuffer *param_2)

{
  int iVar1;
  Texture *pTVar2;
  longlong lVar3;
  char *pcVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar4 = (char *)0x0;
  if (param_2 == (ImageBuffer *)0x0) {
    pTVar2 = (Texture *)0x0;
  }
  else {
    uStack_40 = 0x1800a5040;
    pTVar2 = (Texture *)ImageCache__GetReadVideoTexture((ImageCache *)param_2->field_0x8);
  }
  puVar6 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (param_1[lVar3] != 0);
    iVar1 = (int)lVar3 + 1;
    puVar6 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar5 = (longlong)iVar1 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a5086;
      lVar3 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar3 + -8) = 0x1800a509c;
      pcVar4 = AtlW2AHelper((char *)((longlong)local_18 + lVar3),param_1,iVar1 * 2,3);
      puVar6 = auStack_38 + lVar3;
    }
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a50ad;
  DXEffect__SetTexture((DXEffect *)&self->field_0x10,pcVar4,pTVar2);
  *(undefined8 *)(puVar6 + -8) = 0x1800a50b9;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetValue
// Address: 1800a50d8   Size: 223 bytes
// Mangled: ?SetValue@Shader@ImagingEngine@@QEAAXPEBGPEBXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetValue(unsigned short const * __ptr64,void const *
   __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__Shader__SetValue(Shader *self,ushort *param_1,void *param_2,uint param_3)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_50;
  undefined1 auStack_48[48];
  ulonglong local_18 [2];
  
  puVar6 = auStack_48;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_50 = 0x1800a5156;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_48 + lVar4 + -8) = 0x1800a5169;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_48 + lVar4;
      goto LAB_1800a516c;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a516c:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0xa0);
  *(undefined8 *)(puVar6 + -8) = 0x1800a5188;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2,param_3);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a5195;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a51a7;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetVector
// Address: 1800a5278   Size: 207 bytes
// Mangled: ?SetVector@Shader@ImagingEngine@@QEAAXPEBGAEBUD3DXVECTOR4@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: void __cdecl ImagingEngine__Shader__SetVector(unsigned short const * __ptr64,struct
   D3DXVECTOR4 const & __ptr64) __ptr64 */

void __thiscall ImagingEngine__Shader__SetVector(Shader *self,ushort *param_1,D3DXVECTOR4 *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  puVar6 = auStack_38;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  if (param_1 != (ushort *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_1[lVar4] != 0);
    iVar3 = (int)lVar4 + 1;
    if (iVar3 < 0x40000000) {
      uVar5 = (longlong)iVar3 * 2 + 0xf;
      if (uVar5 <= (ulonglong)((longlong)iVar3 * 2)) {
        uVar5 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a52ed;
      lVar4 = -(uVar5 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar4 + -8) = 0x1800a5300;
      pcVar7 = AtlW2AHelper((char *)((longlong)local_18 + lVar4),param_1,iVar3 * 2,3);
      puVar6 = auStack_38 + lVar4;
      goto LAB_1800a5303;
    }
  }
  pcVar7 = (char *)0x0;
LAB_1800a5303:
  plVar1 = (longlong *)self->field_0x10;
  pcVar2 = *(code **)(*plVar1 + 0x110);
  *(undefined8 *)(puVar6 + -8) = 0x1800a531c;
  iVar3 = (*pcVar2)(plVar1,pcVar7,param_2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_1800a5329;
    Base__Throw(iVar3);
  }
  *(undefined8 *)(puVar6 + -8) = 0x1800a533b;
  return;
}

// ==========================================================================
// ImagingEngine__Shader__SetVectorArray
// Address: 1800a5354   Size: 196 bytes
// Mangled: ?SetVectorArray@Shader@ImagingEngine@@QEAAXPEBGQEBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Shader__SetVectorArray(unsigned short const * __ptr64,struct
   D3DXVECTOR4 const * __ptr64 const,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__Shader__SetVectorArray
          (Shader *self,ushort *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_40;
  undefined1 auStack_38[32];
  ulonglong local_18 [2];
  
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar3 = (char *)0x0;
  puVar5 = auStack_38;
  if (param_1 != (ushort *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    iVar1 = (int)lVar2 + 1;
    puVar5 = auStack_38;
    if (iVar1 < 0x40000000) {
      uVar4 = (longlong)iVar1 * 2 + 0xf;
      if (uVar4 <= (ulonglong)((longlong)iVar1 * 2)) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x1800a53cf;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x1800a53e5;
      pcVar3 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar1 * 2,3);
      puVar5 = auStack_38 + lVar2;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x1800a53f6;
  DXEffect__SetVectorArray((DXEffect *)&self->field_0x10,pcVar3,param_2,param_3);
  *(undefined8 *)(puVar5 + -8) = 0x1800a5402;
  return;
}

