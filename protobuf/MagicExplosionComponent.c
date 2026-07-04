// Caver::MagicExplosionComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:140925-140992 (impl)
// address: 0x00208651
void __thiscall
Caver::MagicExplosionComponent::LoadFromProtobufMessage
          (MagicExplosionComponent *this,Component *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  FloatColor *extraout_x1;
  FloatColor *pFVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  auVar9 = google::protobuf::internal::ExtensionSet::GetMessage
                     ((ExtensionSet *)(param_1 + 8),Proto::MagicExplosionComponent::extension,
                      DAT_007e9820);
  pFVar7 = auVar9._8_8_;
  lVar5 = auVar9._0_8_;
  if (*(int *)(this + 0x78) != *(int *)(lVar5 + 0xc)) {
    plVar6 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar5 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
      pFVar7 = extraout_x1;
    }
  }
  uVar2 = *(uint *)(lVar5 + 0x24);
  if ((uVar2 >> 1 & 1) != 0) {
    lVar1 = Proto::MagicExplosionComponent::default_instance_;
    if (*(long *)(lVar5 + 0x10) != 0) {
      lVar1 = lVar5;
    }
    FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x10),pFVar7);
    *(undefined8 *)(this + 0xb8) = uStack_40;
    *(undefined8 *)(this + 0xb0) = local_48;
    uVar2 = *(uint *)(lVar5 + 0x24);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    *(undefined4 *)(this + 0xe0) = *(undefined4 *)(lVar5 + 0x18);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0xe4) = *(undefined4 *)(lVar5 + 0x1c);
  }
  if (*(int *)(this + 0x90) != *(int *)(lVar5 + 0x20)) {
    plVar6 = *(long **)(this + 0x98);
    *(int *)(this + 0x90) = *(int *)(lVar5 + 0x20);
    *(undefined8 *)(this + 0x98) = 0;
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


// Caver::MagicExplosionComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:141860-141917 (impl)
// address: 0x00209061
undefined8 __thiscall
Caver::MagicExplosionComponent::HandleMessage
          (MagicExplosionComponent *this,int param_1,void *param_2)

{
  int iVar1;
  long lVar2;
  DamageComponent *this_00;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0xd) {
    if (*(SceneObject **)(this + 0x180) != (SceneObject *)0x0) {
      SceneObject::HandleMessage(*(SceneObject **)(this + 0x180),0xd,param_2);
    }
  }
  else if (param_1 == 7) {
    if (((((*(char *)((long)param_2 + 0x34) != '\0') &&
          (*(char *)(*(long *)param_2 + 0x17d) != '\0')) &&
         (*(char *)(*(long *)((long)param_2 + 8) + 0x17c) != '\0')) &&
        ((this_00 = *(DamageComponent **)(this + 0xa0), this_00 != (DamageComponent *)0x0 &&
         (*(int *)(this_00 + 0xb8) == 2)))) && (this_00[0xbc] != (DamageComponent)0x0)) {
      local_40 = *(long **)(*(long *)((long)param_2 + 8) + 0x28);
      if (local_40 != (long *)0x0) {
        *(int *)(local_40 + 1) = (int)local_40[1] + 1;
      }
      lVar3 = *(long *)(this + 0x28);
      uVar4 = *(undefined8 *)(lVar3 + 0x70);
      local_48 = CONCAT44((float)((ulong)local_40[0xe] >> 0x20) - (float)((ulong)uVar4 >> 0x20),
                          (float)local_40[0xe] - (float)uVar4);
      Vector2::Normalize((Vector2 *)&local_48);
      local_58 = 0;
      uStack_50 = 0;
      DamageComponent::AddPotentialImpact
                (this_00,(intrusive_ptr *)&local_40,(Vector2 *)(lVar3 + 0x70),(Vector2 *)&local_48,
                 false,(Vector4 *)&local_58);
      if ((local_40 != (long *)0x0) &&
         (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*local_40 + 8))();
      }
    }
  }
  else if (param_1 == 6) {
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return 0;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


