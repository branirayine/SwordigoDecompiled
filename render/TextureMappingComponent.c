// Caver::TextureMappingComponent::TextureMappingComponent()
// source: libswordigo_v1.4.12.so.c:88427-88452 (impl)
// address: 0x001e3a6d
void __thiscall
Caver::TextureMappingComponent::TextureMappingComponent(TextureMappingComponent *this)

{
  TextureMappingComponent *pTVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (TextureMappingComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pTVar1 = this + 0x48;
  *(undefined8 *)pTVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bc078;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bc038;
  *(undefined8 *)(this + 0x50) = 0;
  *(TextureMappingComponent **)(this + 0x58) = pTVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined1 **)(this + 0x70) = &DAT_007fd2f8;
  *(undefined ***)this = &PTR__TextureMappingComponent_007bbf20;
  *(undefined8 *)(this + 0x78) = 0;
  *(TextureMappingComponent **)(this + 0x60) = pTVar1;
  *(undefined8 *)(this + 0x80) = 0x437a0000;
  *(undefined4 *)(this + 0x88) = 0;
  return;
}


// Caver::TextureMappingComponent::InitWithComponent(Caver::TextureMappingComponent const*)
// source: libswordigo_v1.4.12.so.c:88458-88469 (impl)
// address: 0x001e3ad9
void __thiscall
Caver::TextureMappingComponent::InitWithComponent
          (TextureMappingComponent *this,TextureMappingComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  FUN_0066a6a8(this + 0x70,param_1 + 0x70);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  return;
}


// Caver::TextureMappingComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:88553-88587 (impl)
// address: 0x001e3c25
void __thiscall Caver::TextureMappingComponent::Prepare(TextureMappingComponent *this)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  long lVar4;
  long *plVar5;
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
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::TextureMappingComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:88830-88860 (impl)
// address: 0x001e3e4d
void Caver::TextureMappingComponent::ValueForBindedProperty(int param_1)

{
  BindingValue *this;
  undefined4 in_w1;
  undefined4 in_register_0000400c;
  undefined4 *in_x8;
  
  this = (BindingValue *)(ulong)(uint)param_1;
  switch(in_w1) {
  case 0:
    BindingValue::ValueWithString(this + 0x70,(string *)CONCAT44(in_register_0000400c,in_w1));
    return;
  case 1:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0x80));
    return;
  case 2:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0x84));
    return;
  case 3:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0x88));
    return;
  default:
    *in_x8 = 0;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 2) = 0;
    *(undefined8 *)(in_x8 + 4) = 0;
    return;
  }
}


// Caver::TextureMappingComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:88901-88986 (impl)
// address: 0x001e3e91
void __thiscall
Caver::TextureMappingComponent::SetValueForBindedProperty
          (TextureMappingComponent *this,int param_1,BindingValue *param_2)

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
  switch(param_1) {
  case 0:
    psVar5 = (string *)TextureLibrary::sharedLibrary();
    FUN_0066a528(&local_50,*(undefined8 *)(param_2 + 8));
    TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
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
      FUN_0066a6a8(this + 0x70,&local_50);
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
      plVar6 = *(long **)(this + 0x78);
      *(long **)(this + 0x78) = local_48;
      if ((plVar6 != (long *)0x0) &&
         (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      if ((local_48 != (long *)0x0) &&
         (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*local_48 + 8))();
      }
    }
    break;
  case 1:
    *(undefined4 *)(this + 0x80) = **(undefined4 **)(param_2 + 8);
    break;
  case 2:
    *(undefined4 *)(this + 0x84) = **(undefined4 **)(param_2 + 8);
    break;
  case 3:
    *(undefined4 *)(this + 0x88) = **(undefined4 **)(param_2 + 8);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::TextureMappingComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:89108-89112 (impl)
undefined8 Caver::TextureMappingComponent::ShouldSave(void)

{
  return 1;
}


// Caver::TextureMappingComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:89118-89123 (impl)
bool __thiscall
Caver::TextureMappingComponent::ImplementsInterface(TextureMappingComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::TextureMappingComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:89129-89137 (impl)
void __thiscall
Caver::TextureMappingComponent::RegisterInterfaces
          (TextureMappingComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::TextureMappingComponent::Interface()
// source: libswordigo_v1.4.12.so.c:89163-89167 (impl)
code * Caver::TextureMappingComponent::Interface(void)

{
  return Interface;
}


// Caver::TextureMappingComponent::Create()
// source: libswordigo_v1.4.12.so.c:98956-98964 (impl)
TextureMappingComponent * Caver::TextureMappingComponent::Create(void)

{
  TextureMappingComponent *this;
  
  this = operator_new(0x90);
  TextureMappingComponent(this);
  return this;
}


// Caver::Proto::TextureMappingComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230235-230244 (impl)
// address: 0x00249c95
void __thiscall
Caver::Proto::TextureMappingComponent::InitAsDefaultInstance(TextureMappingComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


// Caver::Proto::TextureMappingComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230250-230257 (impl)
// address: 0x00249ca5
long Caver::Proto::TextureMappingComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::TextureMappingComponent::TextureMappingComponent()
// source: libswordigo_v1.4.12.so.c:243705-243716 (impl)
// address: 0x00253229
void __thiscall
Caver::Proto::TextureMappingComponent::TextureMappingComponent(TextureMappingComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  *(undefined ***)this = &PTR__TextureMappingComponent_007c7920;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::TextureMappingComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:243722-243731 (impl)
// address: 0x00253251
void __thiscall Caver::Proto::TextureMappingComponent::SharedCtor(TextureMappingComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  return;
}


// Caver::Proto::TextureMappingComponent::MergeFrom(Caver::Proto::TextureMappingComponent const&)
// source: libswordigo_v1.4.12.so.c:243757-243834 (impl)
// address: 0x002532b1
void __thiscall
Caver::Proto::TextureMappingComponent::MergeFrom
          (TextureMappingComponent *this,TextureMappingComponent *param_1)

{
  TextureMappingComponent *pTVar1;
  undefined4 uVar2;
  TextureMappingComponent TVar3;
  long lVar4;
  LogMessage *pLVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  Vector2 *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x15e8);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    TVar3 = param_1[0x28];
  }
  else {
    TVar3 = param_1[0x28];
  }
  if (TVar3 == (TextureMappingComponent)0x0) goto LAB_00409708;
  uVar7 = (uint)(byte)TVar3;
  if (((byte)TVar3 & 1) == 0) {
    if (((byte)TVar3 >> 1 & 1) != 0) {
LAB_004096a0:
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x28);
    }
  }
  else {
    puVar6 = *(undefined8 **)(this + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    if (puVar6 == &_default_texture_name_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x28);
    if ((uVar7 >> 1 & 1) != 0) goto LAB_004096a0;
  }
  if ((uVar7 >> 2 & 1) != 0) {
    this_00 = *(Vector2 **)(this + 0x20);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    if (this_00 == (Vector2 *)0x0) {
      this_00 = operator_new(0x18);
      Vector2::Vector2(this_00);
      *(Vector2 **)(this + 0x20) = this_00;
    }
    pTVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pTVar1 = param_1;
    }
    Vector2::MergeFrom(this_00,*(Vector2 **)(pTVar1 + 0x20));
  }
LAB_00409708:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::TextureMappingComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:243893-243935 (impl)
// address: 0x002533fd
void __thiscall Caver::Proto::TextureMappingComponent::SharedDtor(TextureMappingComponent *this)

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
  if ((default_instance_ != this) && (*(long **)(this + 0x20) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x20) + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::TextureMappingComponent::Clear()
// source: libswordigo_v1.4.12.so.c:243985-244007 (impl)
// address: 0x002534a9
void __thiscall Caver::Proto::TextureMappingComponent::Clear(TextureMappingComponent *this)

{
  TextureMappingComponent TVar1;
  long *plVar2;
  uint uVar3;
  
  TVar1 = this[0x28];
  uVar3 = (uint)(byte)TVar1;
  if (TVar1 != (TextureMappingComponent)0x0) {
    if ((((byte)TVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_texture_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x28);
    }
    *(undefined4 *)(this + 0x18) = 0;
    if (((uVar3 >> 2 & 1) != 0) && (*(Vector2 **)(this + 0x20) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x20));
    }
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::TextureMappingComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:244013-244141 (impl)
// address: 0x002534ed
void __thiscall
Caver::Proto::TextureMappingComponent::MergePartialFromCodedStream
          (TextureMappingComponent *this,CodedInputStream *param_1)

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
  Vector2 *this_00;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
LAB_00409aa0:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_00409ae0;
LAB_00409cbc:
      uVar7 = 1;
      goto LAB_00409cc8;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_00409cbc;
LAB_00409ae0:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 != 1) {
      if (iVar5 == 2) {
        if ((uVar8 & 7) == 5) {
LAB_00409b84:
          uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_5c);
          if ((uVar6 & 1) == 0) goto LAB_00409cc4;
          *(uint *)(this + 0x18) = local_5c;
          uVar8 = *(uint *)(this + 0x28) | 2;
          *(uint *)(this + 0x28) = uVar8;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
            goto LAB_00409bc8;
          }
        }
        else {
LAB_00409c18:
          if ((uVar8 & 7) == 4) goto LAB_00409cbc;
          uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
          if ((uVar6 & 1) == 0) {
LAB_00409cc4:
            uVar7 = 0;
            goto LAB_00409cc8;
          }
        }
      }
      else {
        if ((iVar5 != 3) || ((uVar8 & 7) != 2)) goto LAB_00409c18;
        uVar8 = *(uint *)(this + 0x28);
LAB_00409bc8:
        this_00 = *(Vector2 **)(this + 0x20);
        *(uint *)(this + 0x28) = uVar8 | 4;
        if (this_00 == (Vector2 *)0x0) {
          this_00 = operator_new(0x18);
          Vector2::Vector2(this_00);
          *(Vector2 **)(this + 0x20) = this_00;
        }
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_5c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar6 & 1) == 0) goto LAB_00409cc4;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00409cc4;
        iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
        uVar6 = Vector2::MergePartialFromCodedStream(this_00,param_1);
        if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00409cc4;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar7 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_00409cc8:
          if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar7);
          }
          return;
        }
      }
      goto LAB_00409aa0;
    }
    if ((uVar8 & 7) != 2) goto LAB_00409c18;
    psVar10 = *(string **)(this + 0x10);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    if (psVar10 == (string *)&_default_texture_name_) {
      psVar10 = operator_new(8);
      *(undefined1 **)psVar10 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar10;
    }
    uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar10);
    if ((uVar6 & 1) == 0) goto LAB_00409cc4;
    pcVar2 = *(char **)(param_1 + 8);
    if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
      *(char **)(param_1 + 8) = pcVar2 + 1;
      goto LAB_00409b84;
    }
  } while( true );
}


// Caver::Proto::TextureMappingComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:244146-244175 (impl)
// const

void __thiscall
Caver::Proto::TextureMappingComponent::SerializeWithCachedSizes
          (TextureMappingComponent *this,CodedOutputStream *param_1)

{
  TextureMappingComponent *pTVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x28);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pTVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pTVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pTVar1 + 0x20),param_1);
    return;
  }
  return;
}


// Caver::Proto::TextureMappingComponent::CopyFrom(Caver::Proto::TextureMappingComponent const&)
// source: libswordigo_v1.4.12.so.c:244254-244265 (impl)
// address: 0x002537a9
void __thiscall
Caver::Proto::TextureMappingComponent::CopyFrom
          (TextureMappingComponent *this,TextureMappingComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::TextureMappingComponent::Swap(Caver::Proto::TextureMappingComponent*)
// source: libswordigo_v1.4.12.so.c:244281-244307 (impl)
// address: 0x002537cf
void __thiscall
Caver::Proto::TextureMappingComponent::Swap
          (TextureMappingComponent *this,TextureMappingComponent *param_1)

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
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


