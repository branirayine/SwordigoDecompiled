// Caver::TransformControllerComponent::TransformControllerComponent()
// source: libswordigo_v1.4.12.so.c:90391-90423 (impl)
// address: 0x001e4af1
void __thiscall
Caver::TransformControllerComponent::TransformControllerComponent
          (TransformControllerComponent *this)

{
  TransformControllerComponent *pTVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (TransformControllerComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pTVar1 = this + 0x48;
  *(undefined8 *)pTVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bc578;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bc538;
  *(undefined8 *)(this + 0x50) = 0;
  *(TransformControllerComponent **)(this + 0x58) = pTVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined ***)this = &PTR__TransformControllerComponent_007bc420;
  *(undefined8 *)(this + 0x75) = 0;
  *(undefined8 *)(this + 0x85) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0xa5) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(TransformControllerComponent **)(this + 0x60) = pTVar1;
  *(undefined8 *)(this + 0xb0) = 0x3f800000;
  *(undefined8 *)(this + 0xb8) = 0;
  return;
}


// Caver::TransformControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:90526-90531 (impl)
// address: 0x001e4b99
void Caver::TransformControllerComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::TransformControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:90550-90557 (impl)
// address: 0x001e4baf
void __thiscall
Caver::TransformControllerComponent::SetValueForBindedProperty
          (TransformControllerComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::TransformControllerComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:90577-90581 (impl)
// address: 0x001e4bb9
int Caver::TransformControllerComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::TransformControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:90599-90606 (impl)
// address: 0x001e4bbd
void Caver::TransformControllerComponent::Prepare(void)

{
  TransformControllerComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::TransformControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:90660-90930 (impl)
// address: 0x001e4c31
void __thiscall
Caver::TransformControllerComponent::Update(TransformControllerComponent *this,float param_1)

{
  TransformControllerComponent TVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  Vector2 *pVVar5;
  SceneObject *pSVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d9;
  float unaff_s10;
  float fVar10;
  float fVar11;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  float local_98;
  undefined8 local_90;
  undefined8 local_88;
  float local_80;
  float local_7c;
  undefined8 local_78;
  float local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (this[0x7c] != (TransformControllerComponent)0x0) {
    local_78 = 0;
    local_70 = 0.0;
    uVar3 = Vector3::IsClose((Vector3 *)(this + 0x70),(Vector3 *)&local_78,0.0001);
    if ((uVar3 & 1) == 0) {
      pVVar5 = *(Vector2 **)(this + 0x28);
      local_78 = CONCAT44(-(float)((ulong)*(undefined8 *)(this + 0x70) >> 0x20),
                          -(float)*(undefined8 *)(this + 0x70));
      local_70 = -*(float *)(this + 0x78);
      Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
      SceneObject::WorldPointFromLocalPoint(pVVar5);
      unaff_s10 = *(float *)(this + 0x78);
      unaff_d9 = CONCAT44((float)((ulong)local_88 >> 0x20) -
                          (float)((ulong)*(undefined8 *)(*(long *)(this + 0x28) + 0x70) >> 0x20),
                          (float)local_88 - (float)*(undefined8 *)(*(long *)(this + 0x28) + 0x70));
    }
    fVar7 = *(float *)(this + 0x88);
    if (param_1 + 0.001 <= fVar7) {
      pSVar6 = *(SceneObject **)(this + 0x28);
      fVar8 = *(float *)(this + 0x84);
      fVar10 = (1.0 / fVar7) * fVar8;
      fVar11 = fVar10 * param_1;
      fVar9 = *(float *)(pSVar6 + 0x80) + fVar11;
      if ((0.0001 < ABS(fVar9 - *(float *)(pSVar6 + 0x80))) &&
         (*(float *)(pSVar6 + 0x80) = fVar9, pSVar6[0xb4] == (SceneObject)0x0)) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
        pSVar6[0xb4] = (SceneObject)0x1;
        pSVar6 = *(SceneObject **)(this + 0x28);
        fVar8 = *(float *)(this + 0x84);
        fVar7 = *(float *)(this + 0x88);
      }
      *(float *)(this + 0x84) = fVar8 - fVar11;
      *(float *)(pSVar6 + 0x84) = fVar10;
      *(float *)(this + 0x88) = fVar7 - param_1;
    }
    else {
      pSVar6 = *(SceneObject **)(this + 0x28);
      if ((0.0001 < ABS(*(float *)(this + 0x80) - *(float *)(pSVar6 + 0x80))) &&
         (*(float *)(pSVar6 + 0x80) = *(float *)(this + 0x80), pSVar6[0xb4] == (SceneObject)0x0)) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
        pSVar6[0xb4] = (SceneObject)0x1;
        pSVar6 = *(SceneObject **)(this + 0x28);
      }
      *(undefined4 *)(pSVar6 + 0x84) = 0;
      *(undefined4 *)(this + 0x88) = 0;
      this[0x7c] = (TransformControllerComponent)0x0;
    }
    local_78 = 0;
    local_70 = 0.0;
    uVar3 = Vector3::IsClose((Vector3 *)(this + 0x70),(Vector3 *)&local_78,0.0001);
    if ((uVar3 & 1) == 0) {
      pVVar5 = *(Vector2 **)(this + 0x28);
      local_78 = CONCAT44(-(float)((ulong)*(undefined8 *)(this + 0x70) >> 0x20),
                          -(float)*(undefined8 *)(this + 0x70));
      local_70 = -*(float *)(this + 0x78);
      Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
      SceneObject::WorldPointFromLocalPoint(pVVar5);
      pSVar6 = *(SceneObject **)(this + 0x28);
      fVar7 = (float)*(undefined8 *)(pSVar6 + 0x70);
      fVar8 = (float)((ulong)*(undefined8 *)(pSVar6 + 0x70) >> 0x20);
      local_70 = (*(float *)(this + 0x78) - unaff_s10) + *(float *)(pSVar6 + 0x78);
      local_78 = CONCAT44((((float)((ulong)local_90 >> 0x20) - fVar8) -
                          (float)((ulong)unaff_d9 >> 0x20)) + fVar8,
                          (((float)local_90 - fVar7) - (float)unaff_d9) + fVar7);
      Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
      if ((0.0001 < ABS((float)local_a0 - *(float *)(pSVar6 + 0x70))) ||
         (0.0001 < ABS(local_a0._4_4_ - *(float *)(pSVar6 + 0x74)))) {
        *(float *)(pSVar6 + 0x70) = (float)local_a0;
        *(float *)(pSVar6 + 0x74) = local_a0._4_4_;
        if (pSVar6[0xb4] == (SceneObject)0x0) {
          SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
          pSVar6[0xb4] = (SceneObject)0x1;
        }
      }
      *(float *)(pSVar6 + 0x78) = local_70;
    }
  }
  if (this[0x8c] != (TransformControllerComponent)0x0) {
    if (*(float *)(this + 0xa8) < param_1 + 0.001) {
      local_78 = 0;
      local_70 = 0.0;
      uVar3 = Vector3::IsClose((Vector3 *)(this + 0x70),(Vector3 *)&local_78,0.0001);
      pSVar6 = *(SceneObject **)(this + 0x28);
      if ((uVar3 & 1) == 0) {
        local_78 = CONCAT44((float)((ulong)*(undefined8 *)(pSVar6 + 0x70) >> 0x20) +
                            (float)((ulong)*(undefined8 *)(this + 0x9c) >> 0x20),
                            (float)*(undefined8 *)(pSVar6 + 0x70) +
                            (float)*(undefined8 *)(this + 0x9c));
        local_70 = *(float *)(pSVar6 + 0x78) + *(float *)(this + 0xa4);
        Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
        fVar7 = local_70;
        if ((0.0001 < ABS((float)local_a0 - *(float *)(pSVar6 + 0x70))) ||
           (0.0001 < ABS(local_a0._4_4_ - *(float *)(pSVar6 + 0x74)))) {
          *(float *)(pSVar6 + 0x70) = (float)local_a0;
          *(float *)(pSVar6 + 0x74) = local_a0._4_4_;
          if (pSVar6[0xb4] == (SceneObject)0x0) {
            SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
            pSVar6[0xb4] = (SceneObject)0x1;
            fVar7 = local_70;
          }
        }
      }
      else {
        Vector2::Vector2((Vector2 *)&local_78,(Vector3 *)(this + 0x90));
        if ((0.0001 < ABS((float)local_78 - *(float *)(pSVar6 + 0x70))) ||
           (0.0001 < ABS(local_78._4_4_ - *(float *)(pSVar6 + 0x74)))) {
          *(float *)(pSVar6 + 0x70) = (float)local_78;
          *(float *)(pSVar6 + 0x74) = local_78._4_4_;
          if (pSVar6[0xb4] == (SceneObject)0x0) {
            SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
            pSVar6[0xb4] = (SceneObject)0x1;
          }
        }
        fVar7 = *(float *)(this + 0x98);
      }
      *(float *)(pSVar6 + 0x78) = fVar7;
      *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = 0;
      *(undefined4 *)(this + 0xa8) = 0;
      this[0x8c] = (TransformControllerComponent)0x0;
      TVar1 = this[0xac];
      goto joined_r0x00340d58;
    }
    local_70 = 1.0 / *(float *)(this + 0xa8);
    fVar7 = (float)*(undefined8 *)(this + 0x9c) * local_70;
    fVar8 = (float)((ulong)*(undefined8 *)(this + 0x9c) >> 0x20) * local_70;
    local_78 = CONCAT44(fVar8,fVar7);
    local_70 = local_70 * *(float *)(this + 0xa4);
    pSVar6 = *(SceneObject **)(this + 0x28);
    fVar7 = fVar7 * param_1;
    fVar8 = fVar8 * param_1;
    fVar9 = local_70 * param_1;
    local_a0 = CONCAT44(fVar8 + (float)((ulong)*(undefined8 *)(pSVar6 + 0x70) >> 0x20),
                        fVar7 + (float)*(undefined8 *)(pSVar6 + 0x70));
    local_98 = fVar9 + *(float *)(pSVar6 + 0x78);
    Vector2::Vector2((Vector2 *)&local_80,(Vector3 *)&local_a0);
    if ((0.0001 < ABS(local_80 - *(float *)(pSVar6 + 0x70))) ||
       (0.0001 < ABS(local_7c - *(float *)(pSVar6 + 0x74)))) {
      *(float *)(pSVar6 + 0x70) = local_80;
      *(float *)(pSVar6 + 0x74) = local_7c;
      if (pSVar6[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
        pSVar6[0xb4] = (SceneObject)0x1;
      }
    }
    *(float *)(pSVar6 + 0x78) = local_98;
    lVar4 = *(long *)(this + 0x28);
    Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
    *(undefined8 *)(lVar4 + 0x68) = local_a0;
    *(ulong *)(this + 0xa4) =
         CONCAT44((float)((ulong)*(undefined8 *)(this + 0xa4) >> 0x20) - param_1,
                  (float)*(undefined8 *)(this + 0xa4) - fVar9);
    *(ulong *)(this + 0x9c) =
         CONCAT44((float)((ulong)*(undefined8 *)(this + 0x9c) >> 0x20) - fVar8,
                  (float)*(undefined8 *)(this + 0x9c) - fVar7);
  }
  TVar1 = this[0xac];
joined_r0x00340d58:
  if (TVar1 != (TransformControllerComponent)0x0) {
    local_78 = 0;
    local_70 = 0.0;
    uVar3 = Vector3::IsClose((Vector3 *)(this + 0x70),(Vector3 *)&local_78,0.0001);
    pSVar6 = *(SceneObject **)(this + 0x28);
    if ((uVar3 & 1) == 0) {
      local_78 = CONCAT44(-(float)((ulong)*(undefined8 *)(this + 0x70) >> 0x20),
                          -(float)*(undefined8 *)(this + 0x70));
      local_70 = -*(float *)(this + 0x78);
      Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
      SceneObject::WorldPointFromLocalPoint((Vector2 *)pSVar6);
      pSVar6 = *(SceneObject **)(this + 0x28);
      unaff_s10 = *(float *)(this + 0x78);
      unaff_d9 = CONCAT44((float)((ulong)local_a8 >> 0x20) -
                          (float)((ulong)*(undefined8 *)(pSVar6 + 0x70) >> 0x20),
                          (float)local_a8 - (float)*(undefined8 *)(pSVar6 + 0x70));
    }
    if (param_1 + 0.001 <= *(float *)(this + 0xb4)) {
      SceneObject::SetInstanceScaling
                (pSVar6,*(float *)(pSVar6 + 0x88) +
                        (param_1 / *(float *)(this + 0xb4)) *
                        (*(float *)(this + 0xb0) - *(float *)(pSVar6 + 0x88)));
      *(float *)(this + 0xb4) = *(float *)(this + 0xb4) - param_1;
    }
    else {
      SceneObject::SetInstanceScaling(pSVar6,*(float *)(this + 0xb0));
      *(undefined4 *)(this + 0xb4) = 0;
      this[0xac] = (TransformControllerComponent)0x0;
    }
    local_78 = 0;
    local_70 = 0.0;
    uVar3 = Vector3::IsClose((Vector3 *)(this + 0x70),(Vector3 *)&local_78,0.0001);
    if ((uVar3 & 1) == 0) {
      pVVar5 = *(Vector2 **)(this + 0x28);
      local_78 = CONCAT44(-(float)((ulong)*(undefined8 *)(this + 0x70) >> 0x20),
                          -(float)*(undefined8 *)(this + 0x70));
      local_70 = -*(float *)(this + 0x78);
      Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
      SceneObject::WorldPointFromLocalPoint(pVVar5);
      pSVar6 = *(SceneObject **)(this + 0x28);
      fVar7 = (float)*(undefined8 *)(pSVar6 + 0x70);
      fVar8 = (float)((ulong)*(undefined8 *)(pSVar6 + 0x70) >> 0x20);
      local_70 = (*(float *)(this + 0x78) - unaff_s10) + *(float *)(pSVar6 + 0x78);
      local_78 = CONCAT44((((float)((ulong)local_b0 >> 0x20) - fVar8) -
                          (float)((ulong)unaff_d9 >> 0x20)) + fVar8,
                          (((float)local_b0 - fVar7) - (float)unaff_d9) + fVar7);
      Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
      if ((0.0001 < ABS((float)local_a0 - *(float *)(pSVar6 + 0x70))) ||
         (0.0001 < ABS(local_a0._4_4_ - *(float *)(pSVar6 + 0x74)))) {
        *(float *)(pSVar6 + 0x70) = (float)local_a0;
        *(float *)(pSVar6 + 0x74) = local_a0._4_4_;
        if (pSVar6[0xb4] == (SceneObject)0x0) {
          SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
          pSVar6[0xb4] = (SceneObject)0x1;
        }
      }
      *(float *)(pSVar6 + 0x78) = local_70;
    }
  }
  lVar4 = *(long *)(this + 0xb8);
  if (lVar4 != 0) {
    local_78 = *(undefined8 *)(lVar4 + 0x70);
    local_70 = *(float *)(lVar4 + 0x78);
    pSVar6 = *(SceneObject **)(this + 0x28);
    Vector2::Vector2((Vector2 *)&local_a0,(Vector3 *)&local_78);
    if ((0.0001 < ABS((float)local_a0 - *(float *)(pSVar6 + 0x70))) ||
       (0.0001 < ABS(local_a0._4_4_ - *(float *)(pSVar6 + 0x74)))) {
      *(float *)(pSVar6 + 0x70) = (float)local_a0;
      *(float *)(pSVar6 + 0x74) = local_a0._4_4_;
      if (pSVar6[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
        pSVar6[0xb4] = (SceneObject)0x1;
      }
    }
    *(float *)(pSVar6 + 0x78) = local_70;
    *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = *(undefined8 *)(*(long *)(this + 0xb8) + 0x68);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::TransformControllerComponent::RotateBy(float, float)
// source: libswordigo_v1.4.12.so.c:90948-90963 (impl)
// address: 0x001e51a7
void __thiscall
Caver::TransformControllerComponent::RotateBy
          (TransformControllerComponent *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(*(long *)(this + 0x28) + 0x80);
  this[0x7c] = (TransformControllerComponent)0x1;
  *(float *)(this + 0x88) = param_2;
  fVar1 = fVar2 + param_1;
  *(float *)(this + 0x80) = fVar1;
  *(float *)(this + 0x84) = fVar1 - fVar2;
  return;
}


// Caver::TransformControllerComponent::RotateTo(float, float)
// source: libswordigo_v1.4.12.so.c:90969-90979 (impl)
// address: 0x001e51cb
void __thiscall
Caver::TransformControllerComponent::RotateTo
          (TransformControllerComponent *this,float param_1,float param_2)

{
  *(float *)(this + 0x80) = param_1;
  this[0x7c] = (TransformControllerComponent)0x1;
  *(float *)(this + 0x84) = param_1 - *(float *)(*(long *)(this + 0x28) + 0x80);
  *(float *)(this + 0x88) = param_2;
  return;
}


// Caver::TransformControllerComponent::TranslateBy(Caver::Vector3 const&, float)
// source: libswordigo_v1.4.12.so.c:90985-91015 (impl)
// address: 0x001e51eb
void __thiscall
Caver::TransformControllerComponent::TranslateBy
          (TransformControllerComponent *this,Vector3 *param_1,float param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  
  uVar2 = *(undefined8 *)param_1;
  fVar4 = *(float *)(param_1 + 8);
  uVar6 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
  fVar8 = *(float *)(*(long *)(this + 0x28) + 0x78);
  this[0x8c] = (TransformControllerComponent)0x1;
  fVar5 = (float)uVar6;
  fVar1 = fVar5 + (float)uVar2;
  fVar7 = (float)((ulong)uVar6 >> 0x20);
  fVar3 = fVar7 + (float)((ulong)uVar2 >> 0x20);
  fVar4 = fVar8 + fVar4;
  *(ulong *)(this + 0x90) = CONCAT44(fVar3,fVar1);
  *(float *)(this + 0x98) = fVar4;
  *(ulong *)(this + 0x9c) = CONCAT44(fVar3 - fVar7,fVar1 - fVar5);
  *(float *)(this + 0xa4) = fVar4 - fVar8;
  *(float *)(this + 0xa8) = param_2;
  return;
}


// Caver::TransformControllerComponent::TranslateTo(Caver::Vector3 const&, float)
// source: libswordigo_v1.4.12.so.c:91021-91044 (impl)
// address: 0x001e523f
void __thiscall
Caver::TransformControllerComponent::TranslateTo
          (TransformControllerComponent *this,Vector3 *param_1,float param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  
  this[0x8c] = (TransformControllerComponent)0x1;
  uVar2 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x90) = uVar2;
  fVar1 = *(float *)(param_1 + 8);
  *(float *)(this + 0x98) = fVar1;
  uVar3 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
  fVar4 = *(float *)(*(long *)(this + 0x28) + 0x78);
  *(ulong *)(this + 0x9c) =
       CONCAT44((float)((ulong)uVar2 >> 0x20) - (float)((ulong)uVar3 >> 0x20),
                (float)uVar2 - (float)uVar3);
  *(float *)(this + 0xa4) = fVar1 - fVar4;
  *(float *)(this + 0xa8) = param_2;
  return;
}


// Caver::TransformControllerComponent::ScaleBy(float, float)
// source: libswordigo_v1.4.12.so.c:91050-91066 (impl)
// address: 0x001e5295
void __thiscall
Caver::TransformControllerComponent::ScaleBy
          (TransformControllerComponent *this,float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(*(SceneObject **)(this + 0x28) + 0x88) * param_1;
  *(float *)(this + 0xb0) = fVar1;
  if (param_2 < 0.001) {
    SceneObject::SetInstanceScaling(*(SceneObject **)(this + 0x28),fVar1);
    return;
  }
  this[0xac] = (TransformControllerComponent)0x1;
  *(float *)(this + 0xb4) = param_2;
  return;
}


// Caver::TransformControllerComponent::ScaleTo(float, float)
// source: libswordigo_v1.4.12.so.c:91072-91085 (impl)
// address: 0x001e52d5
void __thiscall
Caver::TransformControllerComponent::ScaleTo
          (TransformControllerComponent *this,float param_1,float param_2)

{
  *(float *)(this + 0xb0) = param_1;
  if (param_2 < 0.001) {
    SceneObject::SetInstanceScaling(*(SceneObject **)(this + 0x28),param_1);
    return;
  }
  this[0xac] = (TransformControllerComponent)0x1;
  *(float *)(this + 0xb4) = param_2;
  return;
}


// Caver::TransformControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:91716-91720 (impl)
undefined8 Caver::TransformControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::TransformControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:91726-91732 (impl)
bool __thiscall
Caver::TransformControllerComponent::ImplementsInterface
          (TransformControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::TransformControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:91738-91746 (impl)
void __thiscall
Caver::TransformControllerComponent::RegisterInterfaces
          (TransformControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::TransformControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:91803-91807 (impl)
code * Caver::TransformControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::TransformControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99674-99682 (impl)
TransformControllerComponent * Caver::TransformControllerComponent::Create(void)

{
  TransformControllerComponent *this;
  
  this = operator_new(0xc0);
  TransformControllerComponent(this);
  return this;
}


