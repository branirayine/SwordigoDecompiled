// Caver::SpriteComponent::SpriteComponent()
// source: libswordigo_v1.4.12.so.c:86569-86637 (impl)
// address: 0x001e2899
void __thiscall Caver::SpriteComponent::SpriteComponent(SpriteComponent *this)

{
  long *plVar1;
  long lVar2;
  Sprite *pSVar3;
  long lVar4;
  SpriteComponent *pSVar5;
  Sprite *local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (SpriteComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined1 **)(this + 0x70) = &DAT_007fd2f8;
  pSVar5 = this + 0x48;
  *(undefined8 *)pSVar5 = 0;
  *(undefined ***)this = &PTR__SpriteComponent_007bbb50;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bbca8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bbc68;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(SpriteComponent **)(this + 0x58) = pSVar5;
  *(SpriteComponent **)(this + 0x60) = pSVar5;
  this[0x98] = (SpriteComponent)0x0;
  pSVar3 = operator_new(0x58);
  *(undefined4 *)(pSVar3 + 0x30) = 0;
  pSVar3[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar3 + 0x38) = 0;
  *(undefined8 *)(pSVar3 + 0x18) = 0;
  *(undefined8 *)(pSVar3 + 0x10) = 0;
  *(undefined8 *)(pSVar3 + 0x28) = 0;
  *(undefined8 *)(pSVar3 + 0x20) = 0;
  *(undefined8 *)(pSVar3 + 8) = 0;
  *(undefined8 *)pSVar3 = 0;
  *(undefined8 *)(pSVar3 + 0x48) = 0;
  *(undefined8 *)(pSVar3 + 0x40) = 0;
  local_48 = pSVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pSVar3);
  boost::detail::sp_enable_shared_from_this(&local_48,pSVar3,pSVar3);
  pSVar3 = *(Sprite **)(this + 0x78);
  plVar1 = *(long **)(this + 0x80);
  *(Sprite **)(this + 0x78) = local_48;
  *(long **)(this + 0x80) = local_40;
  local_48 = pSVar3;
  local_40 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SpriteComponent::InitWithComponent(Caver::SpriteComponent const*)
// source: libswordigo_v1.4.12.so.c:86643-86652 (impl)
// address: 0x001e293d
void __thiscall
Caver::SpriteComponent::InitWithComponent(SpriteComponent *this,SpriteComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  FUN_0066a6a8(this + 0x70,param_1 + 0x70);
  this[0x98] = param_1[0x98];
  return;
}


// Caver::SpriteComponent::SpriteComponent(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:86658-86738 (impl)
// address: 0x001e296d
void __thiscall
Caver::SpriteComponent::SpriteComponent(SpriteComponent *this,intrusive_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  Sprite *pSVar3;
  long lVar4;
  SpriteComponent *pSVar5;
  undefined8 uVar6;
  Sprite *local_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (SpriteComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar5 = this + 0x48;
  *(undefined8 *)pSVar5 = 0;
  *(undefined ***)this = &PTR__SpriteComponent_007bbb50;
  *(SpriteComponent **)(this + 0x58) = pSVar5;
  *(SpriteComponent **)(this + 0x60) = pSVar5;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bbca8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bbc68;
  *(undefined1 **)(this + 0x70) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  this[0x98] = (SpriteComponent)0x0;
  pSVar3 = operator_new(0x58);
  *(undefined4 *)(pSVar3 + 0x30) = 0;
  pSVar3[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar3 + 0x38) = 0;
  *(undefined8 *)(pSVar3 + 0x18) = 0;
  *(undefined8 *)(pSVar3 + 0x10) = 0;
  *(undefined8 *)(pSVar3 + 0x28) = 0;
  *(undefined8 *)(pSVar3 + 0x20) = 0;
  *(undefined8 *)(pSVar3 + 8) = 0;
  *(undefined8 *)pSVar3 = 0;
  *(undefined8 *)(pSVar3 + 0x48) = 0;
  *(undefined8 *)(pSVar3 + 0x40) = 0;
  local_68 = pSVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_60,pSVar3);
  boost::detail::sp_enable_shared_from_this(&local_68,pSVar3,pSVar3);
  pSVar3 = *(Sprite **)(this + 0x78);
  plVar1 = *(long **)(this + 0x80);
  *(Sprite **)(this + 0x78) = local_68;
  *(long **)(this + 0x80) = local_60;
  local_68 = pSVar3;
  local_60 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if (*(long *)param_1 != 0) {
    FUN_0066a6a8(this + 0x70,*(long *)param_1 + 0x30);
    local_68 = (Sprite *)0x0;
    local_60 = (long *)0x0;
    Sprite::InitWithTexture(*(Sprite **)(this + 0x78),param_1,(Rectangle *)&local_68);
    uVar6 = *(undefined8 *)(*(long *)(this + 0x78) + 8);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(*(long *)(this + 0x78) + 0x10);
    *(undefined8 *)(this + 0x88) = uVar6;
    Component::UpdateObjectBounds((Component *)this);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SpriteComponent::SetTexture(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:86744-86770 (impl)
// address: 0x001e2a19
void __thiscall Caver::SpriteComponent::SetTexture(SpriteComponent *this,intrusive_ptr *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)param_1 != 0) {
    FUN_0066a6a8(this + 0x70,*(long *)param_1 + 0x30);
    local_48 = 0;
    uStack_40 = 0;
    Sprite::InitWithTexture(*(Sprite **)(this + 0x78),param_1,(Rectangle *)&local_48);
    uVar2 = *(undefined8 *)(*(long *)(this + 0x78) + 8);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(*(long *)(this + 0x78) + 0x10);
    *(undefined8 *)(this + 0x88) = uVar2;
    Component::UpdateObjectBounds((Component *)this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SpriteComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:86826-86866 (impl)
// address: 0x001e2b31
void __thiscall Caver::SpriteComponent::Prepare(SpriteComponent *this)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  SpriteComponent *pSVar4;
  undefined8 uVar5;
  long *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pSVar4 = this + 0x70;
  if (*(long *)(*(long *)pSVar4 + -0x18) != 0) {
    psVar3 = (string *)TextureLibrary::sharedLibrary();
    TextureLibrary::TextureForName(psVar3,SUB81(pSVar4,0));
    if (local_50 != (long *)0x0) {
      FUN_0066a6a8(pSVar4,local_50 + 6);
      local_48 = 0;
      uStack_40 = 0;
      Sprite::InitWithTexture
                (*(Sprite **)(this + 0x78),(intrusive_ptr *)&local_50,(Rectangle *)&local_48);
      uVar5 = *(undefined8 *)(*(long *)(this + 0x78) + 8);
      *(undefined8 *)(this + 0x90) = *(undefined8 *)(*(long *)(this + 0x78) + 0x10);
      *(undefined8 *)(this + 0x88) = uVar5;
      Component::UpdateObjectBounds((Component *)this);
      if ((local_50 != (long *)0x0) &&
         (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*local_50 + 8))();
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SpriteComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:86964-87015 (impl)
// address: 0x001e2c59
void Caver::SpriteComponent::ValueForBindedProperty(int param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *in_x1;
  string *extraout_x1;
  undefined4 *in_x8;
  int *piVar5;
  undefined1 *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if ((int)in_x1 == 0) {
    local_48[0] = &DAT_007fd2f8;
    if (**(long **)((ulong)(uint)param_1 + 0x78) != 0) {
      FUN_0066a6a8(local_48,**(long **)((ulong)(uint)param_1 + 0x78) + 0x30);
      in_x1 = extraout_x1;
    }
    BindingValue::ValueWithString((BindingValue *)local_48,in_x1);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_48[0] + -0x18);
      }
    }
  }
  else {
    *in_x8 = 0;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 2) = 0;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SpriteComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:87033-87098 (impl)
// address: 0x001e2ce9
void __thiscall
Caver::SpriteComponent::SetValueForBindedProperty
          (SpriteComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  string *psVar6;
  int *piVar7;
  undefined8 uVar8;
  long *local_48;
  long local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (param_1 == 0) {
    FUN_0066a528(&local_40,*(undefined8 *)(param_2 + 8));
    plVar5 = (long *)(local_40 + -0x18);
    if (*plVar5 != 0) {
      psVar6 = (string *)TextureLibrary::sharedLibrary();
      TextureLibrary::TextureForName(psVar6,SUB81(&local_40,0));
      if (local_48 != (long *)0x0) {
        FUN_0066a6a8(this + 0x70,local_48 + 6);
        local_38 = 0;
        uStack_30 = 0;
        Sprite::InitWithTexture
                  (*(Sprite **)(this + 0x78),(intrusive_ptr *)&local_48,(Rectangle *)&local_38);
        uVar8 = *(undefined8 *)(*(long *)(this + 0x78) + 8);
        *(undefined8 *)(this + 0x90) = *(undefined8 *)(*(long *)(this + 0x78) + 0x10);
        *(undefined8 *)(this + 0x88) = uVar8;
        Component::UpdateObjectBounds((Component *)this);
        if ((local_48 != (long *)0x0) &&
           (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
          (**(code **)(*local_48 + 8))();
        }
      }
      plVar5 = (long *)(local_40 + -0x18);
    }
    if (plVar5 != &DAT_007fd2e0) {
      piVar7 = (int *)(local_40 + -8);
      do {
        iVar3 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete(plVar5);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SpriteComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:87286-87290 (impl)
undefined8 Caver::SpriteComponent::ShouldSave(void)

{
  return 1;
}


// Caver::SpriteComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:87306-87310 (impl)
bool __thiscall Caver::SpriteComponent::ImplementsInterface(SpriteComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::SpriteComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:87316-87323 (impl)
void __thiscall
Caver::SpriteComponent::RegisterInterfaces(SpriteComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::SpriteComponent::Interface()
// source: libswordigo_v1.4.12.so.c:87386-87390 (impl)
code * Caver::SpriteComponent::Interface(void)

{
  return Interface;
}


// Caver::SpriteComponent::Create()
// source: libswordigo_v1.4.12.so.c:98620-98628 (impl)
SpriteComponent * Caver::SpriteComponent::Create(void)

{
  SpriteComponent *this;
  
  this = operator_new(0xa0);
  SpriteComponent(this);
  return this;
}


// Caver::Proto::SpriteComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230009-230013 (impl)
// address: 0x00249aa1
void Caver::Proto::SpriteComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::SpriteComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230032-230039 (impl)
// address: 0x00249ad1
long Caver::Proto::SpriteComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SpriteComponent::SpriteComponent()
// source: libswordigo_v1.4.12.so.c:237431-237439 (impl)
// address: 0x0024eda5
void __thiscall Caver::Proto::SpriteComponent::SpriteComponent(SpriteComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SpriteComponent_007c7560;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  return;
}


// Caver::Proto::SpriteComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:237445-237452 (impl)
// address: 0x0024edc9
void __thiscall Caver::Proto::SpriteComponent::SharedCtor(SpriteComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  return;
}


// Caver::Proto::SpriteComponent::SpriteComponent(Caver::Proto::SpriteComponent const&)
// source: libswordigo_v1.4.12.so.c:237458-237468 (impl)
// address: 0x0024eddd
void __thiscall
Caver::Proto::SpriteComponent::SpriteComponent(SpriteComponent *this,SpriteComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SpriteComponent_007c7560;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::SpriteComponent::MergeFrom(Caver::Proto::SpriteComponent const&)
// source: libswordigo_v1.4.12.so.c:237474-237518 (impl)
// address: 0x0024ee21
void __thiscall
Caver::Proto::SpriteComponent::MergeFrom(SpriteComponent *this,SpriteComponent *param_1)

{
  SpriteComponent SVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0xaa6);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    SVar1 = param_1[0x18];
  }
  else {
    SVar1 = param_1[0x18];
  }
  if (((byte)SVar1 & 1) != 0) {
    puVar4 = *(undefined8 **)(this + 0x10);
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (puVar4 == &_default_texture_name_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar5);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::SpriteComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:237573-237612 (impl)
// address: 0x0024ef0d
void __thiscall Caver::Proto::SpriteComponent::SharedDtor(SpriteComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_texture_name_) && (plVar5 != (long *)0x0)) {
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
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::SpriteComponent::Clear()
// source: libswordigo_v1.4.12.so.c:237695-237706 (impl)
// address: 0x0024ef99
void __thiscall Caver::Proto::SpriteComponent::Clear(SpriteComponent *this)

{
  long *plVar1;
  
  if ((((byte)this[0x18] & 1) != 0) &&
     (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_texture_name_)) {
    FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::SpriteComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:237712-237760 (impl)
// address: 0x0024efc9
undefined8 __thiscall
Caver::Proto::SpriteComponent::MergePartialFromCodedStream
          (SpriteComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  string *psVar5;
  
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar3 = (uint)bVar2;
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      if (bVar2 == 10) goto LAB_00402cb4;
LAB_00402c7c:
      if ((uVar3 == 0) || ((uVar3 & 7) == 4)) {
        return 1;
      }
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
    }
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 10) goto LAB_00402c7c;
LAB_00402cb4:
    psVar5 = *(string **)(this + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (psVar5 == (string *)&_default_texture_name_) {
      psVar5 = operator_new(8);
      *(undefined1 **)psVar5 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar5;
    }
    uVar4 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar5);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      param_1[0x24] = (CodedInputStream)0x1;
      return 1;
    }
  } while( true );
}


// Caver::Proto::SpriteComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:237765-237777 (impl)
// const

void __thiscall
Caver::Proto::SpriteComponent::SerializeWithCachedSizes
          (SpriteComponent *this,CodedOutputStream *param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
  return;
}


// Caver::Proto::SpriteComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:237813-237820 (impl)
// address: 0x0024f0b7
void Caver::Proto::SpriteComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SpriteComponent *in_x1;
  
  MergeFrom((SpriteComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::SpriteComponent::CopyFrom(Caver::Proto::SpriteComponent const&)
// source: libswordigo_v1.4.12.so.c:237826-237836 (impl)
// address: 0x0024f0bb
void __thiscall
Caver::Proto::SpriteComponent::CopyFrom(SpriteComponent *this,SpriteComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SpriteComponent::Swap(Caver::Proto::SpriteComponent*)
// source: libswordigo_v1.4.12.so.c:237852-237870 (impl)
// address: 0x0024f0e1
void __thiscall Caver::Proto::SpriteComponent::Swap(SpriteComponent *this,SpriteComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


