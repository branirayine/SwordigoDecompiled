// Caver::MagicHookshotComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:142520-142602 (impl)
// address: 0x00209b0d
void __thiscall
Caver::MagicHookshotComponent::LoadFromProtobufMessage
          (MagicHookshotComponent *this,Component *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *extraout_x1_01;
  FloatColor *extraout_x1_02;
  FloatColor *pFVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  SpellComponent::LoadFromProtobufMessage((SpellComponent *)this,param_1);
  auVar8 = google::protobuf::internal::ExtensionSet::GetMessage
                     ((ExtensionSet *)(param_1 + 8),Proto::MagicHookshotComponent::extension,
                      DAT_007e9888);
  pFVar6 = auVar8._8_8_;
  lVar4 = auVar8._0_8_;
  if (*(int *)(this + 200) != *(int *)(lVar4 + 0xc)) {
    plVar5 = *(long **)(this + 0xd0);
    *(int *)(this + 200) = *(int *)(lVar4 + 0xc);
    *(undefined8 *)(this + 0xd0) = 0;
    if ((plVar5 != (long *)0x0) &&
       (iVar2 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar5 + 8))();
      pFVar6 = extraout_x1;
    }
  }
  if (*(int *)(this + 0xe0) != *(int *)(lVar4 + 0x10)) {
    plVar5 = *(long **)(this + 0xe8);
    *(int *)(this + 0xe0) = *(int *)(lVar4 + 0x10);
    *(undefined8 *)(this + 0xe8) = 0;
    if ((plVar5 != (long *)0x0) &&
       (iVar2 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar5 + 8))();
      pFVar6 = extraout_x1_00;
    }
  }
  if (*(int *)(this + 0xf8) != *(int *)(lVar4 + 0x14)) {
    plVar5 = *(long **)(this + 0x100);
    *(int *)(this + 0xf8) = *(int *)(lVar4 + 0x14);
    *(undefined8 *)(this + 0x100) = 0;
    if ((plVar5 != (long *)0x0) &&
       (iVar2 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar5 + 8))();
      pFVar6 = extraout_x1_01;
    }
  }
  if (*(int *)(this + 0x110) != *(int *)(lVar4 + 0x18)) {
    plVar5 = *(long **)(this + 0x118);
    *(int *)(this + 0x110) = *(int *)(lVar4 + 0x18);
    *(undefined8 *)(this + 0x118) = 0;
    if ((plVar5 != (long *)0x0) &&
       (iVar2 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar5 + 8))();
      pFVar6 = extraout_x1_02;
    }
  }
  if ((*(byte *)(lVar4 + 0x28) >> 4 & 1) != 0) {
    lVar1 = Proto::MagicHookshotComponent::default_instance_;
    if (*(long *)(lVar4 + 0x20) != 0) {
      lVar1 = lVar4;
    }
    FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x20),pFVar6);
    *(undefined8 *)(this + 0x130) = uStack_40;
    *(undefined8 *)(this + 0x128) = local_48;
  }
  if (*(long *)(lVar3 + 0x28) == lVar7) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicHookshotComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:143472-143690 (impl)
// address: 0x0020a905
uint __thiscall
Caver::MagicHookshotComponent::HandleMessage(MagicHookshotComponent *this,int param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  intrusive_ptr *piVar6;
  string *psVar7;
  SoundEffectComponent *pSVar8;
  CharControllerComponent *this_00;
  EntityInfoComponent *this_01;
  ulong uVar9;
  long *plVar10;
  Vector2 *pVVar11;
  int *piVar12;
  long lVar13;
  CollisionShapeComponent *this_02;
  long lVar14;
  DamageComponent *this_03;
  long *local_98;
  long *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long *local_78;
  long local_70;
  SceneObject *local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_1 == 2) {
    this[0xb8] = (MagicHookshotComponent)0x1;
    goto LAB_0038aba4;
  }
  if (param_1 == 0xd) {
    if (*(char *)((long)param_2 + 0x24) == '\0') {
      pSVar8 = *(SoundEffectComponent **)(this + 0x100);
      if (pSVar8 == (SoundEffectComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xf0),(Component *)this);
        pSVar8 = *(SoundEffectComponent **)(this + 0x100);
        if (pSVar8 == (SoundEffectComponent *)0x0) goto LAB_0038ab9c;
      }
      SoundEffectComponent::Play(pSVar8);
    }
    else {
      *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = 0;
      CreateBlast(this);
      Destroy(this);
      piVar6 = (intrusive_ptr *)AudioSystem::sharedSystem();
      psVar7 = (string *)SoundLibrary::sharedLibrary();
      FUN_00666bb8(&local_70,"shield_block",&local_80);
      SoundLibrary::EffectForName(psVar7);
      AudioSystem::PlaySoundEffect(piVar6,1.0);
      if ((local_98 != (long *)0x0) &&
         (iVar2 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*local_98 + 8))();
      }
      if ((local_90 != (long *)0x0) &&
         (iVar2 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*local_90 + 8))();
      }
      if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
        piVar12 = (int *)(local_70 + -8);
        do {
          iVar2 = *piVar12;
          cVar1 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar4) {
            *piVar12 = iVar2 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_70 + -0x18));
        }
      }
    }
LAB_0038ab9c:
    CreateBlast(this);
    goto LAB_0038aba4;
  }
  if (((param_1 != 7) || (*(char *)((long)param_2 + 0x34) == '\0')) ||
     (lVar14 = *(long *)param_2, *(char *)(lVar14 + 0x17d) == '\0')) goto LAB_0038aba4;
  this_02 = *(CollisionShapeComponent **)((long)param_2 + 8);
  SpellComponent::CasterObject();
  if (local_60 == (long *)0x0) goto LAB_0038aba4;
  if (this[0x144] == (MagicHookshotComponent)0x0) {
    if (this[0x145] == (MagicHookshotComponent)0x0) {
      bVar4 = true;
    }
    else {
      bVar4 = *(long *)(this + 0x148) == *(long *)(this + 0x28);
    }
  }
  else {
    bVar4 = false;
  }
  iVar2 = (int)local_60[1] + -1;
  *(int *)(local_60 + 1) = iVar2;
  if (iVar2 == 0) {
    (**(code **)(*local_60 + 8))();
  }
  if (!bVar4) goto LAB_0038aba4;
  if (*(int *)(this_02 + 0x180) == 7) {
    this[0x144] = (MagicHookshotComponent)0x1;
    *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = 0;
    CreateBlast(this);
    pSVar8 = *(SoundEffectComponent **)(this + 0x100);
    if (pSVar8 == (SoundEffectComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xf0),(Component *)this);
      pSVar8 = *(SoundEffectComponent **)(this + 0x100);
      if (pSVar8 != (SoundEffectComponent *)0x0) goto LAB_0038ac6c;
    }
    else {
LAB_0038ac6c:
      SoundEffectComponent::Play(pSVar8);
    }
    SpellComponent::CasterObject();
    this_00 = (CharControllerComponent *)
              SceneObject::ComponentWithInterface(local_68,(long)CharControllerComponent::Interface)
    ;
    if ((local_68 != (SceneObject *)0x0) &&
       (iVar2 = *(int *)(local_68 + 8), *(int *)(local_68 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
      (**(code **)(*(long *)local_68 + 8))();
    }
    if (this_00 == (CharControllerComponent *)0x0) goto LAB_0038adb4;
    CharControllerComponent::ResetAirJumpCount(this_00);
    cVar1 = *(char *)(lVar14 + 0x17d);
  }
  else {
    if ((this_02[0x17c] == (CollisionShapeComponent)0x0) ||
       (lVar13 = SceneObject::ComponentWithInterface
                           (*(SceneObject **)(this_02 + 0x28),
                            (long)MonsterEntityComponent::Interface), lVar13 == 0)) {
      if (this_02[0x17a] != (CollisionShapeComponent)0x0) {
        *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = 0;
        CreateBlast(this);
        Destroy(this);
        pSVar8 = *(SoundEffectComponent **)(this + 0x118);
        if (pSVar8 == (SoundEffectComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x108),(Component *)this);
          pSVar8 = *(SoundEffectComponent **)(this + 0x118);
          if (pSVar8 == (SoundEffectComponent *)0x0) goto LAB_0038adb4;
        }
        SoundEffectComponent::Play(pSVar8);
      }
    }
    else {
      this_01 = (EntityInfoComponent *)
                SceneObject::ComponentWithInterface
                          (*(SceneObject **)(this_02 + 0x28),(long)EntityInfoComponent::Interface);
      if ((this_01 == (EntityInfoComponent *)0x0) ||
         (uVar9 = EntityInfoComponent::grabbable(this_01), (uVar9 & 1) != 0)) {
        this[0x145] = (MagicHookshotComponent)0x1;
        lVar13 = *(long *)(this_02 + 0x28);
        if (lVar13 != 0) {
          *(int *)(lVar13 + 8) = *(int *)(lVar13 + 8) + 1;
        }
        plVar10 = *(long **)(this + 0x148);
        *(long *)(this + 0x148) = lVar13;
        if ((plVar10 != (long *)0x0) &&
           (iVar2 = (int)plVar10[1] + -1, *(int *)(plVar10 + 1) = iVar2, iVar2 == 0)) {
          (**(code **)(*plVar10 + 8))();
          lVar13 = *(long *)(this + 0x148);
        }
        *(ulong *)(this + 0x150) =
             CONCAT44((float)((ulong)*(undefined8 *)(lVar13 + 0x70) >> 0x20) -
                      (float)((ulong)*(undefined8 *)(*(long *)(this + 0x28) + 0x70) >> 0x20),
                      (float)*(undefined8 *)(lVar13 + 0x70) -
                      (float)*(undefined8 *)(*(long *)(this + 0x28) + 0x70));
        CreateBlast(this);
        cVar1 = *(char *)(lVar14 + 0x17d);
        goto joined_r0x0038adb8;
      }
    }
LAB_0038adb4:
    cVar1 = *(char *)(lVar14 + 0x17d);
  }
joined_r0x0038adb8:
  if ((cVar1 != '\0') &&
     ((this_02[0x17c] != (CollisionShapeComponent)0x0 || (*(int *)(this_02 + 0x180) == 6)))) {
    lVar14 = SceneObject::ComponentWithInterface
                       (*(SceneObject **)(this_02 + 0x28),(long)HealthComponent::Interface);
    lVar13 = *(long *)(this + 0x138);
    if ((lVar13 != 0) &&
       ((*(char *)(lVar13 + 0xbc) != '\0' &&
        ((lVar14 == 0 || (*(int *)(lVar13 + 0xb4) != *(int *)(lVar14 + 0x88))))))) {
      pVVar11 = (Vector2 *)CollisionShapeComponent::collisionShape(this_02);
      CollisionShape::NearestPointInShape(pVVar11);
      local_78 = *(long **)(this_02 + 0x28);
      this_03 = *(DamageComponent **)(this + 0x138);
      if (local_78 != (long *)0x0) {
        *(int *)(local_78 + 1) = (int)local_78[1] + 1;
      }
      local_80 = *(undefined8 *)(*(long *)(this + 0x28) + 0x68);
      Vector2::Normalize((Vector2 *)&local_80);
      local_90 = (long *)0x0;
      uStack_88 = 0;
      DamageComponent::AddPotentialImpact
                (this_03,(intrusive_ptr *)&local_78,(Vector2 *)&local_70,(Vector2 *)&local_80,
                 *(int *)(this_02 + 0x180) == 6,(Vector4 *)&local_90);
      if ((local_78 != (long *)0x0) &&
         (iVar2 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*local_78 + 8))();
      }
    }
  }
LAB_0038aba4:
  uVar5 = SpellComponent::HandleMessage((int)this,(void *)(ulong)(uint)param_1);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar5 & 1;
}


