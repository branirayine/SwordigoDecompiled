// Caver::ObjectLinkControllerComponent::ObjectLinkControllerComponent()
// source: libswordigo_v1.4.12.so.c:72445-72481 (impl)
// address: 0x001d9925
void __thiscall
Caver::ObjectLinkControllerComponent::ObjectLinkControllerComponent
          (ObjectLinkControllerComponent *this)

{
  ObjectLinkControllerComponent *pOVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (ObjectLinkControllerComponent)0x0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pOVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pOVar1 = 0;
  *(undefined ***)this = &PTR__ObjectLinkControllerComponent_007ba5c0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined1 **)(this + 0x70) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined1 **)(this + 0x90) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x78) = 0;
  this[0x80] = (ObjectLinkControllerComponent)0x0;
  this[0xe8] = (ObjectLinkControllerComponent)0x0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(ObjectLinkControllerComponent **)(this + 0x58) = pOVar1;
  *(ObjectLinkControllerComponent **)(this + 0x60) = pOVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007ba718;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007ba6d8;
  *(undefined8 *)(this + 0x109) = 0;
  *(undefined8 *)(this + 0x104) = 0;
  *(undefined8 *)(this + 0xfc) = 0;
  *(undefined8 *)(this + 0xf4) = 0;
  *(undefined8 *)(this + 0xec) = 0;
  return;
}


// Caver::ObjectLinkControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:73175-73222 (impl)
// address: 0x001d9fed
void __thiscall
Caver::ObjectLinkControllerComponent::ValueForBindedProperty
          (ObjectLinkControllerComponent *this,int param_1)

{
  long lVar1;
  ObjectLinkControllerComponent *this_00;
  Vector3 *pVVar2;
  undefined8 local_38;
  float local_30;
  long local_28;
  
  pVVar2 = (Vector3 *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(pVVar2) {
  case (Vector3 *)0x0:
    this_00 = this + 0x70;
    if (*(long *)(this + 0x78) != 0) {
      this_00 = (ObjectLinkControllerComponent *)(*(long *)(this + 0x78) + 0x50);
    }
    goto LAB_00329dc4;
  case (Vector3 *)0x1:
    this_00 = this + 0x90;
LAB_00329dc4:
    BindingValue::ValueWithString((BindingValue *)this_00,(string *)pVVar2);
    break;
  case (Vector3 *)0x2:
    BindingValue::ValueWithVector3((BindingValue *)(this + 0xec),pVVar2);
    break;
  case (Vector3 *)0x3:
    local_38 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0xf8) >> 0x20) * 57.295776,
                        (float)*(undefined8 *)(this + 0xf8) * 57.295776);
    local_30 = *(float *)(this + 0x100) * 57.295776;
    BindingValue::ValueWithVector3((BindingValue *)&local_38,pVVar2);
    break;
  case (Vector3 *)0x4:
    BindingValue::ValueWithVector3((BindingValue *)(this + 0x104),pVVar2);
    break;
  default:
    Component::ValueForBindedProperty((int)this);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ObjectLinkControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:73244-73365 (impl)
// address: 0x001da0c5
void __thiscall
Caver::ObjectLinkControllerComponent::SetValueForBindedProperty
          (ObjectLinkControllerComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  void *__s2;
  int *piVar7;
  size_t *psVar8;
  float local_98;
  float local_8c;
  float local_80;
  void *local_70;
  undefined4 local_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  switch(param_1) {
  case 0:
    FUN_0066a528(&local_70,*(undefined8 *)(param_2 + 8));
    pvVar4 = local_70;
    __s2 = *(void **)(this + 0x70);
    psVar8 = (size_t *)((long)local_70 + -0x18);
    if (*psVar8 == *(size_t *)((long)__s2 + -0x18)) {
      iVar6 = memcmp(local_70,__s2,*psVar8);
      bVar5 = iVar6 != 0;
    }
    else {
      bVar5 = true;
    }
    if (psVar8 != &DAT_007fd2e0) {
      piVar7 = (int *)((long)pvVar4 + -8);
      do {
        iVar6 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete(psVar8);
      }
    }
    if (!bVar5) break;
    FUN_0066a528(&local_70,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x70,&local_70);
    if ((undefined8 *)((long)local_70 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)((long)local_70 + -8);
      do {
        iVar6 = *piVar7;
        cVar1 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar5) {
          *piVar7 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)((long)local_70 + -0x18));
      }
    }
    FUN_00668cb8(this + 0x90,0,*(undefined8 *)(*(long *)(this + 0x90) + -0x18),0);
    goto LAB_0032a000;
  case 1:
    if (*(long *)(this + 0x78) == 0) break;
    FUN_0066a6a8(this + 0x70,*(long *)(this + 0x78) + 0x50);
    FUN_0066a528(&local_70,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x90,&local_70);
    if ((undefined8 *)((long)local_70 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)((long)local_70 + -8);
      do {
        iVar6 = *piVar7;
        cVar1 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar5) {
          *piVar7 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)((long)local_70 + -0x18));
      }
    }
LAB_0032a000:
    CreateLink(this);
    break;
  case 2:
    BindingValue::Vector3Value();
    *(void **)(this + 0xec) = local_70;
    *(undefined4 *)(this + 0xf4) = local_68;
    break;
  case 3:
    BindingValue::Vector3Value();
    *(float *)(this + 0xf8) = local_80 * 0.017453292;
    BindingValue::Vector3Value();
    *(float *)(this + 0xfc) = local_8c * 0.017453292;
    BindingValue::Vector3Value();
    *(float *)(this + 0x100) = local_98 * 0.017453292;
    UpdateLocalTransform(this);
    break;
  case 4:
    BindingValue::Vector3Value();
    *(void **)(this + 0x104) = local_70;
    *(undefined4 *)(this + 0x10c) = local_68;
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ObjectLinkControllerComponent::CreateLink()
// source: libswordigo_v1.4.12.so.c:73371-73399 (impl)
// address: 0x001da261
void __thiscall
Caver::ObjectLinkControllerComponent::CreateLink(ObjectLinkControllerComponent *this)

{
  int iVar1;
  long lVar2;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  DestroyLink(this);
  if (*(long *)(*(long *)(this + 0x70) + -0x18) != 0) {
    Scene::ObjectWithIdentifier(*(string **)(*(long *)(this + 0x28) + 0x20));
    FUN_00668cb8(this + 0x70,0,*(undefined8 *)(*(long *)(this + 0x70) + -0x18),0);
    if (local_40 != (long *)0x0) {
      LinkToObject(this,(intrusive_ptr *)&local_40);
      if ((local_40 != (long *)0x0) &&
         (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*local_40 + 8))();
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ObjectLinkControllerComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:73520-73524 (impl)
// address: 0x001da413
int Caver::ObjectLinkControllerComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ObjectLinkControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:73542-73566 (impl)
// address: 0x001da419
void __thiscall Caver::ObjectLinkControllerComponent::Prepare(ObjectLinkControllerComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  RegisterLibrary(this);
  UpdateLocalTransform(this);
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)TransformComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x120);
  *(long *)(this + 0x120) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0032a4b8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar3 + 8))();
    return;
  }
  return;
}


// Caver::ObjectLinkControllerComponent::UpdateLink(float)
// source: libswordigo_v1.4.12.so.c:73786-74055 (impl)
// address: 0x001da681
void Caver::ObjectLinkControllerComponent::UpdateLink(float param_1)

{
  undefined4 *puVar1;
  ulong uVar2;
  ObjectLinkControllerComponent *pOVar3;
  undefined4 *puVar4;
  ObjectLinkControllerComponent *pOVar5;
  long lVar6;
  undefined8 *puVar7;
  bool bVar8;
  ObjectLinkControllerComponent *in_x0;
  long lVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ObjectLinkControllerComponent *pOVar12;
  ObjectLinkControllerComponent *pOVar13;
  undefined8 *puVar14;
  ObjectLinkControllerComponent *pOVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  Vector2 *pVVar20;
  SceneObject *pSVar21;
  float fVar22;
  undefined4 in_register_00005004;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  Vector2 aVStack_1b8 [8];
  Vector2 aVStack_1b0 [16];
  float afStack_1a0 [16];
  undefined8 local_160;
  undefined8 uStack_158;
  float afStack_120 [16];
  undefined8 local_e0;
  float fStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 auStack_98 [6];
  undefined8 local_68;
  
  uVar23 = CONCAT44(in_register_00005004,param_1);
  lVar6 = tpidr_el0;
  lVar9 = *(long *)(lVar6 + 0x28);
  if (*(long *)(in_x0 + 0x78) != 0) {
    if (*(long *)(*(long *)(in_x0 + 0x78) + 0x20) == 0) {
LAB_0032a9f4:
      uVar23 = DestroyLink(in_x0);
LAB_0032aabc:
      bVar8 = false;
      pVVar20 = *(Vector2 **)(in_x0 + 0x78);
    }
    else {
      if ((*(long *)(in_x0 + 0x88) == 0) || (*(long *)(in_x0 + 0x98) == 0)) {
        if (*(long *)(in_x0 + 0xa0) == 0) goto LAB_0032aabc;
        bVar8 = false;
        if (*(long *)(*(long *)(in_x0 + 0xa0) + 0x28) != 0) {
          TransformComponent::WorldMatrix();
          goto LAB_0032aa18;
        }
      }
      else {
        if (*(long *)(*(long *)(in_x0 + 0x88) + 0x28) == 0) goto LAB_0032a9f4;
        SceneObject::WorldMatrix();
        ModelComponent::WorldMatrix();
        C_Matrix4Mul(afStack_120,(float *)&local_160,afStack_1a0);
        C_Matrix4Mul(afStack_1a0,(float *)(*(long *)(in_x0 + 0x98) + 0x5c),(float *)&local_e0);
LAB_0032aa18:
        bVar8 = true;
        local_a0 = local_e0;
        auStack_98[2] = uStack_c8;
        auStack_98[1] = uStack_d0;
        auStack_98[4] = uStack_b8;
        auStack_98[3] = local_c0;
        local_68 = uStack_a8;
        auStack_98[5] = uStack_b0;
        uVar23 = local_e0;
      }
      pVVar20 = *(Vector2 **)(in_x0 + 0x78);
    }
    if (pVVar20 != (Vector2 *)0x0) {
      if (bVar8) {
        Matrix4::PostTranslate((Matrix4 *)&local_a0,(Vector3 *)(in_x0 + 0xec));
        if (in_x0[0xe8] != (ObjectLinkControllerComponent)0x0) {
          C_Matrix4Mul((float *)&local_a0,(float *)(in_x0 + 0xa8),(float *)&local_a0);
        }
        fVar22 = (float)local_68;
        pSVar21 = *(SceneObject **)(in_x0 + 0x28);
        fStack_d8 = (float)local_68 + *(float *)(in_x0 + 0x10c);
        fVar26 = (float)auStack_98[5];
        fVar27 = (float)((ulong)auStack_98[5] >> 0x20);
        local_e0 = CONCAT44(fVar27 + (float)((ulong)*(undefined8 *)(in_x0 + 0x104) >> 0x20),
                            fVar26 + (float)*(undefined8 *)(in_x0 + 0x104));
        Vector2::Vector2((Vector2 *)&local_160,(Vector3 *)&local_e0);
        if ((0.0001 < ABS((float)local_160 - *(float *)(pSVar21 + 0x70))) ||
           (0.0001 < ABS(local_160._4_4_ - *(float *)(pSVar21 + 0x74)))) {
          *(float *)(pSVar21 + 0x70) = (float)local_160;
          *(float *)(pSVar21 + 0x74) = local_160._4_4_;
          if (pSVar21[0xb4] == (SceneObject)0x0) {
            SceneObject::RegisterForWorldBoundsUpdate(pSVar21);
            pSVar21[0xb4] = (SceneObject)0x1;
          }
        }
        local_e0 = CONCAT44(-fVar27,-fVar26);
        *(float *)(pSVar21 + 0x78) = fStack_d8;
        fStack_d8 = -fVar22;
        Matrix4::PreTranslate((Matrix4 *)&local_a0,(Vector3 *)&local_e0);
        lVar16 = *(long *)(in_x0 + 0x120);
        if (lVar16 != 0) {
          puVar1 = (undefined4 *)(lVar16 + 0xb0);
          puVar11 = (undefined4 *)(lVar16 + 0x74);
          puVar10 = puVar1;
          if (puVar1 <= puVar11) {
            puVar10 = puVar11;
          }
          uVar2 = ((ulong)((long)puVar10 + (-0x71 - lVar16)) >> 2) + 1;
          puVar10 = (undefined4 *)(lVar16 + 0x70);
          puVar14 = &local_a0;
          if (7 < uVar2) {
            puVar4 = puVar1;
            if (puVar1 <= puVar11) {
              puVar4 = puVar11;
            }
            uVar19 = (long)puVar4 + (-0x71 - lVar16);
            if (((undefined4 *)((long)&local_a0 + (uVar19 & 0xfffffffffffffffc) + 4) <= puVar10) ||
               ((undefined8 *)(lVar16 + (uVar19 + 0x74 & 0xfffffffffffffffc)) <= &local_a0)) {
              uVar18 = uVar2 & 0x7ffffffffffffff8;
              puVar14 = (undefined8 *)(lVar16 + 0x80);
              puVar17 = auStack_98 + 1;
              uVar19 = uVar18;
              do {
                puVar7 = puVar17 + -1;
                uVar23 = puVar17[-2];
                uVar25 = puVar17[1];
                uVar24 = *puVar17;
                uVar19 = uVar19 - 8;
                puVar17 = puVar17 + 4;
                puVar14[-1] = *puVar7;
                puVar14[-2] = uVar23;
                puVar14[1] = uVar25;
                *puVar14 = uVar24;
                puVar14 = puVar14 + 4;
              } while (uVar19 != 0);
              puVar10 = (undefined4 *)(lVar16 + uVar18 * 4 + 0x70);
              puVar14 = (undefined8 *)((long)&local_a0 + uVar18 * 4);
              if (uVar2 == uVar18) goto LAB_0032ac94;
            }
          }
          do {
            puVar11 = puVar10 + 1;
            *puVar10 = *(undefined4 *)puVar14;
            puVar10 = puVar11;
            puVar14 = (undefined8 *)((long)puVar14 + 4);
          } while (puVar11 < puVar1);
        }
LAB_0032ac94:
        uStack_158 = 0;
        local_160 = 0x3f800000;
        C_Matrix4Vector4Mul((float *)&local_a0,(float *)&local_160,(float *)&local_e0);
        Vector3::Vector3((Vector3 *)aVStack_1b0,(Vector4 *)&local_e0);
        pSVar21 = *(SceneObject **)(in_x0 + 0x28);
        Vector2::Vector2(aVStack_1b8,(Vector3 *)aVStack_1b0);
        fVar22 = (float)Vector2::Angle(aVStack_1b8);
      }
      else {
        Vector2::Vector2(aVStack_1b0,(Vector3 *)(in_x0 + 0xec));
        SceneObject::WorldPointFromLocalPoint(pVVar20);
        fVar22 = *(float *)(in_x0 + 0xf4);
        if (*(char *)(*(long *)(in_x0 + 0x78) + 0x90) != '\0') {
          fVar22 = -fVar22;
        }
        local_e0 = CONCAT44((float)((ulong)*(undefined8 *)(in_x0 + 0x104) >> 0x20) +
                            (float)((ulong)local_160 >> 0x20),
                            (float)*(undefined8 *)(in_x0 + 0x104) + (float)local_160);
        fStack_d8 = *(float *)(*(long *)(in_x0 + 0x78) + 0x78) + fVar22 + *(float *)(in_x0 + 0x10c);
        pSVar21 = *(SceneObject **)(in_x0 + 0x28);
        Vector2::Vector2((Vector2 *)&local_160,(Vector3 *)&local_e0);
        if ((0.0001 < ABS((float)local_160 - *(float *)(pSVar21 + 0x70))) ||
           (0.0001 < ABS(local_160._4_4_ - *(float *)(pSVar21 + 0x74)))) {
          *(float *)(pSVar21 + 0x70) = (float)local_160;
          *(float *)(pSVar21 + 0x74) = local_160._4_4_;
          if (pSVar21[0xb4] == (SceneObject)0x0) {
            SceneObject::RegisterForWorldBoundsUpdate(pSVar21);
            pSVar21[0xb4] = (SceneObject)0x1;
          }
        }
        *(float *)(pSVar21 + 0x78) = fStack_d8;
        lVar16 = *(long *)(in_x0 + 0x78);
        pSVar21 = *(SceneObject **)(in_x0 + 0x28);
        pSVar21[0x90] = *(SceneObject *)(lVar16 + 0x90);
        fVar22 = *(float *)(lVar16 + 0x80);
      }
      if ((0.0001 < ABS(fVar22 - *(float *)(pSVar21 + 0x80))) &&
         (*(float *)(pSVar21 + 0x80) = fVar22, pSVar21[0xb4] == (SceneObject)0x0)) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar21);
        pSVar21[0xb4] = (SceneObject)0x1;
      }
      lVar16 = *(long *)(in_x0 + 0x28);
      local_e0 = *(undefined8 *)(*(long *)(in_x0 + 0x78) + 0x68);
      fStack_d8 = *(float *)(*(long *)(in_x0 + 0x78) + 0x7c);
      uVar23 = Vector2::Vector2((Vector2 *)&local_160,(Vector3 *)&local_e0);
      *(undefined8 *)(lVar16 + 0x68) = local_160;
      *(float *)(lVar16 + 0x7c) = fStack_d8;
      if (*(long *)(in_x0 + 0x78) != 0) goto LAB_0032ae68;
    }
  }
  if ((in_x0[0xe8] != (ObjectLinkControllerComponent)0x0) &&
     (lVar16 = *(long *)(in_x0 + 0x120), lVar16 != 0)) {
    pOVar3 = (ObjectLinkControllerComponent *)(lVar16 + 0xb0);
    pOVar13 = (ObjectLinkControllerComponent *)(lVar16 + 0x74);
    pOVar12 = pOVar3;
    if (pOVar3 <= pOVar13) {
      pOVar12 = pOVar13;
    }
    uVar2 = ((ulong)(pOVar12 + (-0x71 - lVar16)) >> 2) + 1;
    pOVar12 = (ObjectLinkControllerComponent *)(lVar16 + 0x70);
    pOVar15 = in_x0 + 0xa8;
    if (7 < uVar2) {
      pOVar5 = pOVar3;
      if (pOVar3 <= pOVar13) {
        pOVar5 = pOVar13;
      }
      if ((in_x0 + ((ulong)(pOVar5 + (-0x71 - lVar16)) & 0xfffffffffffffffc) + 0xac <= pOVar12) ||
         ((ObjectLinkControllerComponent *)
          (lVar16 + ((ulong)(pOVar5 + (-0x71 - lVar16)) & 0xfffffffffffffffc) + 0x74) <= pOVar15)) {
        uVar18 = uVar2 & 0x7ffffffffffffff8;
        puVar14 = (undefined8 *)(lVar16 + 0x80);
        pOVar13 = in_x0 + 0xb8;
        uVar19 = uVar18;
        do {
          pOVar12 = pOVar13 + -8;
          uVar23 = *(undefined8 *)(pOVar13 + -0x10);
          uVar25 = *(undefined8 *)(pOVar13 + 8);
          uVar24 = *(undefined8 *)pOVar13;
          uVar19 = uVar19 - 8;
          pOVar13 = pOVar13 + 0x20;
          puVar14[-1] = *(undefined8 *)pOVar12;
          puVar14[-2] = uVar23;
          puVar14[1] = uVar25;
          *puVar14 = uVar24;
          puVar14 = puVar14 + 4;
        } while (uVar19 != 0);
        pOVar12 = (ObjectLinkControllerComponent *)(lVar16 + uVar18 * 4 + 0x70);
        pOVar15 = in_x0 + uVar18 * 4 + 0xa8;
        if (uVar2 == uVar18) goto LAB_0032ae68;
      }
    }
    do {
      pOVar13 = pOVar12 + 4;
      *(undefined4 *)pOVar12 = *(undefined4 *)pOVar15;
      pOVar12 = pOVar13;
      pOVar15 = pOVar15 + 4;
    } while (pOVar13 < pOVar3);
  }
LAB_0032ae68:
  if (*(long *)(lVar6 + 0x28) == lVar9) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar23);
}


// Caver::ObjectLinkControllerComponent::DestroyLink()
// source: libswordigo_v1.4.12.so.c:74076-74121 (impl)
// address: 0x001da95f
void __thiscall
Caver::ObjectLinkControllerComponent::DestroyLink(ObjectLinkControllerComponent *this)

{
  int iVar1;
  long *plVar2;
  SceneObject *this_00;
  
  plVar2 = *(long **)(this + 0x120);
  *(undefined8 *)(this + 0x120) = 0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x88);
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0xa0);
  *(undefined8 *)(this + 0xa0) = 0;
  if ((plVar2 == (long *)0x0) ||
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 != 0)) {
    this_00 = *(SceneObject **)(this + 0x78);
  }
  else {
    (**(code **)(*plVar2 + 8))();
    this_00 = *(SceneObject **)(this + 0x78);
  }
  if ((this_00 != (SceneObject *)0x0) &&
     (*(SceneObject **)(*(SceneObject **)(this + 0x28) + 0x30) == this_00)) {
    SceneObject::RemoveChildObject(this_00,*(SceneObject **)(this + 0x28),true);
    plVar2 = *(long **)(this + 0x78);
    *(undefined8 *)(this + 0x78) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0032afbc. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}


// Caver::ObjectLinkControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:74127-74137 (impl)
// address: 0x001da9dd
void __thiscall
Caver::ObjectLinkControllerComponent::Update(ObjectLinkControllerComponent *this,float param_1)

{
  if (((this[0x80] == (ObjectLinkControllerComponent)0x0) && (*(long *)(this + 0x78) == 0)) &&
     (*(long *)(*(long *)(this + 0x70) + -0x18) != 0)) {
    param_1 = (float)CreateLink(this);
  }
  UpdateLink(param_1);
  return;
}


// Caver::ObjectLinkControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:74470-74474 (impl)
undefined8 Caver::ObjectLinkControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ObjectLinkControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:74480-74486 (impl)
bool __thiscall
Caver::ObjectLinkControllerComponent::ImplementsInterface
          (ObjectLinkControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ObjectLinkControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:74492-74500 (impl)
void __thiscall
Caver::ObjectLinkControllerComponent::RegisterInterfaces
          (ObjectLinkControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ObjectLinkControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:74536-74540 (impl)
code * Caver::ObjectLinkControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::ObjectLinkControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:98886-98894 (impl)
ObjectLinkControllerComponent * Caver::ObjectLinkControllerComponent::Create(void)

{
  ObjectLinkControllerComponent *this;
  
  this = operator_new(0x128);
  ObjectLinkControllerComponent(this);
  return this;
}


// Caver::Proto::ObjectLinkControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230428-230442 (impl)
// address: 0x00249e3d
void __thiscall
Caver::Proto::ObjectLinkControllerComponent::InitAsDefaultInstance
          (ObjectLinkControllerComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x28) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x30) = uVar1;
  return;
}


// Caver::Proto::ObjectLinkControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230448-230455 (impl)
// address: 0x00249e59
long Caver::Proto::ObjectLinkControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ObjectLinkControllerComponent::ObjectLinkControllerComponent()
// source: libswordigo_v1.4.12.so.c:248772-248794 (impl)
// address: 0x00256709
void __thiscall
Caver::Proto::ObjectLinkControllerComponent::ObjectLinkControllerComponent
          (ObjectLinkControllerComponent *this)

{
                    // try { // try from 0040e964 to 0050e983 has its CatchHandler @ 0041085c
  *(undefined4 *)(this + 8) = 0;
                    // try { // try from 0040e988 to 0050e99b has its CatchHandler @ 0041060c
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__ObjectLinkControllerComponent_007c7c68;
  *(undefined8 **)(this + 0x18) = &_default_target_bone_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_target_object_identifier_;
                    // try { // try from 0040e99c to 0050e9af has its CatchHandler @ 004105ac
  *(undefined4 *)(this + 0x38) = 0;
  return;
}



// Caver::Proto::ObjectLinkControllerComponent::SharedCtor()



// Caver::Proto::ObjectLinkControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:248795-248988 (impl)
// address: 0x00256749
void __thiscall
Caver::Proto::ObjectLinkControllerComponent::SharedCtor(ObjectLinkControllerComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
                    // try { // try from 0040e9b0 to 0050e9bf has its CatchHandler @ 00410554
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
                    // try { // try from 0040e9c0 to 0050e9cb has its CatchHandler @ 004104f8
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x18) = &_default_target_bone_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_target_object_identifier_;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}



// Caver::Proto::ObjectLinkControllerComponent::ObjectLinkControllerComponent(Caver::Proto::ObjectLinkControllerComponent
// const&)

void __thiscall
Caver::Proto::ObjectLinkControllerComponent::ObjectLinkControllerComponent
          (ObjectLinkControllerComponent *this,ObjectLinkControllerComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__ObjectLinkControllerComponent_007c7c68;
  *(undefined8 **)(this + 0x18) = &_default_target_bone_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_target_object_identifier_;
                    // try { // try from 0040ea1c to 0050ea43 has its CatchHandler @ 0041085c
  *(undefined4 *)(this + 0x38) = 0;
  MergeFrom(this,param_1);
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::ObjectLinkControllerComponent::MergeFrom(Caver::Proto::ObjectLinkControllerComponent
// const&)

void __thiscall
Caver::Proto::ObjectLinkControllerComponent::MergeFrom
          (ObjectLinkControllerComponent *this,ObjectLinkControllerComponent *param_1)

{
  ObjectLinkControllerComponent *pOVar1;
  ObjectLinkControllerComponent OVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  Vector3 *pVVar8;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // try { // try from 0040ea50 to 0050ea63 has its CatchHandler @ 004104f4
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0040ea64 to 0050ea77 has its CatchHandler @ 00410494
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x1f1f);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // try { // try from 0040eac8 to 0050eacf has its CatchHandler @ 004103dc
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
                    // try { // try from 0040ead0 to 0050eae3 has its CatchHandler @ 004103a4
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    OVar2 = param_1[0x38];
  }
  else {
                    // try { // try from 0040ea78 to 0050ea87 has its CatchHandler @ 0041043c
    OVar2 = param_1[0x38];
  }
  if (OVar2 == (ObjectLinkControllerComponent)0x0) goto LAB_0040ec74;
  uVar6 = (uint)(byte)OVar2;
  if (((byte)OVar2 & 1) == 0) {
    if (((byte)OVar2 >> 1 & 1) != 0) {
LAB_0040eb30:
      puVar5 = *(undefined8 **)(this + 0x18);
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
                    // try { // try from 0040eb50 to 0050eb53 has its CatchHandler @ 004108c0
      if (puVar5 == &_default_target_bone_identifier_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x38);
    }
  }
  else {
                    // try { // try from 0040eae4 to 0050eaf3 has its CatchHandler @ 0041034c
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
                    // try { // try from 0040eaf4 to 0050eaff has its CatchHandler @ 004102f0
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
    if (puVar5 == &_default_target_object_identifier_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x38);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0040eb30;
  }
                    // try { // try from 0040ea88 to 0050ea93 has its CatchHandler @ 004103e0
  if ((uVar6 >> 2 & 1) != 0) {
                    // try { // try from 0040eb84 to 0050eb8b has its CatchHandler @ 00410870
    pVVar8 = *(Vector3 **)(this + 0x20);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
    if (pVVar8 == (Vector3 *)0x0) {
      pVVar8 = operator_new(0x20);
      Vector3::Vector3(pVVar8);
      *(Vector3 **)(this + 0x20) = pVVar8;
    }
                    // try { // try from 0040ebac to 0050ebd3 has its CatchHandler @ 0041086c
    pOVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pOVar1 = param_1;
    }
    Vector3::MergeFrom(pVVar8,*(Vector3 **)(pOVar1 + 0x20));
    uVar6 = *(uint *)(param_1 + 0x38);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    pVVar8 = *(Vector3 **)(this + 0x28);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
    if (pVVar8 == (Vector3 *)0x0) {
      pVVar8 = operator_new(0x20);
                    // try { // try from 0040ebf4 to 0050ec03 has its CatchHandler @ 00410858
      Vector3::Vector3(pVVar8);
      *(Vector3 **)(this + 0x28) = pVVar8;
    }
                    // try { // try from 0040ec04 to 0050ec0b has its CatchHandler @ 00410144
                    // try { // try from 0040ec0c to 0050ec73 has its CatchHandler @ 00410858
    pOVar1 = default_instance_;
    if (*(long *)(param_1 + 0x28) != 0) {
      pOVar1 = param_1;
    }
    Vector3::MergeFrom(pVVar8,*(Vector3 **)(pOVar1 + 0x28));
    uVar6 = *(uint *)(param_1 + 0x38);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    pVVar8 = *(Vector3 **)(this + 0x30);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x10;
    if (pVVar8 == (Vector3 *)0x0) {
      pVVar8 = operator_new(0x20);
      Vector3::Vector3(pVVar8);
      *(Vector3 **)(this + 0x30) = pVVar8;
    }
    pOVar1 = default_instance_;
    if (*(long *)(param_1 + 0x30) != 0) {
      pOVar1 = param_1;
    }
    Vector3::MergeFrom(pVVar8,*(Vector3 **)(pOVar1 + 0x30));
  }
LAB_0040ec74:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // try { // try from 0040ec98 to 0050ec9f has its CatchHandler @ 004100f4
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::ObjectLinkControllerComponent::~ObjectLinkControllerComponent()

void __thiscall
Caver::Proto::ObjectLinkControllerComponent::~ObjectLinkControllerComponent
          (ObjectLinkControllerComponent *this)

{
                    // try { // try from 0040ecec to 0050ecf7 has its CatchHandler @ 0041028c
  *(undefined ***)this = &PTR__ObjectLinkControllerComponent_007c7c68;
  SharedDtor(this);
                    // try { // try from 0040ecf8 to 0050ecff has its CatchHandler @ 0041005c
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// WARNING: Removing unreachable block (ram,0x0040ee5c)


// Caver::Proto::ObjectLinkControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:248992-249132 (impl)
// address: 0x002569c1
void __thiscall
Caver::Proto::ObjectLinkControllerComponent::SharedDtor(ObjectLinkControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
                    // try { // try from 0040ed28 to 0050ed3b has its CatchHandler @ 00410058
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0040ed3c to 0050ed47 has its CatchHandler @ 0040fff4
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_target_object_identifier_) && (plVar5 != (long *)0x0)) {
                    // try { // try from 0040ed5c to 0050ed6f has its CatchHandler @ 0040fff0
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
                    // try { // try from 0040ed70 to 0050ed7b has its CatchHandler @ 0040ffb8
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_target_bone_identifier_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
                    // try { // try from 0040ee44 to 0050ee4f has its CatchHandler @ 00410290
      do {
        iVar1 = *piVar8;
                    // try { // try from 0040ee50 to 0050ee57 has its CatchHandler @ 0040fe9c
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
                    // try { // try from 0040eea0 to 0050eec7 has its CatchHandler @ 0040fc14
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
                    // try { // try from 0040eda4 to 0050edaf has its CatchHandler @ 0040ff6c
                    // try { // try from 0040edb0 to 0050edbb has its CatchHandler @ 0040ff10
  if (default_instance_ != this) {
    if (*(long **)(this + 0x20) != (long *)0x0) {
                    // try { // try from 0040edc0 to 0050edc7 has its CatchHandler @ 0040feb4
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
    if (*(long **)(this + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x28) + 8))();
    }
    if (*(long **)(this + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x30) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0040ee04 to 0050ee43 has its CatchHandler @ 004102a0
  return;
}



// Caver::Proto::ObjectLinkControllerComponent::~ObjectLinkControllerComponent()

void __thiscall
Caver::Proto::ObjectLinkControllerComponent::~ObjectLinkControllerComponent
          (ObjectLinkControllerComponent *this)

{
  *(undefined ***)this = &PTR__ObjectLinkControllerComponent_007c7c68;
  SharedDtor(this);
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
                    // try { // try from 0040eeec to 0050ef03 has its CatchHandler @ 0040fe04
  operator_delete(this);
  return;
}



// Caver::Proto::ObjectLinkControllerComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::ObjectLinkControllerComponent::SetCachedSize
          (ObjectLinkControllerComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::ObjectLinkControllerComponent::New() const

void Caver::Proto::ObjectLinkControllerComponent::New(void)

{
  undefined8 *puVar1;
  
                    // try { // try from 0040ef24 to 0050ef4b has its CatchHandler @ 0040fc10
  puVar1 = operator_new(0x40);
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[4] = 0;
  *puVar1 = &PTR__ObjectLinkControllerComponent_007c7c68;
  puVar1[3] = &_default_target_bone_identifier_;
  puVar1[2] = &_default_target_object_identifier_;
                    // try { // try from 0040ef6c to 0050ef93 has its CatchHandler @ 00410290
  *(undefined4 *)(puVar1 + 7) = 0;
  return;
}



// Caver::Proto::ObjectLinkControllerComponent::Clear()



// Caver::Proto::ObjectLinkControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:249133-249178 (impl)
// address: 0x00256ab1
void __thiscall
Caver::Proto::ObjectLinkControllerComponent::Clear(ObjectLinkControllerComponent *this)

{
  ObjectLinkControllerComponent OVar1;
  long *plVar2;
  uint uVar3;
  
  OVar1 = this[0x38];
  uVar3 = (uint)(byte)OVar1;
  if (OVar1 != (ObjectLinkControllerComponent)0x0) {
    if ((((byte)OVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_target_object_identifier_)) {
                    // try { // try from 0040efb4 to 0050efdb has its CatchHandler @ 0041028c
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x38);
    }
    if (((uVar3 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_target_bone_identifier_)) {
                    // try { // try from 0040efe0 to 0050efeb has its CatchHandler @ 004100f0
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
                    // try { // try from 0040efec to 0050eff3 has its CatchHandler @ 0040fdac
      uVar3 = *(uint *)(this + 0x38);
    }
                    // try { // try from 0040eff4 to 0050efff has its CatchHandler @ 004100f0
    if (((uVar3 >> 2 & 1) != 0) && (*(Vector3 **)(this + 0x20) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x20));
      uVar3 = *(uint *)(this + 0x38);
    }
    if (((uVar3 >> 3 & 1) != 0) && (*(Vector3 **)(this + 0x28) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x28));
      uVar3 = *(uint *)(this + 0x38);
    }
                    // try { // try from 0040f01c to 0050f023 has its CatchHandler @ 0040fd14
    if (((uVar3 >> 4 & 1) != 0) && (*(Vector3 **)(this + 0x30) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x30));
    }
  }
  *(undefined4 *)(this + 0x38) = 0;
  return;
}



// Caver::Proto::ObjectLinkControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::ObjectLinkControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:249179-249395 (impl)
// address: 0x00256b31
void __thiscall
Caver::Proto::ObjectLinkControllerComponent::MergePartialFromCodedStream
          (ObjectLinkControllerComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  string *psVar9;
  Vector3 *pVVar10;
  uint local_6c;
  long local_68;
  
                    // try { // try from 0040f044 to 0050f06b has its CatchHandler @ 0040fc00
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0040f08c to 0050f0b3 has its CatchHandler @ 004100f0
LAB_0040f090:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_0040f0d0;
LAB_0040f49c:
      uVar7 = 1;
      goto LAB_0040f4a0;
    }
    uVar8 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_0040f49c;
LAB_0040f0d0:
                    // try { // try from 0040f0d4 to 0050f0fb has its CatchHandler @ 00410848
    uVar5 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 2) {
                    // try { // try from 0040f0fc to 0050f103 has its CatchHandler @ 00410850
        psVar9 = *(string **)(this + 0x10);
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
        if (psVar9 == (string *)&_default_target_object_identifier_) {
          psVar9 = operator_new(8);
          *(undefined1 **)psVar9 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar9;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9);
        if ((uVar8 & 1) == 0) goto LAB_0040f494;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
                    // try { // try from 0040f150 to 0050f157 has its CatchHandler @ 0040fd0c
LAB_0040f190:
          psVar9 = *(string **)(this + 0x18);
          *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
                    // try { // try from 0040f1a4 to 0050f1b7 has its CatchHandler @ 0040fce0
          if (psVar9 == (string *)&_default_target_bone_identifier_) {
            psVar9 = operator_new(8);
                    // try { // try from 0040f1b8 to 0050f1cb has its CatchHandler @ 0040fc80
            *(undefined1 **)psVar9 = &DAT_007fd2f8;
            *(string **)(this + 0x18) = psVar9;
          }
          uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9);
          if ((uVar8 & 1) == 0) goto LAB_0040f494;
                    // try { // try from 0040f1cc to 0050f1db has its CatchHandler @ 0040fc24
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0040f1ec:
            pVVar10 = *(Vector3 **)(this + 0x20);
            *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
            if (pVVar10 == (Vector3 *)0x0) {
              pVVar10 = operator_new(0x20);
                    // try { // try from 0040f208 to 0050f243 has its CatchHandler @ 004100a0
              Vector3::Vector3(pVVar10);
              *(Vector3 **)(this + 0x20) = pVVar10;
            }
            pbVar1 = *(byte **)(param_1 + 8);
            if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
              local_6c = (uint)*pbVar1;
              *(byte **)(param_1 + 8) = pbVar1 + 1;
            }
            else {
                    // try { // try from 0040f25c to 0050f26f has its CatchHandler @ 0040fba8
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_6c);
              if ((uVar8 & 1) == 0) goto LAB_0040f494;
            }
            iVar6 = *(int *)(param_1 + 0x38);
                    // try { // try from 0040f270 to 0050f27f has its CatchHandler @ 0040fb50
            *(int *)(param_1 + 0x38) = iVar6 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0040f494;
                    // try { // try from 0040f280 to 0050f28b has its CatchHandler @ 0040faf4
            iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
            uVar8 = Vector3::MergePartialFromCodedStream(pVVar10,param_1);
            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040f494;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\"')) {
                    // try { // try from 0040f2dc to 0050f303 has its CatchHandler @ 0040fd0c
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0040f2e0:
              pVVar10 = *(Vector3 **)(this + 0x30);
              *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x10;
              if (pVVar10 == (Vector3 *)0x0) {
                pVVar10 = operator_new(0x20);
                Vector3::Vector3(pVVar10);
                    // try { // try from 0040f304 to 0050fcf3 has its CatchHandler @ 0040e548
                *(Vector3 **)(this + 0x30) = pVVar10;
              }
              pbVar1 = *(byte **)(param_1 + 8);
              if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                local_6c = (uint)*pbVar1;
                *(byte **)(param_1 + 8) = pbVar1 + 1;
              }
              else {
                uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_6c);
                if ((uVar8 & 1) == 0) goto LAB_0040f494;
              }
              iVar6 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar6 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0040f494;
              iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
              uVar8 = Vector3::MergePartialFromCodedStream(pVVar10,param_1);
              if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040f494;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              pcVar2 = *(char **)(param_1 + 8);
              if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '*')) {
                *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0040f3b8:
                pVVar10 = *(Vector3 **)(this + 0x28);
                *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
                if (pVVar10 == (Vector3 *)0x0) {
                  pVVar10 = operator_new(0x20);
                  Vector3::Vector3(pVVar10);
                  *(Vector3 **)(this + 0x28) = pVVar10;
                }
                pbVar1 = *(byte **)(param_1 + 8);
                if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                  local_6c = (uint)*pbVar1;
                  *(byte **)(param_1 + 8) = pbVar1 + 1;
                }
                else {
                  uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_6c);
                  if ((uVar8 & 1) == 0) goto LAB_0040f494;
                }
                iVar6 = *(int *)(param_1 + 0x38);
                *(int *)(param_1 + 0x38) = iVar6 + 1;
                if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0040f494;
                iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
                uVar8 = Vector3::MergePartialFromCodedStream(pVVar10,param_1);
                if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                goto LAB_0040f494;
                google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                if (0 < *(int *)(param_1 + 0x38)) {
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                }
                if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                   (*(int *)(param_1 + 0x2c) != 0)) {
                  uVar7 = 1;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  param_1[0x24] = (CodedInputStream)0x1;
                  goto LAB_0040f4a0;
                }
              }
            }
          }
        }
        goto LAB_0040f090;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 2) goto LAB_0040f190;
      break;
    case 3:
      if ((uVar5 & 7) == 2) goto LAB_0040f1ec;
      break;
    case 4:
      if ((uVar5 & 7) == 2) goto LAB_0040f2e0;
      break;
    case 5:
                    // try { // try from 0040f15c to 0050f163 has its CatchHandler @ 0040fce4
      if ((uVar5 & 7) == 2) goto LAB_0040f3b8;
    }
    if ((uVar5 & 7) == 4) goto LAB_0040f49c;
                    // try { // try from 0040f248 to 0050f25b has its CatchHandler @ 0040fbfc
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_0040f494:
      uVar7 = 0;
LAB_0040f4a0:
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::ObjectLinkControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ObjectLinkControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:249396-249443 (impl)
// const

void __thiscall
Caver::Proto::ObjectLinkControllerComponent::SerializeWithCachedSizes
          (ObjectLinkControllerComponent *this,CodedOutputStream *param_1)

{
  ObjectLinkControllerComponent *pOVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x38);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pOVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pOVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pOVar1 + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    pOVar1 = default_instance_;
    if (*(long *)(this + 0x30) != 0) {
      pOVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (4,*(MessageLite **)(pOVar1 + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    pOVar1 = default_instance_;
    if (*(long *)(this + 0x28) != 0) {
      pOVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (5,*(MessageLite **)(pOVar1 + 0x28),param_1);
    return;
  }
  return;
}


// Caver::Proto::ObjectLinkControllerComponent::Swap(Caver::Proto::ObjectLinkControllerComponent*)
// source: libswordigo_v1.4.12.so.c:249593-249625 (impl)
// address: 0x00257073
void __thiscall
Caver::Proto::ObjectLinkControllerComponent::Swap
          (ObjectLinkControllerComponent *this,ObjectLinkControllerComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


