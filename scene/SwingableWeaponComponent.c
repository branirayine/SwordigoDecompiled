// Caver::SwingableWeaponComponent::UpdateTransform(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:188560-188746 (impl)
// address: 0x00228f11
void __thiscall
Caver::SwingableWeaponComponent::UpdateTransform(SwingableWeaponComponent *this,Matrix4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  SceneObject *this_00;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float local_d0 [4];
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  float local_88;
  undefined8 local_80;
  undefined8 auStack_78 [6];
  undefined8 uStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_90 = *(undefined8 *)(param_1 + 0x30);
  local_88 = *(float *)(param_1 + 0x38);
  this_00 = *(SceneObject **)(this + 0x28);
  Vector2::Vector2((Vector2 *)&local_80,(Vector3 *)&local_90);
  if ((0.0001 < ABS((float)local_80 - *(float *)(this_00 + 0x70))) ||
     (0.0001 < ABS(local_80._4_4_ - *(float *)(this_00 + 0x74)))) {
    *(float *)(this_00 + 0x70) = (float)local_80;
    *(float *)(this_00 + 0x74) = local_80._4_4_;
    if (this_00[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
    }
  }
  *(float *)(*(long *)(this + 0x28) + 0x78) = local_88;
  uStack_48 = *(undefined8 *)(param_1 + 0x38);
  auStack_78[5] = *(undefined8 *)(param_1 + 0x30);
  local_b8 = -local_88;
  auStack_78[4] = *(undefined8 *)(param_1 + 0x28);
  auStack_78[3] = *(undefined8 *)(param_1 + 0x20);
  local_c0 = CONCAT44(-(float)((ulong)local_90 >> 0x20),-(float)local_90);
  auStack_78[2] = *(undefined8 *)(param_1 + 0x18);
  auStack_78[1] = *(undefined8 *)(param_1 + 0x10);
  auStack_78[0] = *(undefined8 *)(param_1 + 8);
  local_80 = *(undefined8 *)param_1;
  Matrix4::PreTranslate((Matrix4 *)&local_80,(Vector3 *)&local_c0);
  lVar9 = *(long *)(this + 0x158);
  if (lVar9 != 0) {
    puVar1 = (undefined4 *)(lVar9 + 0xb0);
    puVar7 = (undefined4 *)(lVar9 + 0x74);
    puVar6 = puVar1;
    if (puVar1 <= puVar7) {
      puVar6 = puVar7;
    }
    uVar5 = ((ulong)((long)puVar6 + (-0x71 - lVar9)) >> 2) + 1;
    puVar6 = (undefined4 *)(lVar9 + 0x70);
    puVar8 = &local_80;
    if (7 < uVar5) {
      puVar2 = puVar1;
      if (puVar1 <= puVar7) {
        puVar2 = puVar7;
      }
      uVar12 = (long)puVar2 + (-0x71 - lVar9);
      if (((undefined4 *)((long)&local_80 + (uVar12 & 0xfffffffffffffffc) + 4) <= puVar6) ||
         ((undefined8 *)(lVar9 + (uVar12 + 0x74 & 0xfffffffffffffffc)) <= &local_80)) {
        uVar11 = uVar5 & 0x7ffffffffffffff8;
        puVar8 = (undefined8 *)(lVar9 + 0x80);
        puVar10 = auStack_78 + 1;
        uVar12 = uVar11;
        do {
          puVar4 = puVar10 + -1;
          uVar13 = puVar10[-2];
          uVar15 = puVar10[1];
          uVar14 = *puVar10;
          uVar12 = uVar12 - 8;
          puVar10 = puVar10 + 4;
          puVar8[-1] = *puVar4;
          puVar8[-2] = uVar13;
          puVar8[1] = uVar15;
          *puVar8 = uVar14;
          puVar8 = puVar8 + 4;
        } while (uVar12 != 0);
        puVar6 = (undefined4 *)(lVar9 + uVar11 * 4 + 0x70);
        puVar8 = (undefined8 *)((long)&local_80 + uVar11 * 4);
        if (uVar5 == uVar11) goto LAB_003c58d8;
      }
    }
    do {
      puVar7 = puVar6 + 1;
      *puVar6 = *(undefined4 *)puVar8;
      puVar6 = puVar7;
      puVar8 = (undefined8 *)((long)puVar8 + 4);
    } while (puVar7 < puVar1);
    goto LAB_003c58d8;
  }
  lVar9 = *(long *)(this + 0x88);
  if (lVar9 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x78),(Component *)this);
    lVar9 = *(long *)(this + 0x88);
    if (lVar9 == 0) goto LAB_003c58d8;
  }
  puVar1 = (undefined4 *)(lVar9 + 0x118);
  puVar7 = (undefined4 *)(lVar9 + 0xdc);
  puVar6 = puVar1;
  if (puVar1 <= puVar7) {
    puVar6 = puVar7;
  }
  uVar5 = ((ulong)((long)puVar6 + (-0xd9 - lVar9)) >> 2) + 1;
  puVar6 = (undefined4 *)(lVar9 + 0xd8);
  puVar8 = &local_80;
  if (uVar5 < 8) {
LAB_003c58c0:
    do {
      puVar7 = puVar6 + 1;
      *puVar6 = *(undefined4 *)puVar8;
      puVar6 = puVar7;
      puVar8 = (undefined8 *)((long)puVar8 + 4);
    } while (puVar7 < puVar1);
  }
  else {
    puVar2 = puVar1;
    if (puVar1 <= puVar7) {
      puVar2 = puVar7;
    }
    uVar12 = (long)puVar2 + (-0xd9 - lVar9);
    if ((puVar6 < (undefined4 *)((long)&local_80 + (uVar12 & 0xfffffffffffffffc) + 4)) &&
       (&local_80 < (undefined8 *)(lVar9 + (uVar12 + 0xdc & 0xfffffffffffffffc))))
    goto LAB_003c58c0;
    uVar11 = uVar5 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)(lVar9 + 0xe8);
    puVar10 = auStack_78 + 1;
    uVar12 = uVar11;
    do {
      puVar4 = puVar10 + -1;
      uVar13 = puVar10[-2];
      uVar15 = puVar10[1];
      uVar14 = *puVar10;
      uVar12 = uVar12 - 8;
      puVar10 = puVar10 + 4;
      puVar8[-1] = *puVar4;
      puVar8[-2] = uVar13;
      puVar8[1] = uVar15;
      *puVar8 = uVar14;
      puVar8 = puVar8 + 4;
    } while (uVar12 != 0);
    puVar6 = (undefined4 *)(lVar9 + uVar11 * 4 + 0xd8);
    puVar8 = (undefined8 *)((long)&local_80 + uVar11 * 4);
    if (uVar5 != uVar11) goto LAB_003c58c0;
  }
  *(undefined1 *)(lVar9 + 0x118) = 1;
LAB_003c58d8:
  local_d0[0] = 1.0;
  local_d0[1] = 0.0;
  local_d0[2] = 0.0;
  local_d0[3] = 0.0;
  C_Matrix4Vector4Mul((float *)param_1,local_d0,(float *)&local_c0);
  Vector3::Vector3((Vector3 *)&local_b0,(Vector4 *)&local_c0);
  local_a0 = local_b0;
  local_98 = local_a8;
  uVar5 = Vector3::IsClose((Vector3 *)&local_a0,(Vector3 *)(this + 400),0.001);
  if ((uVar5 & 1) == 0) {
    *(undefined8 *)(this + 0x184) = *(undefined8 *)(this + 400);
    *(undefined4 *)(this + 0x18c) = *(undefined4 *)(this + 0x198);
    *(undefined8 *)(this + 400) = local_a0;
    *(undefined4 *)(this + 0x198) = local_98;
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SwingableWeaponComponent::CreateGlowObject()
// source: libswordigo_v1.4.12.so.c:188767-188875 (impl)
// address: 0x00229061
void __thiscall Caver::SwingableWeaponComponent::CreateGlowObject(SwingableWeaponComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  SceneObject *this_00;
  WeaponGlowComponent *this_01;
  ObjectLinkControllerComponent *this_02;
  long *plVar6;
  string *psVar7;
  float fVar8;
  undefined1 auStack_58 [8];
  long *local_50;
  long *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if ((*(long *)(this + 0x168) == 0) && (*(long *)(*(long *)(this + 0x28) + 0x20) != 0)) {
    psVar7 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
    FUN_00666bb8(&local_50,0x68a106,auStack_58);
    ObjectLibrary::TemplateForName(psVar7,SUB81(&local_50,0));
    if (local_50 + -3 != &DAT_007fd2e0) {
      plVar6 = local_50 + -1;
      do {
        lVar5 = *plVar6;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar2) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar5 < 1) {
        operator_delete(local_50 + -3);
      }
    }
    if (local_48[0] != (long *)0x0) {
      this_00 = operator_new(0x128);
      SceneObject::SceneObject(this_00);
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
      FUN_00666bb8(&local_50,&DAT_006981db,auStack_58);
      SceneObject::SetIdentifier(this_00,(string *)&local_50);
      if (local_50 + -3 != &DAT_007fd2e0) {
        plVar6 = local_50 + -1;
        do {
          lVar5 = *plVar6;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
          if (bVar2) {
            *(int *)plVar6 = (int)lVar5 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((int)lVar5 < 1) {
          operator_delete(local_50 + -3);
        }
      }
      this_00[0x18] = (SceneObject)0x0;
      SceneObject::InitWithTemplate(this_00,(intrusive_ptr *)local_48);
      this_01 = (WeaponGlowComponent *)
                SceneObject::ComponentWithInterface(this_00,(long)WeaponGlowComponent::Interface);
      if (this_01 != (WeaponGlowComponent *)0x0) {
        *(int *)(this_01 + 8) = *(int *)(this_01 + 8) + 1;
      }
      plVar6 = *(long **)(this + 0x168);
      *(WeaponGlowComponent **)(this + 0x168) = this_01;
      if ((plVar6 != (long *)0x0) &&
         (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*plVar6 + 8))(plVar6);
        this_01 = *(WeaponGlowComponent **)(this + 0x168);
      }
      fVar8 = *(float *)(this + 0x1bc);
      this_01[0x70] = (WeaponGlowComponent)0x1;
      this_01[0xa0] = (WeaponGlowComponent)0x1;
      *(float *)(this_01 + 0xf4) = fVar8 + 4.0;
      WeaponGlowComponent::SetColor(this_01,(FloatColor *)(this + 0x1a8));
      this_02 = (ObjectLinkControllerComponent *)
                SceneObject::ComponentWithInterface
                          (this_00,(long)ObjectLinkControllerComponent::Interface);
      local_50 = *(long **)(this + 0x28);
      if (local_50 != (long *)0x0) {
        *(int *)(local_50 + 1) = (int)local_50[1] + 1;
      }
      ObjectLinkControllerComponent::LinkToObject(this_02,(intrusive_ptr *)&local_50);
      if ((local_50 != (long *)0x0) &&
         (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*local_50 + 8))();
      }
      iVar3 = *(int *)(this_00 + 8);
      *(int *)(this_00 + 8) = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        (**(code **)(*(long *)this_00 + 8))(this_00);
      }
      if ((local_48[0] != (long *)0x0) &&
         (iVar3 = (int)local_48[0][1] + -1, *(int *)(local_48[0] + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*local_48[0] + 8))();
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


