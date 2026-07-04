// Caver::SoundEffectComponent::SoundEffectComponent()
// source: libswordigo_v1.4.12.so.c:84996-85022 (impl)
// address: 0x001e1a8d
void __thiscall Caver::SoundEffectComponent::SoundEffectComponent(SoundEffectComponent *this)

{
  SoundEffectComponent *pSVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (SoundEffectComponent)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar1 = this + 0x48;
  *(undefined8 *)pSVar1 = 0;
  *(undefined ***)this = &PTR__SoundEffectComponent_007bb7c0;
  *(undefined1 **)(this + 0x78) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined **)(this + 0x70) = &DAT_007bb940;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x84) = 0;
  *(SoundEffectComponent **)(this + 0x58) = pSVar1;
  *(SoundEffectComponent **)(this + 0x60) = pSVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bb920;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bb8e0;
  *(undefined8 *)(this + 0x8c) = 0;
  return;
}


// Caver::SoundEffectComponent::CancelDelayed()
// source: libswordigo_v1.4.12.so.c:85098-85121 (impl)
// address: 0x001e1ba9
void __thiscall Caver::SoundEffectComponent::CancelDelayed(SoundEffectComponent *this)

{
  int iVar1;
  AudioSystem *this_00;
  long *plVar2;
  intrusive_ptr *piVar3;
  
  piVar3 = (intrusive_ptr *)(this + 0x90);
  if (*(long *)piVar3 != 0) {
    this_00 = (AudioSystem *)AudioSystem::sharedSystem();
    AudioSystem::CancelDelayedSoundEffectSource(this_00,piVar3);
    plVar2 = *(long **)piVar3;
    *(undefined8 *)piVar3 = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00339b08. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}


// Caver::SoundEffectComponent::InitWithComponent(Caver::SoundEffectComponent const*)
// source: libswordigo_v1.4.12.so.c:85139-85149 (impl)
// address: 0x001e1bfd
void __thiscall
Caver::SoundEffectComponent::InitWithComponent
          (SoundEffectComponent *this,SoundEffectComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  FUN_0066a6a8(this + 0x78,param_1 + 0x78);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
  return;
}


// Caver::SoundEffectComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:85207-85241 (impl)
// address: 0x001e1ce9
void __thiscall Caver::SoundEffectComponent::Prepare(SoundEffectComponent *this)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  long lVar4;
  long *plVar5;
  long *local_30;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x88) == 0) {
    psVar3 = (string *)SoundLibrary::sharedLibrary();
    SoundLibrary::EffectForName(psVar3);
    if (local_30 != (long *)0x0) {
      *(int *)(local_30 + 1) = (int)local_30[1] + 1;
    }
    plVar5 = *(long **)(this + 0x88);
    *(long **)(this + 0x88) = local_30;
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    if ((local_30 != (long *)0x0) &&
       (iVar1 = (int)local_30[1] + -1, *(int *)(local_30 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*local_30 + 8))();
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SoundEffectComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:85463-85481 (impl)
// address: 0x001e1ef1
void __thiscall
Caver::SoundEffectComponent::ValueForBindedProperty(SoundEffectComponent *this,int param_1)

{
  if (param_1 == 2) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x84));
    return;
  }
  if (param_1 != 1) {
    if (param_1 == 0) {
      BindingValue::ValueWithString((BindingValue *)(this + 0x78),(string *)0x0);
      return;
    }
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x80));
  return;
}


// Caver::SoundEffectComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:85516-85600 (impl)
// address: 0x001e1f29
void __thiscall
Caver::SoundEffectComponent::SetValueForBindedProperty
          (SoundEffectComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  int *piVar7;
  long local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == 2) {
    *(undefined4 *)(this + 0x84) = **(undefined4 **)(param_2 + 8);
  }
  else if (param_1 == 1) {
    *(undefined4 *)(this + 0x80) = **(undefined4 **)(param_2 + 8);
  }
  else if (param_1 == 0) {
    psVar5 = (string *)SoundLibrary::sharedLibrary();
    FUN_0066a528(&local_50,*(undefined8 *)(param_2 + 8));
    SoundLibrary::EffectForName(psVar5);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_50 + -8);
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
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    if (local_48 != (long *)0x0) {
      FUN_0066a528(&local_50,*(undefined8 *)(param_2 + 8));
      FUN_0066a6a8(this + 0x78,&local_50);
      if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
        piVar7 = (int *)(local_50 + -8);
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
          operator_delete((undefined8 *)(local_50 + -0x18));
        }
      }
      if (local_48 != (long *)0x0) {
        *(int *)(local_48 + 1) = (int)local_48[1] + 1;
      }
      plVar6 = *(long **)(this + 0x88);
      *(long **)(this + 0x88) = local_48;
      if ((plVar6 != (long *)0x0) &&
         (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      if ((local_48 != (long *)0x0) &&
         (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*local_48 + 8))();
      }
    }
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SoundEffectComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:85620-85624 (impl)
// address: 0x001e203f
int Caver::SoundEffectComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::SoundEffectComponent::Play()
// source: libswordigo_v1.4.12.so.c:85641-85646 (impl)
// address: 0x001e2043
void __thiscall Caver::SoundEffectComponent::Play(SoundEffectComponent *this)

{
  PlayWithDelay(this,*(float *)(this + 0x84));
  return;
}


// Caver::SoundEffectComponent::PlayWithDelay(float)
// source: libswordigo_v1.4.12.so.c:85652-85686 (impl)
// address: 0x001e2049
void __thiscall Caver::SoundEffectComponent::PlayWithDelay(SoundEffectComponent *this,float param_1)

{
  int iVar1;
  long lVar2;
  intrusive_ptr *piVar3;
  long lVar4;
  long *plVar5;
  long *local_40;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x88) != 0) {
    piVar3 = (intrusive_ptr *)AudioSystem::sharedSystem();
    AudioSystem::PlaySoundEffectAfterDelay(piVar3,param_1,*(float *)(this + 0x80));
    if (local_40 != (long *)0x0) {
      *(int *)(local_40 + 1) = (int)local_40[1] + 1;
    }
    plVar5 = *(long **)(this + 0x90);
    *(long **)(this + 0x90) = local_40;
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    if ((local_40 != (long *)0x0) &&
       (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*local_40 + 8))();
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SoundEffectComponent::IsPlaying()
// source: libswordigo_v1.4.12.so.c:85692-85700 (impl)
// address: 0x001e2109
void __thiscall Caver::SoundEffectComponent::IsPlaying(SoundEffectComponent *this)

{
  if (*(SoundEffectSource **)(this + 0x90) != (SoundEffectSource *)0x0) {
    SoundEffectSource::isPlaying(*(SoundEffectSource **)(this + 0x90));
    return;
  }
  return;
}


// Caver::SoundEffectComponent::Stop()
// source: libswordigo_v1.4.12.so.c:85706-85714 (impl)
// address: 0x001e2115
void __thiscall Caver::SoundEffectComponent::Stop(SoundEffectComponent *this)

{
  if (*(SoundEffectSource **)(this + 0x90) != (SoundEffectSource *)0x0) {
    SoundEffectSource::Stop(*(SoundEffectSource **)(this + 0x90));
    return;
  }
  return;
}


// Caver::SoundEffectComponent::SoundEffectSourceDidFinishPlaying(Caver::SoundEffectSource*)
// source: libswordigo_v1.4.12.so.c:85720-85736 (impl)
// address: 0x001e2121
void __thiscall
Caver::SoundEffectComponent::SoundEffectSourceDidFinishPlaying
          (SoundEffectComponent *this,SoundEffectSource *param_1)

{
  int iVar1;
  
  if (((*(SoundEffectSource **)(this + 0x90) == param_1) &&
      (*(undefined8 *)(this + 0x90) = 0, param_1 != (SoundEffectSource *)0x0)) &&
     (iVar1 = *(int *)(param_1 + 8), *(int *)(param_1 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0033a8b0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)param_1 + 8))(param_1);
    return;
  }
  return;
}


// Caver::SoundEffectComponent::SoundEffectSourceDidFinishPlaying(Caver::SoundEffectSource*)
// source: libswordigo_v1.4.12.so.c:85743-85759 (impl)
// address: 0x001e2121
void __thiscall
Caver::SoundEffectComponent::SoundEffectSourceDidFinishPlaying
          (SoundEffectComponent *this,SoundEffectSource *param_1)

{
  int iVar1;
  
  if (((*(SoundEffectSource **)(this + 0x20) == param_1) &&
      (*(undefined8 *)(this + 0x20) = 0, param_1 != (SoundEffectSource *)0x0)) &&
     (iVar1 = *(int *)(param_1 + 8), *(int *)(param_1 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0033a8e8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)param_1 + 8))(param_1);
    return;
  }
  return;
}


// Caver::SoundEffectComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:85803-85807 (impl)
undefined8 Caver::SoundEffectComponent::ShouldSave(void)

{
  return 1;
}


// Caver::SoundEffectComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:85813-85818 (impl)
bool __thiscall
Caver::SoundEffectComponent::ImplementsInterface(SoundEffectComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::SoundEffectComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:85824-85832 (impl)
void __thiscall
Caver::SoundEffectComponent::RegisterInterfaces
          (SoundEffectComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::SoundEffectComponent::Interface()
// source: libswordigo_v1.4.12.so.c:85858-85862 (impl)
code * Caver::SoundEffectComponent::Interface(void)

{
  return Interface;
}


// Caver::SoundEffectComponent::Create()
// source: libswordigo_v1.4.12.so.c:99506-99514 (impl)
SoundEffectComponent * Caver::SoundEffectComponent::Create(void)

{
  SoundEffectComponent *this;
  
  this = operator_new(0x98);
  SoundEffectComponent(this);
  return this;
}


// Caver::Proto::SoundEffectComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230517-230521 (impl)
// address: 0x00249f01
void Caver::Proto::SoundEffectComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::SoundEffectComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230527-230534 (impl)
// address: 0x00249f05
long Caver::Proto::SoundEffectComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SoundEffectComponent::SoundEffectComponent()
// source: libswordigo_v1.4.12.so.c:251006-251015 (impl)
// address: 0x00257ea9
void __thiscall Caver::Proto::SoundEffectComponent::SoundEffectComponent(SoundEffectComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SoundEffectComponent_007c7dd0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::SoundEffectComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:251021-251030 (impl)
// address: 0x00257ed5
void __thiscall Caver::Proto::SoundEffectComponent::SharedCtor(SoundEffectComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410dfc with catch @ 00410e84
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  return;
}


// Caver::Proto::SoundEffectComponent::MergeFrom(Caver::Proto::SoundEffectComponent const&)
// source: libswordigo_v1.4.12.so.c:251058-251120 (impl)
// address: 0x00257f3d
void __thiscall
Caver::Proto::SoundEffectComponent::MergeFrom
          (SoundEffectComponent *this,SoundEffectComponent *param_1)

{
  undefined4 uVar1;
  SoundEffectComponent SVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x228b);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  SVar2 = param_1[0x20];
  uVar6 = (uint)(byte)SVar2;
  if (SVar2 == (SoundEffectComponent)0x0) goto LAB_00410f90;
  if (((byte)SVar2 & 1) == 0) {
    if (((byte)SVar2 >> 1 & 1) != 0) {
LAB_00411004:
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      *(undefined4 *)(this + 0x18) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    if (puVar5 == &_default_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x20);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00411004;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
  }
LAB_00410f90:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::SoundEffectComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:251176-251215 (impl)
// address: 0x00258055
void __thiscall Caver::Proto::SoundEffectComponent::SharedDtor(SoundEffectComponent *this)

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
  if ((plVar5 != &_default_name_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::SoundEffectComponent::Clear()
// source: libswordigo_v1.4.12.so.c:251301-251315 (impl)
// address: 0x002580e9
void __thiscall Caver::Proto::SoundEffectComponent::Clear(SoundEffectComponent *this)

{
  long *plVar1;
  
  if (this[0x20] != (SoundEffectComponent)0x0) {
    if ((((byte)this[0x20] & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    *(undefined8 *)(this + 0x18) = 0x3f800000;
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::SoundEffectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:251321-251418 (impl)
// address: 0x00258125
void __thiscall
Caver::Proto::SoundEffectComponent::MergePartialFromCodedStream
          (SoundEffectComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  string *psVar10;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_004113d0:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_00411410;
LAB_00411550:
      uVar7 = 1;
      goto LAB_00411554;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_00411550;
LAB_00411410:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 == 1) {
      if ((uVar8 & 7) == 2) {
        psVar10 = *(string **)(this + 0x10);
        *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
        if (psVar10 == (string *)&_default_name_) {
          psVar10 = operator_new(8);
          *(undefined1 **)psVar10 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar10;
        }
        uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar10);
        if ((uVar6 & 1) == 0) goto LAB_00411548;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_004114b0:
          uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_00411548;
          *(uint *)(this + 0x1c) = local_4c;
          *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_004114f4:
            uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_4c);
            if ((uVar6 & 1) == 0) goto LAB_00411548;
            *(uint *)(this + 0x18) = local_4c;
            *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
            if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
               (*(int *)(param_1 + 0x2c) != 0)) {
              uVar7 = 1;
              *(undefined4 *)(param_1 + 0x20) = 0;
              param_1[0x24] = (CodedInputStream)0x1;
              goto LAB_00411554;
            }
          }
        }
        goto LAB_004113d0;
      }
    }
    else if (iVar5 == 2) {
      if ((uVar8 & 7) == 5) goto LAB_004114b0;
    }
    else if ((iVar5 == 3) && ((uVar8 & 7) == 5)) goto LAB_004114f4;
    if ((uVar8 & 7) == 4) goto LAB_00411550;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
    if ((uVar6 & 1) == 0) {
LAB_00411548:
      uVar7 = 0;
LAB_00411554:
      if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::SoundEffectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:251423-251446 (impl)
// const

void __thiscall
Caver::Proto::SoundEffectComponent::SerializeWithCachedSizes
          (SoundEffectComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x1c),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x18),param_1);
    return;
  }
  return;
}


// Caver::Proto::SoundEffectComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:251501-251508 (impl)
// address: 0x0025830d
void Caver::Proto::SoundEffectComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SoundEffectComponent *in_x1;
  
  MergeFrom((SoundEffectComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::SoundEffectComponent::CopyFrom(Caver::Proto::SoundEffectComponent const&)
// source: libswordigo_v1.4.12.so.c:251514-251541 (impl)
// address: 0x00258311
void __thiscall
Caver::Proto::SoundEffectComponent::CopyFrom
          (SoundEffectComponent *this,SoundEffectComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 004116d8 to 005116ff has its CatchHandler @ 0041178c
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::SoundEffectComponent::IsInitialized() const

undefined8 Caver::Proto::SoundEffectComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::SoundEffectComponent::Swap(Caver::Proto::SoundEffectComponent*)



// Caver::Proto::SoundEffectComponent::Swap(Caver::Proto::SoundEffectComponent*)
// source: libswordigo_v1.4.12.so.c:251542-251591 (impl)
// address: 0x00258337
void __thiscall
Caver::Proto::SoundEffectComponent::Swap(SoundEffectComponent *this,SoundEffectComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
                    // try { // try from 00411700 to 005117b7 has its CatchHandler @ 0041163c
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x1c);
    *(undefined8 *)(this + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_1 + 0x1c) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::SoundEffectComponent::GetTypeName() const

void __thiscall Caver::Proto::SoundEffectComponent::GetTypeName(SoundEffectComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch(type#1 @ 00000000) { ... } // from try @ 004116d8 with catch @ 0041178c
  __stack_chk_fail();
}



// Caver::Proto::AnimationControllerComponent::AnimationControllerComponent()



