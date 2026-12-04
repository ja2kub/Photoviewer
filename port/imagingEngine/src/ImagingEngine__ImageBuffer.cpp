// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImageBuffer
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ImageBuffer__GhidraQ_scalar_deleting_destructor
// Address: 100ef300   Size: 37 bytes
// Mangled: ??_GImageBuffer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ImageBuffer__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ImageBuffer___scalar_deleting_destructor_(ImageBuffer *self,uint param_1)

{
  dtor_ImageBuffer(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImageBuffer__Create
// Address: 100ef370   Size: 344 bytes
// Mangled: ?Create@ImageBuffer@ImagingEngine@@SGXPAVImageCache@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_ImageBuffer_Create(class ImageCache
   *,class ImageBuffer * *) */

void ImagingEngine_ImageBuffer_Create(ImageCache *param_1,ImageBuffer **param_2)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  undefined4 *in_EDX;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c43f7;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = BasePrivate__New(0x34,true);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = (int)&_vftable_;
    piVar4[1] = 0;
    local_8 = 1;
    ATL_CCriticalSection_CCriticalSection((CCriticalSection *)(piVar4 + 4));
    piVar4[10] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
    piVar4[0xb] = 0;
    *piVar4 = (int)&_vftable_;
    piVar4[10] = (int)&_vftable_;
    piVar4[0xc] = 0;
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 4);
      piVar5 = piVar4;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar5,uVar3);
    }
  }
  local_8 = 2;
  if (in_ECX != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*in_ECX + 4);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
  }
  piVar5 = (int *)piVar4[1];
  if (piVar5 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar5);
  }
  piVar4[1] = (int)in_ECX;
  piVar4[2] = 0;
  piVar4[3] = 0;
  if (in_ECX[9] == 0) {
    if ((MemoryHandle *)in_ECX[7] != (MemoryHandle *)0x0) {
      bVar2 = MemoryHandle__Lock((MemoryHandle *)in_ECX[7]);
      if (!bVar2) {
        PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
                  ((PtrRef_ImagingEngine_SystemTexture *)(in_ECX + 7));
      }
    }
    if ((MemoryHandle *)in_ECX[8] != (MemoryHandle *)0x0) {
      bVar2 = MemoryHandle__Lock((MemoryHandle *)in_ECX[8]);
      if (!bVar2) {
        PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
                  ((PtrRef_ImagingEngine_SystemTexture *)(in_ECX + 8));
      }
    }
  }
  in_ECX[9] = in_ECX[9] + 1;
  *in_EDX = piVar4;
  pCVar1 = *(CNodeVariable **)(*piVar4 + 4);
  piVar5 = piVar4;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar5);
  pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar4);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImageBuffer__Create
// Address: 100ef4d0   Size: 571 bytes
// Mangled: ?Create@ImageBuffer@ImagingEngine@@SGXIABU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_ImageBuffer_Create(unsigned int,struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &,enum
   PixelFormat,class ImageBuffer * *) */

void ImagingEngine_ImageBuffer_Create
               (uint param_1,RectT_ImagingEngine_IntegerTypes *param_2,PixelFormat param_3,
               ImageBuffer **param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int in_ECX;
  int *in_EDX;
  int *piVar10;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c444f;
  local_1c = ExceptionList;
  uVar7 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  piVar8 = BasePrivate__New(0x34,true);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    *piVar8 = (int)&_vftable_;
    piVar8[1] = 0;
    local_14 = 1;
    ATL_CCriticalSection_CCriticalSection((CCriticalSection *)(piVar8 + 4));
    piVar8[10] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
    piVar8[0xb] = 0;
    *piVar8 = (int)&_vftable_;
    piVar8[10] = (int)&_vftable_;
    piVar8[0xc] = 0;
    if (piVar8 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar8 + 4);
      piVar9 = piVar8;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar9,uVar7);
    }
  }
  local_14 = 2;
  piVar9 = BasePrivate__New(0x34,true);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9[7] = 0;
    piVar9[8] = 0;
    piVar9[10] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
    piVar9[0xb] = 0;
    *piVar9 = (int)&_vftable_;
    piVar9[10] = (int)&_vftable_;
    piVar9[0xc] = 0;
    pCVar1 = *(CNodeVariable **)(*piVar9 + 4);
    piVar10 = piVar9;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar10);
  }
  GhidraSub(&(local_14), 0, 1) = 3;
  if (4 < (ushort)param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  piVar9[1] = in_ECX;
  iVar2 = *in_EDX;
  iVar3 = in_EDX[1];
  iVar4 = in_EDX[2];
  iVar5 = in_EDX[3];
  piVar9[6] = param_1;
  piVar9[9] = 0;
  piVar9[2] = iVar2;
  piVar9[3] = iVar3;
  piVar9[4] = iVar4;
  piVar9[5] = iVar5;
  if ((piVar9[4] <= piVar9[2]) || (piVar9[5] <= piVar9[3])) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf8);
  }
  piVar8[1] = (int)piVar9;
  pCVar1 = *(CNodeVariable **)(*piVar9 + 4);
  piVar10 = piVar9;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar10);
  local_14 = CONCAT31(GhidraSub(&(local_14), 1, 3),2);
  pCVar1 = *(CNodeVariable **)(*piVar9 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar9);
  iVar2 = piVar8[1];
  piVar8[2] = 0;
  piVar8[3] = 0;
  if (*(int *)(iVar2 + 0x24) == 0) {
    if (*(MemoryHandle **)(iVar2 + 0x1c) != (MemoryHandle *)0x0) {
      bVar6 = MemoryHandle__Lock(*(MemoryHandle **)(iVar2 + 0x1c));
      if (!bVar6) {
        PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
                  ((PtrRef_ImagingEngine_SystemTexture *)(iVar2 + 0x1c));
      }
    }
    if (*(MemoryHandle **)(iVar2 + 0x20) != (MemoryHandle *)0x0) {
      bVar6 = MemoryHandle__Lock(*(MemoryHandle **)(iVar2 + 0x20));
      if (!bVar6) {
        PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
                  ((PtrRef_ImagingEngine_SystemTexture *)(iVar2 + 0x20));
      }
    }
  }
  *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
  *(int **)GhidraSub(&(param_2), 0x0, 8) = piVar8;
  pCVar1 = *(CNodeVariable **)(*piVar8 + 4);
  piVar9 = piVar8;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar9);
  pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar8);
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImageBuffer__dtor_ImageBuffer
// Address: 100f0550   Size: 142 bytes
// Mangled: ??1ImageBuffer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__ImageBuffer__dtor_ImageBuffer(void) */

void __thiscall ImagingEngine__ImageBuffer__dtor_ImageBuffer(ImageBuffer *self)

{
  undefined1 *puVar1;
  CNodeVariable *this_00;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c468b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  self->vftable = (ImageBuffer_vtbl *)&_vftable_;
  puVar1 = (undefined1*)&self->field_0x4;
  local_8 = 1;
  if (*(ImageCache **)puVar1 != (ImageCache *)0x0) {
    local_8 = 2;
    ImageCache__Unlock(*(ImageCache **)puVar1);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x10);
  piVar2 = *(int **)puVar1;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2);
    *(undefined4 *)puVar1 = 0;
  }
  ExceptionList = local_10;
  return;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// ImageBuffer__Clear
// Address: 100f05f0   Size: 988 bytes
// Mangled: ?Clear@ImageBuffer@ImagingEngine@@QAEXPBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@PBUPixelARGB8@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ImageBuffer_Clear(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const *,enum PreferredBufferLocation,struct
   PixelARGB8 const *) */

void __thiscall
ImagingEngine_ImageBuffer_Clear
          (ImageBuffer *self,RectT_ImagingEngine_IntegerTypes *param_1,
          PreferredBufferLocation param_2,PixelARGB8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ImageCache *this_00;
  bool bVar3;
  undefined1 *puVar4;
  int *piVar5;
  SystemTexture *pSVar6;
  ImageBuffer *pIVar7;
  VideoTexture *this_01;
  undefined4 *puVar8;
  int iVar9;
  undefined2 in_FPUControlWord;
  tagPOINT atStack_78 [2];
  LPCRITICAL_SECTION local_64;
  char local_60;
  PreferredBufferLocation local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined1 local_4c [8];
  int local_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  tagRECT local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_4c + 0x48;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c46c5;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (uint)(local_4c + 0x3c);
  ExceptionList = &local_1c;
  iVar9 = *(int *)&self->field_0x4;
  local_34.left = *(int *)(iVar9 + 8);
  local_34.top = *(undefined4 *)(iVar9 + 0xc);
  local_34.right = *(int *)(iVar9 + 0x10);
  local_34.bottom = *(int *)(iVar9 + 0x14);
  local_50 = self;
  puVar4 = local_4c + 0x48;
  if (param_1 != (RectT_ImagingEngine_IntegerTypes *)0x0) {
    RectT_ImagingEngine_IntegerTypes__Intersect
              ((RectT_ImagingEngine_IntegerTypes *)&local_34,(tagRECT *)param_1);
    if ((local_34.left < local_34.right) && (local_34.top < local_34.bottom)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    puVar4 = puStack_20;
    if (bVar3) goto LAB_100f09ac;
  }
  puStack_20 = puVar4;
  local_64 = (LPCRITICAL_SECTION)&self->field_0x10;
  local_60 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_64);
  local_14 = 0;
  if (*(int *)&self->field_0x8 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  this_00 = *(ImageCache **)&self->field_0x4;
  if ((((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 !=
         '\0') || (*(int *)&this_00->field_0x4 == -1)) ||
      (iVar9 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                 field_0x4 + 8 + *(int *)&this_00->field_0x4 * 0xc), self = local_50
      , iVar9 == -1)) ||
     (piVar5 = *(int **)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                  field_0x4 + 4 + iVar9 * 0xc), piVar5 == (int *)0x0)) {
    piVar5 = *(int **)((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                             field_0x10 + 4);
  }
  atStack_78[0].x = *(LONG *)&this_00->field_0x10;
  atStack_78[0].y = *(int *)((int)&this_00->field_0x10 + 4);
  local_5c = 1;
  if (*(char *)(*piVar5 + 0x40) == '\0') {
    local_5c = param_2;
  }
  if (((local_34.left == *(int *)&this_00->field_0x8) &&
      ((ImageBuffer *)local_34.top == *(ImageBuffer **)((int)&this_00->field_0x8 + 4))) &&
     ((local_34.right == atStack_78[0].x && (local_34.bottom == atStack_78[0].y)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    local_5c = ImageCache__SetBufferLocation(this_00,local_5c);
  }
  iVar9 = *(int *)&self->field_0x4;
  local_58 = 0;
  local_44 = *(int *)(iVar9 + 8);
  iStack_40 = *(int *)(iVar9 + 0xc);
  iStack_3c = *(int *)(iVar9 + 0x10);
  uStack_38 = *(undefined4 *)(iVar9 + 0x14);
  local_54 = (undefined4 *)0x0;
  piVar5 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                            ((PointT_ImagingEngine_IntegerTypes *)&local_58,atStack_78);
  iVar9 = piVar5[1];
  RectT_ImagingEngine_IntegerTypes__OffsetRectX
            ((RectT_ImagingEngine_IntegerTypes *)&local_34,*piVar5);
  RectT_ImagingEngine_IntegerTypes__OffsetRectY
            ((RectT_ImagingEngine_IntegerTypes *)&local_34,iVar9);
  pIVar7 = local_50;
  if (local_5c == 0) {
    this_01 = ImageCache__GetWriteVideoTexture(*(ImageCache **)&local_50->field_0x4);
    VideoTexture__ColorFill(this_01,*(ulong *)param_3,&local_34);
  }
  else {
    if (local_5c != 1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    pSVar6 = ImageCache__GetWriteSystemTexture(*(ImageCache **)&local_50->field_0x4);
    SystemTextureLockBase__SystemTextureLockBase
              ((SystemTextureLockBase *)local_4c,false,pSVar6,&local_34);
    local_14 = CONCAT31(GhidraSub(&(local_14), 1, 3),1);
    if (((param_3[3] == (PixelARGB8)0x0) && (param_3[2] == (PixelARGB8)0x0)) &&
       ((param_3[1] == (PixelARGB8)0x0 && (*param_3 == (PixelARGB8)0x0)))) {
      local_54 = (undefined4 *)(local_44 * iStack_40);
      if (local_54 == (undefined4 *)GhidraSub(&(local_4c), 0, 4)) {
        memset((void *)GhidraSub(&(local_4c), 4, 4),0,iStack_3c * (int)local_54);
        SystemTextureWriteLock__dtor_SystemTextureWriteLock((SystemTextureWriteLock *)local_4c);
      }
      else {
        puVar8 = (undefined4 *)GhidraSub(&(local_4c), 4, 4);
        iVar9 = iStack_3c;
        if (iStack_3c < 1) goto LAB_100f095c;
        do {
          memset(puVar8,0,(size_t)local_54);
          puVar8 = (undefined4 *)((int)puVar8 + GhidraSub(&(local_4c), 0, 4));
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        SystemTextureWriteLock__dtor_SystemTextureWriteLock((SystemTextureWriteLock *)local_4c);
      }
    }
    else {
      iVar9 = *(int *)(*(int *)&pIVar7->field_0x4 + 0x18);
      if (iVar9 == 0) {
        local_54 = (undefined4 *)GhidraSub(&(local_4c), 4, 4);
        for (local_50 = (ImageBuffer *)local_34.top; puVar8 = local_54, iVar9 = local_34.left,
            (int)local_50 < local_34.bottom; local_50 = (ImageBuffer *)((int)&local_50->vftable + 1)
            ) {
          for (; iVar9 < local_34.right; iVar9 = iVar9 + 1) {
            *puVar8 = *(undefined4 *)param_3;
            puVar8 = puVar8 + 1;
          }
          local_54 = local_54 + (int)GhidraSub(&(local_4c), 0, 4) / local_44;
        }
LAB_100f095c:
        SystemTextureWriteLock__dtor_SystemTextureWriteLock((SystemTextureWriteLock *)local_4c);
      }
      else {
        if (iVar9 != 3) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7fff0001);
        }
        local_5c = CONCAT22(GhidraSub(&(local_5c), 2, 2),in_FPUControlWord);
        atStack_78[0].y = ((GhidraExtAny *)&DAT_10012640)[(byte)(intptr_t)param_3[3]];
        uVar1 = ((GhidraExtAny *)&DAT_10012640)[(byte)(intptr_t)param_3[2]];
        uVar2 = ((GhidraExtAny *)&DAT_10012640)[(byte)(intptr_t)param_3[1]];
        atStack_78[0].x = ((GhidraExtAny *)&DAT_10012640)[(byte)(intptr_t)*param_3];
        local_54 = (undefined4 *)GhidraSub(&(local_4c), 4, 4);
        for (pIVar7 = (ImageBuffer *)local_34.top; puVar8 = local_54, iVar9 = local_34.left,
            (int)pIVar7 < local_34.bottom; pIVar7 = (ImageBuffer *)((int)&pIVar7->vftable + 1)) {
          for (; iVar9 < local_34.right; iVar9 = iVar9 + 1) {
            *puVar8 = uVar1;
            puVar8[1] = uVar2;
            puVar8[2] = atStack_78[0].x;
            puVar8[3] = atStack_78[0].y;
            puVar8 = puVar8 + 4;
          }
          local_54 = local_54 + ((int)GhidraSub(&(local_4c), 0, 4) / local_44) * 4;
        }
        local_50 = (ImageBuffer *)CONCAT22((short)((uint)pIVar7 >> 0x10),in_FPUControlWord);
        SystemTextureWriteLock__dtor_SystemTextureWriteLock((SystemTextureWriteLock *)local_4c);
      }
    }
  }
  if (local_60 != '\0') {
    LeaveCriticalSection(local_64);
  }
LAB_100f09ac:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)(local_4c + 0x3c));
  return;
}
#endif

// ==========================================================================
// ImageBuffer__PartialCopy
// Address: 100f0a70   Size: 143 bytes
// Mangled: ?PartialCopy@ImageBuffer@ImagingEngine@@QAEXABV12@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ImageBuffer_PartialCopy(class ImageBuffer
   const &,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const *,enum
   PreferredBufferLocation) */

void __thiscall
ImagingEngine_ImageBuffer_PartialCopy
          (ImageBuffer *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2,
          PreferredBufferLocation param_3)

{
  LPCRITICAL_SECTION local_1c;
  char local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c470d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = (LPCRITICAL_SECTION)&self->field_0x10;
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = 0;
  if ((*(int *)&self->field_0x8 != 0) || (*(int *)&GhidraSub(&(param_1), 0x8, 8) == 2)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  ImageCache__CopyFrom
            (*(ImageCache **)&self->field_0x4,*(ImageCache **)&GhidraSub(&(param_1), 0x4, 8),param_2,param_3);
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImageBuffer__ConvertTo
// Address: 100f0b10   Size: 262 bytes
// Mangled: ?ConvertTo@ImageBuffer@ImagingEngine@@QBEXW4PixelFormat@IImageBuffer@API@@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@45@PAPAV12@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ImageBuffer_ConvertTo(enum
   PixelFormat,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const *,enum PreferredBufferLocation,class ImageBuffer *
   *)const  */

void __thiscall
ImagingEngine_ImageBuffer_ConvertTo
          (ImageBuffer *self,PixelFormat param_1,RectT_ImagingEngine_IntegerTypes *param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4)

{
  CNodeVariable *pCVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ImageBuffer **unaff_EDI;
  ImageBuffer *pIVar4;
  ImageBuffer *pIVar5;
  RectT_ImagingEngine_IntegerTypes local_38;
  ImageBuffer *local_28;
  ImageBuffer *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c473d;
  local_1c = ExceptionList;
  puVar3 = (undefined1 *)((uint)___security_cookie ^ (int)register0x00000010 - 0x10);
  ExceptionList = &local_1c;
  local_24 = *(ImageBuffer **)&self->field_0x4;
  GhidraSub(&(local_38.pad_0x0), 0, 4) = *(int *)((int)local_24 + 8);
  GhidraSub(&(local_38.pad_0x0), 4, 4) = *(int *)((int)local_24 + 0xc);
  GhidraSub(&(local_38.field_0x8), 0, 4) = *(int *)((int)local_24 + 0x10);
  GhidraSub(&(local_38.field_0x8), 4, 4) = *(int *)((int)local_24 + 0x14);
  local_28 = self;
  puVar2 = (undefined1 *)((int)register0x00000010 + -4);
  if ((param_2 != (RectT_ImagingEngine_IntegerTypes *)0x0) &&
     ((((RectT_ImagingEngine_IntegerTypes__Intersect(&local_38,(tagRECT *)param_2),
        (int)local_38.field_0x8 <= (int)GhidraSub(&(local_38.pad_0x0), 0, 4) ||
        (GhidraSub(&(local_38.field_0x8), 4, 4) <= (int)GhidraSub(&(local_38.pad_0x0), 4, 4))) ||
       (*(int *)GhidraSub(&(param_2), 0x0, 8) != GhidraSub(&(local_38.pad_0x0), 0, 4))) ||
      (((*(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) != GhidraSub(&(local_38.pad_0x0), 4, 4) ||
        (*(int *)&GhidraSub(&(param_2), 0x8, 8) != (int)local_38.field_0x8)) ||
       (puVar2 = puStack_20, *(int *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4) != GhidraSub(&(local_38.field_0x8), 4, 4))))))
     ) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf8);
  }
  puStack_20 = puVar2;
  local_24 = (ImageBuffer *)0x0;
  local_14 = 0;
  Create(param_1,(RectT_ImagingEngine_IntegerTypes *)&local_24,(PixelFormat)(intptr_t)puVar3,unaff_EDI);
  pIVar4 = local_24;
  PartialCopy(local_24,local_28,(RectT_ImagingEngine_IntegerTypes *)0x0,param_3);
  *param_4 = pIVar4;
  if (pIVar4 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar4->vftable->__o__purecall_0x4;
    pIVar5 = pIVar4;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
    pCVar1 = pIVar4->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar4);
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImageBuffer__GetSystemImageReader
// Address: 100f0c20   Size: 166 bytes
// Mangled: ?GetSystemImageReader@ImageBuffer@ImagingEngine@@QAEXPBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAVSystemImageReader@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ImageBuffer_GetSystemImageReader(struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const *,class
   SystemImageReader * *) */

void __thiscall
ImagingEngine_ImageBuffer_GetSystemImageReader
          (ImageBuffer *self,RectT_ImagingEngine_IntegerTypes *param_1,SystemImageReader **param_2
          )

{
  int *piVar1;
  RectT_ImagingEngine_IntegerTypes *pRVar2;
  SystemImageReader **unaff_ESI;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c476d;
  local_10 = ExceptionList;
  pRVar2 = (RectT_ImagingEngine_IntegerTypes *)(___security_cookie ^ (int)register0x00000010 - 4U)
  ;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&self->field_0x10;
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  if (*(int *)&self->field_0x8 == 2) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  if ((*(int *)(*(int *)&self->field_0x4 + 0x1c) == 0) &&
     (*(int *)(*(int *)&self->field_0x4 + 0x20) == 0)) {
    *param_2 = (SystemImageReader *)0x0;
  }
  else {
    SystemImageReader__Create((ImageBuffer *)param_2,pRVar2,unaff_ESI);
    piVar1 = (int *)((int)&self->field_0x8 + 4);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)&self->field_0x8 = 1;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImageBuffer__GetSystemImageWriter
// Address: 100f0cd0   Size: 137 bytes
// Mangled: ?GetSystemImageWriter@ImageBuffer@ImagingEngine@@QAEXPBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAVSystemImageWriter@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ImageBuffer_GetSystemImageWriter(struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const *,class
   SystemImageWriter * *) */

void __thiscall
ImagingEngine_ImageBuffer_GetSystemImageWriter
          (ImageBuffer *self,RectT_ImagingEngine_IntegerTypes *param_1,SystemImageWriter **param_2
          )

{
  RectT_ImagingEngine_IntegerTypes *pRVar1;
  SystemImageWriter **unaff_ESI;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c476d;
  local_10 = ExceptionList;
  pRVar1 = (RectT_ImagingEngine_IntegerTypes *)(___security_cookie ^ (int)register0x00000010 - 4U)
  ;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&self->field_0x10;
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  if (*(int *)&self->field_0x8 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  SystemImageWriter__Create((ImageBuffer *)param_2,pRVar1,unaff_ESI);
  *(undefined4 *)&self->field_0x8 = 2;
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}
