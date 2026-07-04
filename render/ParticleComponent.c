// Caver::ParticleComponent::Create()
// source: libswordigo_v1.4.12.so.c:99394-99402 (impl)
ParticleComponent * Caver::ParticleComponent::Create(void)

{
  ParticleComponent *this;
  
  this = operator_new(0x90);
  ParticleComponent(this);
  return this;
}


// Caver::ParticleComponent::ParticleComponent()
// source: libswordigo_v1.4.12.so.c:164379-164403 (impl)
// address: 0x00218ce5
void __thiscall Caver::ParticleComponent::ParticleComponent(ParticleComponent *this)

{
  ParticleComponent *pPVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ParticleComponent)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar1 = this + 0x48;
  *(undefined8 *)pPVar1 = 0;
  *(undefined ***)this = &PTR__ParticleComponent_007c33b0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined1 **)(this + 0x70) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(ParticleComponent **)(this + 0x58) = pPVar1;
  *(ParticleComponent **)(this + 0x60) = pPVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c3508;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c34c8;
  *(undefined8 *)(this + 0x88) = 0xffffffff00000000;
  return;
}


// Caver::ParticleComponent::InitWithComponent(Caver::ParticleComponent const*)
// source: libswordigo_v1.4.12.so.c:164409-164418 (impl)
// address: 0x00218d51
void __thiscall
Caver::ParticleComponent::InitWithComponent(ParticleComponent *this,ParticleComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  FUN_0066a6a8(this + 0x70,param_1 + 0x70);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  return;
}


// Caver::ParticleComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:164474-164527 (impl)
// address: 0x00218e31
void __thiscall Caver::ParticleComponent::Prepare(ParticleComponent *this)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long *local_40;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if (*(long *)(*(long *)(this + 0x70) + -0x18) != 0) {
    psVar3 = (string *)TextureLibrary::sharedLibrary();
    TextureLibrary::TextureForName(psVar3,SUB81(this + 0x70,0));
    if (local_40 != (long *)0x0) {
      *(int *)(local_40 + 1) = (int)local_40[1] + 1;
    }
    plVar5 = *(long **)(this + 0x78);
    *(long **)(this + 0x78) = local_40;
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    if ((local_40 != (long *)0x0) &&
       (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*local_40 + 8))();
    }
  }
  lVar6 = *(long *)(this + 0x78);
  if (lVar6 != 0) {
    fVar7 = *(float *)(this + 0x80);
    fVar9 = *(float *)(lVar6 + 0x54) / *(float *)(lVar6 + 0x58);
    if (fVar9 <= 1.0) {
      fVar9 = fVar7 * fVar9;
      fVar8 = fVar7;
    }
    else {
      fVar8 = fVar7 / fVar9;
      fVar9 = fVar7;
    }
    *(float *)(this + 0x84) = fVar9;
    *(float *)(this + 0x88) = fVar8;
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ParticleComponent::UpdateDimensions()
// source: libswordigo_v1.4.12.so.c:164533-164557 (impl)
// address: 0x00218efd
void __thiscall Caver::ParticleComponent::UpdateDimensions(ParticleComponent *this)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = *(long *)(this + 0x78);
  if (lVar1 != 0) {
    fVar2 = *(float *)(this + 0x80);
    fVar4 = *(float *)(lVar1 + 0x54) / *(float *)(lVar1 + 0x58);
    if (fVar4 <= 1.0) {
      fVar4 = fVar2 * fVar4;
      fVar3 = fVar2;
    }
    else {
      fVar3 = fVar2 / fVar4;
      fVar4 = fVar2;
    }
    *(float *)(this + 0x84) = fVar4;
    *(float *)(this + 0x88) = fVar3;
  }
  return;
}


// Caver::ParticleComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:164731-164745 (impl)
// address: 0x0021903d
void __thiscall
Caver::ParticleComponent::ValueForBindedProperty(ParticleComponent *this,int param_1)

{
  if (param_1 == 1) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x80));
    return;
  }
  if (param_1 == 0) {
    BindingValue::ValueWithString((BindingValue *)(this + 0x70),(string *)0x0);
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::ParticleComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:164773-164896 (impl)
// address: 0x00219069
void __thiscall
Caver::ParticleComponent::SetValueForBindedProperty
          (ParticleComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == 1) {
    fVar9 = **(float **)(param_2 + 8);
    lVar7 = *(long *)(this + 0x78);
    *(float *)(this + 0x80) = fVar9;
    if (lVar7 != 0) {
      fVar10 = *(float *)(lVar7 + 0x54) / *(float *)(lVar7 + 0x58);
      if (fVar10 <= 1.0) {
        fVar10 = fVar9 * fVar10;
        fVar11 = fVar9;
      }
      else {
        fVar11 = fVar9 / fVar10;
        fVar10 = fVar9;
      }
      *(float *)(this + 0x84) = fVar10;
      *(float *)(this + 0x88) = fVar11;
    }
  }
  else if (param_1 == 0) {
    psVar5 = (string *)TextureLibrary::sharedLibrary();
    FUN_0066a528(&local_50,*(undefined8 *)(param_2 + 8));
    TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_50 + -8);
      do {
        iVar3 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    if (local_48 != (long *)0x0) {
      FUN_0066a528(&local_50,*(undefined8 *)(param_2 + 8));
      FUN_0066a6a8(this + 0x70,&local_50);
      if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_50 + -8);
        do {
          iVar3 = *piVar8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = iVar3 + -1;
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
      plVar6 = *(long **)(this + 0x78);
      *(long **)(this + 0x78) = local_48;
      if ((plVar6 != (long *)0x0) &&
         (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*plVar6 + 8))();
      }
      if (*(float *)(this + 0x80) < 0.01) {
        lVar7 = *(long *)(this + 0x78);
        fVar10 = *(float *)(lVar7 + 0x54);
        fVar11 = *(float *)(lVar7 + 0x58);
        fVar9 = fVar10;
        if (fVar10 <= fVar11) {
          fVar9 = fVar11;
        }
        *(float *)(this + 0x80) = fVar9;
        if (lVar7 != 0) {
          fVar10 = fVar10 / fVar11;
          if (fVar10 <= 1.0) {
            fVar10 = fVar9 * fVar10;
            fVar11 = fVar9;
          }
          else {
            fVar11 = fVar9 / fVar10;
            fVar10 = fVar9;
          }
          *(float *)(this + 0x84) = fVar10;
          *(float *)(this + 0x88) = fVar11;
        }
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


// Caver::ParticleComponent::SetSize(float)
// source: libswordigo_v1.4.12.so.c:164902-164925 (impl)
// address: 0x00219215
void __thiscall Caver::ParticleComponent::SetSize(ParticleComponent *this,float param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = *(long *)(this + 0x78);
  *(float *)(this + 0x80) = param_1;
  if (lVar1 != 0) {
    fVar3 = *(float *)(lVar1 + 0x54) / *(float *)(lVar1 + 0x58);
    if (fVar3 <= 1.0) {
      fVar3 = fVar3 * param_1;
      fVar2 = param_1;
    }
    else {
      fVar2 = param_1 / fVar3;
      fVar3 = param_1;
    }
    *(float *)(this + 0x84) = fVar3;
    *(float *)(this + 0x88) = fVar2;
  }
  return;
}


// Caver::ParticleComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:164945-164949 (impl)
// address: 0x0021925f
int Caver::ParticleComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ParticleComponent::AddTypeToParticleSystem(Caver::ParticleSystem*)
// source: libswordigo_v1.4.12.so.c:164965-164999 (impl)
// address: 0x00219265
void __thiscall
Caver::ParticleComponent::AddTypeToParticleSystem(ParticleComponent *this,ParticleSystem *param_1)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  intrusive_ptr *piVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(int *)(this + 0x8c) < 0) {
    piVar4 = (intrusive_ptr *)(this + 0x78);
    if (*(long *)piVar4 == 0) {
      uVar3 = Component::ShouldPrepare((Component *)this);
      if ((uVar3 & 1) != 0) {
        (**(code **)(*(long *)this + 0x40))(this);
      }
      if (*(long *)piVar4 == 0) goto LAB_003a59bc;
    }
    uStack_40 = *(undefined8 *)(this + 0x84);
    local_48 = CONCAT44((float)((ulong)uStack_40 >> 0x20) * -0.5,(float)uStack_40 * -0.5);
    uVar2 = ParticleSystem::AddParticleType(param_1,piVar4,(Rectangle *)&local_48);
    *(undefined4 *)(this + 0x8c) = uVar2;
  }
LAB_003a59bc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ParticleComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:165104-165108 (impl)
undefined8 Caver::ParticleComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ParticleComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:165114-165118 (impl)
bool __thiscall Caver::ParticleComponent::ImplementsInterface(ParticleComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ParticleComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:165124-165131 (impl)
void __thiscall
Caver::ParticleComponent::RegisterInterfaces(ParticleComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ParticleComponent::Interface()
// source: libswordigo_v1.4.12.so.c:165157-165161 (impl)
code * Caver::ParticleComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::ParticleComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231064-231068 (impl)
// address: 0x0024a37d
void Caver::Proto::ParticleComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ParticleComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231074-231081 (impl)
// address: 0x0024a381
long Caver::Proto::ParticleComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ParticleComponent::ParticleComponent()
// source: libswordigo_v1.4.12.so.c:267912-267926 (impl)
// address: 0x00260be1
void __thiscall Caver::Proto::ParticleComponent::ParticleComponent(ParticleComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
                    // try { // try from 0041f3b0 to 0051f3bf has its CatchHandler @ 0041f4bc
  *(undefined ***)this = &PTR__ParticleComponent_007c8820;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}



// Caver::Proto::ParticleComponent::SharedCtor()



// Caver::Proto::ParticleComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:267927-267940 (impl)
// address: 0x00260c05
void __thiscall Caver::Proto::ParticleComponent::SharedCtor(ParticleComponent *this)

{
                    // try { // try from 0041f3c0 to 0051f4df has its CatchHandler @ 0041f2ec
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}



// Caver::Proto::ParticleComponent::ParticleComponent(Caver::Proto::ParticleComponent const&)



// Caver::Proto::ParticleComponent::ParticleComponent(Caver::Proto::ParticleComponent const&)
// source: libswordigo_v1.4.12.so.c:267941-267952 (impl)
// address: 0x00260c1d
void __thiscall
Caver::Proto::ParticleComponent::ParticleComponent
          (ParticleComponent *this,ParticleComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__ParticleComponent_007c8820;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  *(undefined8 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::ParticleComponent::MergeFrom(Caver::Proto::ParticleComponent const&)
// source: libswordigo_v1.4.12.so.c:267958-268017 (impl)
// address: 0x00260c61
void __thiscall
Caver::Proto::ParticleComponent::MergeFrom(ParticleComponent *this,ParticleComponent *param_1)

{
  ParticleComponent PVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3bda);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  PVar1 = param_1[0x1c];
  uVar5 = (uint)(byte)PVar1;
  if (PVar1 != (ParticleComponent)0x0) {
    if (((byte)PVar1 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x10);
      uVar6 = *(undefined8 *)(param_1 + 0x10);
                    // catch() { ... } // from try @ 0041f3b0 with catch @ 0041f4bc
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (puVar4 == &_default_texture_name_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
                    // try { // try from 0041f4e0 to 0051f517 has its CatchHandler @ 0041f520
        *(undefined8 **)(this + 0x10) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
                    // catch() { ... } // from try @ 0041f354 with catch @ 0041f4ec
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 0041f518 to 0051f523 has its CatchHandler @ 0041f2ec
                    // catch() { ... } // from try @ 0041f4e0 with catch @ 0041f520
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0041f5f4)


// Caver::Proto::ParticleComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:268068-268114 (impl)
// address: 0x00260d69
void __thiscall Caver::Proto::ParticleComponent::SharedDtor(ParticleComponent *this)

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
                    // try { // try from 0041f6d0 to 0051f6d3 has its CatchHandler @ 0041f744
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
                    // catch() { ... } // from try @ 0041f71c with catch @ 0041f67c
                    // catch() { ... } // from try @ 0041f79c with catch @ 0041f67c
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0041f7a0)


// Caver::Proto::ParticleComponent::Clear()
// source: libswordigo_v1.4.12.so.c:268206-268221 (impl)
// address: 0x00260df9
void __thiscall Caver::Proto::ParticleComponent::Clear(ParticleComponent *this)

{
  long *plVar1;
  
  if (this[0x1c] != (ParticleComponent)0x0) {
    if ((((byte)this[0x1c] & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_texture_name_)) {
                    // catch() { ... } // from try @ 0041f7fc with catch @ 0041f858
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    *(undefined4 *)(this + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::ParticleComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:268227-268324 (impl)
// address: 0x00260e31
void __thiscall
Caver::Proto::ParticleComponent::MergePartialFromCodedStream
          (ParticleComponent *this,CodedInputStream *param_1)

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
LAB_0041f8bc:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
                    // catch() { ... } // from try @ 0041f920 with catch @ 0041f8f0
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_0041f8fc;
LAB_0041f9e0:
      uVar7 = 1;
      goto LAB_0041f9e4;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_0041f9e0;
LAB_0041f8fc:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 != 1) {
                    // try { // try from 0041f90c to 0051f91f has its CatchHandler @ 0041f944
      if ((iVar5 != 2) || ((uVar8 & 7) != 5)) goto LAB_0041f9c4;
LAB_0041f984:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
      if ((uVar6 & 1) == 0) goto LAB_0041f9d8;
      *(uint *)(this + 0x18) = local_4c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
        goto LAB_0041f9e4;
      }
      goto LAB_0041f8bc;
    }
                    // try { // try from 0041f920 to 0051f947 has its CatchHandler @ 0041f8f0
    if ((uVar8 & 7) == 2) {
      psVar10 = *(string **)(this + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (psVar10 == (string *)&_default_texture_name_) {
                    // catch() { ... } // from try @ 0041f90c with catch @ 0041f944
        psVar10 = operator_new(8);
        *(undefined1 **)psVar10 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar10;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar10);
      if ((uVar6 & 1) == 0) goto LAB_0041f9d8;
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_0041f984;
      }
    }
    else {
LAB_0041f9c4:
      if ((uVar8 & 7) == 4) goto LAB_0041f9e0;
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
      if ((uVar6 & 1) == 0) {
LAB_0041f9d8:
                    // catch() { ... } // from try @ 0041faf8 with catch @ 0041f9d8
                    // catch() { ... } // from try @ 0041fc94 with catch @ 0041f9d8
        uVar7 = 0;
LAB_0041f9e4:
        if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
  } while( true );
}



// Caver::Proto::ParticleComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ParticleComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:268325-268398 (impl)
// const

void __thiscall
Caver::Proto::ParticleComponent::SerializeWithCachedSizes
          (ParticleComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
                    // try { // try from 0041fa74 to 0051fa87 has its CatchHandler @ 0041fbe8
  google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x18),param_1);
  return;
}



// Caver::Proto::ParticleComponent::ByteSize() const

void __thiscall Caver::Proto::ParticleComponent::ByteSize(ParticleComponent *this)

{
  ParticleComponent PVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  
                    // try { // try from 0041fa88 to 0051fa9f has its CatchHandler @ 0041fb84
  PVar1 = this[0x1c];
  uVar4 = (uint)(byte)PVar1;
  if (PVar1 == (ParticleComponent)0x0) {
    iVar2 = 0;
  }
  else {
    if (((byte)PVar1 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      plVar5 = *(long **)(this + 0x10);
      uVar3 = (uint)*(undefined8 *)(*plVar5 + -0x18);
                    // try { // try from 0041fab0 to 0051fabb has its CatchHandler @ 0041fbf8
      if (uVar3 < 0x80) {
        iVar2 = 1;
                    // try { // try from 0041fabc to 0051fac3 has its CatchHandler @ 0041fb68
      }
      else {
        iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        uVar4 = *(uint *)(this + 0x1c);
        uVar3 = (uint)*(undefined8 *)(*plVar5 + -0x18);
      }
      iVar2 = iVar2 + uVar3 + 1;
    }
    if ((uVar4 & 2) != 0) {
      iVar2 = iVar2 + 5;
    }
  }
  *(int *)(this + 8) = iVar2;
                    // try { // try from 0041faf4 to 0051faf7 has its CatchHandler @ 0041fbf8
                    // try { // try from 0041faf8 to 0051fc1b has its CatchHandler @ 0041f9d8
  return;
}



// Caver::Proto::ParticleComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::ParticleComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:268399-268406 (impl)
// address: 0x00260fbf
void Caver::Proto::ParticleComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ParticleComponent *in_x1;
  
  MergeFrom((ParticleComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::ParticleComponent::CopyFrom(Caver::Proto::ParticleComponent const&)
// source: libswordigo_v1.4.12.so.c:268412-268422 (impl)
// address: 0x00260fc3
void __thiscall
Caver::Proto::ParticleComponent::CopyFrom(ParticleComponent *this,ParticleComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::ParticleComponent::Swap(Caver::Proto::ParticleComponent*)
// source: libswordigo_v1.4.12.so.c:268438-268459 (impl)
// address: 0x00260fe9
void __thiscall
Caver::Proto::ParticleComponent::Swap(ParticleComponent *this,ParticleComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
                    // catch() { ... } // from try @ 0041fabc with catch @ 0041fb68
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
                    // catch() { ... } // from try @ 0041fa88 with catch @ 0041fb84
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


