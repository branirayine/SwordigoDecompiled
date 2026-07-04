// Caver::SwingableWeaponComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:187552-187681 (impl)
// address: 0x002285d5
void __thiscall
Caver::SwingableWeaponComponent::LoadFromProtobufMessage
          (SwingableWeaponComponent *this,Component *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *pFVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  auVar9 = google::protobuf::internal::ExtensionSet::GetMessage
                     ((ExtensionSet *)(param_1 + 8),Proto::SwingableWeaponComponent::extension,
                      DAT_007e96f0);
  pFVar7 = auVar9._8_8_;
  lVar5 = auVar9._0_8_;
  if (*(int *)(this + 0x80) != *(int *)(lVar5 + 0xc)) {
    plVar6 = *(long **)(this + 0x88);
    *(int *)(this + 0x80) = *(int *)(lVar5 + 0xc);
    *(undefined8 *)(this + 0x88) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
      pFVar7 = extraout_x1;
    }
  }
  if (*(int *)(this + 0x98) != *(int *)(lVar5 + 0x10)) {
    plVar6 = *(long **)(this + 0xa0);
    *(int *)(this + 0x98) = *(int *)(lVar5 + 0x10);
    *(undefined8 *)(this + 0xa0) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
      pFVar7 = extraout_x1_00;
    }
  }
  uVar2 = *(uint *)(lVar5 + 0x44);
  if ((uVar2 >> 2 & 1) != 0) {
    *(undefined4 *)(this + 0x19c) = *(undefined4 *)(lVar5 + 0x14);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x1a0) = *(undefined4 *)(lVar5 + 0x18);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    *(undefined4 *)(this + 0x1a4) = *(undefined4 *)(lVar5 + 0x1c);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    lVar1 = Proto::SwingableWeaponComponent::default_instance_;
    if (*(long *)(lVar5 + 0x20) != 0) {
      lVar1 = lVar5;
    }
    FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x20),pFVar7);
    *(undefined8 *)(this + 0x1b0) = uStack_40;
    *(undefined8 *)(this + 0x1a8) = local_48;
    uVar2 = *(uint *)(lVar5 + 0x44);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    *(undefined4 *)(this + 0x1bc) = *(undefined4 *)(lVar5 + 0x28);
  }
  if (*(int *)(this + 0xd0) != *(int *)(lVar5 + 0x2c)) {
    plVar6 = *(long **)(this + 0xd8);
    *(int *)(this + 0xd0) = *(int *)(lVar5 + 0x2c);
    *(undefined8 *)(this + 0xd8) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  if (*(int *)(this + 0xe8) != *(int *)(lVar5 + 0x30)) {
    plVar6 = *(long **)(this + 0xf0);
    *(int *)(this + 0xe8) = *(int *)(lVar5 + 0x30);
    *(undefined8 *)(this + 0xf0) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  if (*(int *)(this + 0x100) != *(int *)(lVar5 + 0x34)) {
    plVar6 = *(long **)(this + 0x108);
    *(int *)(this + 0x100) = *(int *)(lVar5 + 0x34);
    *(undefined8 *)(this + 0x108) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  if (*(int *)(this + 0x118) != *(int *)(lVar5 + 0x38)) {
    plVar6 = *(long **)(this + 0x120);
    *(int *)(this + 0x118) = *(int *)(lVar5 + 0x38);
    *(undefined8 *)(this + 0x120) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  if (*(int *)(this + 0x130) != *(int *)(lVar5 + 0x3c)) {
    plVar6 = *(long **)(this + 0x138);
    *(int *)(this + 0x130) = *(int *)(lVar5 + 0x3c);
    *(undefined8 *)(this + 0x138) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  if (*(int *)(this + 0x148) != *(int *)(lVar5 + 0x40)) {
    plVar6 = *(long **)(this + 0x150);
    *(int *)(this + 0x148) = *(int *)(lVar5 + 0x40);
    *(undefined8 *)(this + 0x150) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) == lVar8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SwingableWeaponComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:189336-189603 (impl)
// address: 0x00229a01
void __thiscall
Caver::SwingableWeaponComponent::HandleMessage
          (SwingableWeaponComponent *this,int param_1,void *param_2)

{
  float *pfVar1;
  CollisionShapeComponent *this_00;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  SceneObject *pSVar7;
  long lVar8;
  intrusive_ptr *piVar9;
  SoundEffectComponent *this_01;
  CollisionShape *this_02;
  ulong uVar10;
  DamageComponent *pDVar11;
  long lVar12;
  string *psVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  SceneObject *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  float local_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 local_80;
  float local_78;
  float local_74;
  long *local_70;
  undefined8 local_68;
  float local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if (param_1 == 7) {
    cVar2 = *(char *)((long)param_2 + 0x34);
    lVar12 = *(long *)(this + 0xa0);
    lVar8 = *(long *)param_2;
    this_00 = *(CollisionShapeComponent **)((long)param_2 + 8);
    if (lVar12 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x90),(Component *)this);
      lVar12 = *(long *)(this + 0xa0);
    }
    if (lVar8 == lVar12) {
      if ((*(int *)(this_00 + 0x180) != 6) &&
         ((uVar6 = 1, cVar2 == '\0' || (this_00[0x17c] == (CollisionShapeComponent)0x0))))
      goto LAB_003c6838;
      lVar8 = SceneObject::ComponentWithInterface
                        (*(SceneObject **)(this_00 + 0x28),(long)HealthComponent::Interface);
      if ((this[0x1c4] == (SwingableWeaponComponent)0x0) &&
         (((lVar12 = *(long *)(this + 0x160), lVar12 != 0 && (*(char *)(lVar12 + 0xbc) != '\0')) &&
          ((lVar8 == 0 || (*(int *)(lVar12 + 0xb4) != *(int *)(lVar8 + 0x88))))))) {
        iVar4 = *(int *)(this + 0x180);
        Vector2::Vector2((Vector2 *)&local_78,(Vector3 *)(this + 400));
        if ((0.001 < ABS(local_78)) || (0.001 < ABS(local_74))) {
          Vector2::Vector2((Vector2 *)&local_80,(Vector3 *)(this + 400));
          local_98 = (long *)local_80;
          Vector2::Normalize((Vector2 *)&local_98);
          fVar15 = (float)local_98;
          fVar16 = local_98._4_4_;
        }
        else {
          fVar15 = (float)iVar4;
          fVar16 = 0.0;
        }
        fVar14 = *(float *)(this + 0x1b8);
        pfVar1 = (float *)(*(long *)(this + 0x28) + 0x70);
        fVar17 = *pfVar1;
        fVar18 = *(float *)(*(long *)(this + 0x28) + 0x74);
        local_98 = *(long **)pfVar1;
        local_90 = fVar15 * 10.0 * fVar14 + fVar17;
        fStack_8c = fVar16 * 10.0 * fVar14 + fVar18;
        local_88 = (SceneObject *)
                   CONCAT44(fVar18 + fVar16 * fVar14 * 0.5,fVar17 + fVar15 * fVar14 * 0.5);
        this_02 = (CollisionShape *)CollisionShapeComponent::collisionShape(this_00);
        if ((*(int *)(this_00 + 0x180) == 6) ||
           (uVar10 = CollisionShape::IntersectsWithLineSegment
                               (this_02,(LineSegment *)&local_98,(Vector2 *)&local_88,(Vector2 *)0x0
                                ,(int *)0x0), (uVar10 & 1) == 0)) {
          CollisionShape::NearestPointInShape((Vector2 *)this_02);
          local_88 = local_b0;
          pSVar7 = local_b0;
        }
        else {
          pSVar7 = (SceneObject *)((ulong)local_88 & 0xffffffff);
        }
        local_a0 = (SceneObject *)CONCAT44(fVar16,fVar15);
        fVar15 = SUB84(pSVar7,0) - *(float *)(*(long *)(this + 0x28) + 0x70);
        fVar16 = local_88._4_4_ - *(float *)(*(long *)(this + 0x28) + 0x74);
        if ((0.01 < ABS(fVar15)) || (fVar14 = SUB84(pSVar7,0), 0.01 < ABS(fVar16))) {
          local_b0 = (SceneObject *)CONCAT44(fVar16,fVar15);
          Vector2::Normalize((Vector2 *)&local_b0);
          local_a0 = local_b0;
          fVar14 = (float)local_88;
        }
        local_88 = (SceneObject *)
                   CONCAT44(local_88._4_4_ + 0.0,fVar14 + (float)*(int *)(this + 0x180) * 15.0);
        if (*(int *)(this_00 + 0x180) == 6) {
          local_68 = *(SceneObject **)(this_00 + 0x28);
          pDVar11 = *(DamageComponent **)(this + 0x160);
          if (local_68 != (SceneObject *)0x0) {
            *(int *)(local_68 + 8) = *(int *)(local_68 + 8) + 1;
          }
          local_b0 = (SceneObject *)0x0;
          local_a8 = 0;
          DamageComponent::AddPotentialImpact
                    (pDVar11,(intrusive_ptr *)&local_68,(Vector2 *)&local_88,(Vector2 *)&local_a0,
                     true,(Vector4 *)&local_b0);
          pSVar7 = local_68;
        }
        else {
          if (this_00[0x17c] == (CollisionShapeComponent)0x0) goto LAB_003c6834;
          local_b8 = *(SceneObject **)(this_00 + 0x28);
          pDVar11 = *(DamageComponent **)(this + 0x160);
          if (local_b8 != (SceneObject *)0x0) {
            *(int *)(local_b8 + 8) = *(int *)(local_b8 + 8) + 1;
          }
          fVar14 = *(float *)(this + 0x194) * *(float *)(this + 0x18c) -
                   *(float *)(this + 0x198) * *(float *)(this + 0x188);
          fVar16 = *(float *)(this + 0x198) * *(float *)(this + 0x184) -
                   *(float *)(this + 0x18c) * *(float *)(this + 400);
          fVar15 = *(float *)(this + 0x188) * *(float *)(this + 400) -
                   *(float *)(this + 0x194) * *(float *)(this + 0x184);
          if (1e-05 <= fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16) {
            local_68 = (SceneObject *)CONCAT44(fVar16,fVar14);
            local_60 = fVar15;
            Vector3::Normalize((Vector3 *)&local_68);
            lVar8 = *(long *)(this + 0x28);
            local_b0 = local_68;
            fVar16 = *(float *)(lVar8 + 0x78) * local_60 +
                     *(float *)(lVar8 + 0x70) * (float)local_68 +
                     *(float *)(lVar8 + 0x74) * local_68._4_4_;
            fVar15 = local_60;
          }
          else {
            local_b0 = (SceneObject *)0x0;
            fVar16 = 0.0;
            fVar15 = 0.0;
          }
          local_a8 = CONCAT44(fVar16,fVar15);
          DamageComponent::AddPotentialImpact
                    (pDVar11,(intrusive_ptr *)&local_b8,(Vector2 *)&local_88,(Vector2 *)&local_a0,
                     false,(Vector4 *)&local_b0);
          pSVar7 = local_b8;
        }
        if ((pSVar7 != (SceneObject *)0x0) &&
           (iVar4 = *(int *)(pSVar7 + 8), *(int *)(pSVar7 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
          (**(code **)(*(long *)pSVar7 + 8))();
        }
      }
    }
LAB_003c6834:
    uVar6 = 1;
    goto LAB_003c6838;
  }
  if ((param_1 == 0xd) && (this[0x1c4] == (SwingableWeaponComponent)0x0)) {
    pSVar7 = operator_new(0x128);
    SceneObject::SceneObject(pSVar7);
    *(int *)(pSVar7 + 8) = *(int *)(pSVar7 + 8) + 1;
    psVar13 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
    local_68 = pSVar7;
    FUN_00666bb8(&local_b0,"particle_blast",&local_a0);
    ObjectLibrary::TemplateForName(psVar13,SUB81(&local_b0,0));
    SceneObject::InitWithTemplate(pSVar7,(intrusive_ptr *)&local_98);
    if ((local_98 != (long *)0x0) &&
       (iVar4 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_98 + 8))();
    }
    if (local_b0 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
      pSVar7 = local_b0 + -8;
      do {
        iVar4 = *(int *)pSVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pSVar7,0x10);
        if (bVar3) {
          *(int *)pSVar7 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete(local_b0 + -0x18);
      }
    }
    pSVar7 = local_68;
    local_98 = *(long **)((long)param_2 + 0x10);
    local_90 = *(float *)(*(long *)(this + 0x28) + 0x78);
    Vector2::Vector2((Vector2 *)&local_b0,(Vector3 *)&local_98);
    if ((0.0001 < ABS((float)local_b0 - *(float *)(pSVar7 + 0x70))) ||
       (0.0001 < ABS(local_b0._4_4_ - *(float *)(pSVar7 + 0x74)))) {
      *(float *)(pSVar7 + 0x70) = (float)local_b0;
      *(float *)(pSVar7 + 0x74) = local_b0._4_4_;
      if (pSVar7[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar7);
        pSVar7[0xb4] = (SceneObject)0x1;
      }
    }
    *(float *)(pSVar7 + 0x78) = local_90;
    (**(code **)(**(long **)(*(long *)(this + 0x28) + 0x20) + 0x28))
              (*(long **)(*(long *)(this + 0x28) + 0x20),&local_68);
    if ((*(SwingableWeaponControllerComponent **)(this + 0x70) !=
         (SwingableWeaponControllerComponent *)0x0) && (*(char *)((long)param_2 + 0x25) == '\0')) {
      SwingableWeaponControllerComponent::KnockBack
                (*(SwingableWeaponControllerComponent **)(this + 0x70));
    }
    if (*(char *)((long)param_2 + 0x24) == '\0') {
      this_01 = *(SoundEffectComponent **)(this + 0x150);
      if (this_01 == (SoundEffectComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x140),(Component *)this);
        this_01 = *(SoundEffectComponent **)(this + 0x150);
        if (this_01 == (SoundEffectComponent *)0x0) goto LAB_003c69c4;
      }
      SoundEffectComponent::Play(this_01);
    }
    else {
      piVar9 = (intrusive_ptr *)AudioSystem::sharedSystem();
      psVar13 = (string *)SoundLibrary::sharedLibrary();
      FUN_00666bb8(&local_b0,"shield_block",&local_a0);
      SoundLibrary::EffectForName(psVar13);
      AudioSystem::PlaySoundEffect(piVar9,1.0);
      if ((local_70 != (long *)0x0) &&
         (iVar4 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar4, iVar4 == 0)) {
        (**(code **)(*local_70 + 8))();
      }
      if ((local_98 != (long *)0x0) &&
         (iVar4 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar4, iVar4 == 0)) {
        (**(code **)(*local_98 + 8))();
      }
      if (local_b0 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
        pSVar7 = local_b0 + -8;
        do {
          iVar4 = *(int *)pSVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pSVar7,0x10);
          if (bVar3) {
            *(int *)pSVar7 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
          operator_delete(local_b0 + -0x18);
        }
      }
    }
LAB_003c69c4:
    this[0x1c4] = (SwingableWeaponComponent)0x1;
    if ((local_68 != (SceneObject *)0x0) &&
       (iVar4 = *(int *)(local_68 + 8), *(int *)(local_68 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
      (**(code **)(*(long *)local_68 + 8))();
    }
  }
  uVar6 = 0;
LAB_003c6838:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar6);
}


