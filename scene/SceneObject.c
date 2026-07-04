// Caver::Proto::SceneObject::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:229957-229969 (impl)
// address: 0x00249a43
void __thiscall Caver::Proto::SceneObject::InitAsDefaultInstance(SceneObject *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x58) = uVar1;
  uVar1 = Rectangle::default_instance();
  *(undefined8 *)(this + 0x70) = uVar1;
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x80) = uVar1;
  return;
}


// Caver::Proto::SceneObject::default_instance()
// source: libswordigo_v1.4.12.so.c:232960-232967 (impl)
// address: 0x0024b4ed
long Caver::Proto::SceneObject::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SceneObject::Clear()
// source: libswordigo_v1.4.12.so.c:233166-233210 (impl)
// address: 0x0024b78d
void __thiscall Caver::Proto::SceneObject::Clear(SceneObject *this)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0x88);
  if ((uVar2 & 0xff) != 0) {
    if (((uVar2 & 1) != 0) && (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_template_name_)
       ) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x88);
    }
    if (((uVar2 >> 1 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x18), plVar1 != &_default_identifier_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x88);
    }
    if (((uVar2 >> 3 & 1) != 0) && (*(Vector2 **)(this + 0x58) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x58));
      uVar2 = *(uint *)(this + 0x88);
    }
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 0x68) = 0x3f800000;
    if (((uVar2 >> 7 & 1) != 0) && (*(Rectangle **)(this + 0x70) != (Rectangle *)0x0)) {
      Rectangle::Clear(*(Rectangle **)(this + 0x70));
      uVar2 = *(uint *)(this + 0x88);
    }
  }
  if ((((uVar2 & 0xff00) != 0) && (this[0x78] = (SceneObject)0x0, (uVar2 >> 9 & 1) != 0)) &&
     (*(Program **)(this + 0x80) != (Program *)0x0)) {
    Program::Clear(*(Program **)(this + 0x80));
  }
  if (0 < *(int *)(this + 0x28)) {
    lVar3 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x20) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x28));
  }
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  return;
}


// Caver::Proto::SceneObject::MergeFrom(Caver::Proto::SceneObject const&)
// source: libswordigo_v1.4.12.so.c:233428-233575 (impl)
// address: 0x0024baad
void __thiscall Caver::Proto::SceneObject::MergeFrom(SceneObject *this,SceneObject *param_1)

{
  SceneObject *pSVar1;
  undefined4 uVar2;
  SceneObject SVar3;
  long lVar4;
  LogMessage *pLVar5;
  Type *this_00;
  undefined8 *puVar6;
  uint uVar7;
  Program *this_01;
  undefined8 uVar8;
  Vector2 *this_02;
  Rectangle *this_03;
  Component *pCVar9;
  long lVar10;
  LogFinisher aLStack_70 [8];
  LogMessage aLStack_68 [32];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_68,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x750);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_68,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_70,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_68);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x20),*(int *)(param_1 + 0x28) + *(int *)(this + 0x28))
  ;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar10 = 0;
    do {
      pCVar9 = *(Component **)(*(long *)(param_1 + 0x20) + lVar10 * 8);
      this_00 = google::protobuf::internal::RepeatedPtrFieldBase::Add<>
                          ((RepeatedPtrFieldBase *)(this + 0x20));
      Component::MergeFrom((Component *)this_00,pCVar9);
      lVar10 = lVar10 + 1;
    } while (lVar10 < *(int *)(param_1 + 0x28));
  }
  uVar7 = *(uint *)(param_1 + 0x88);
  if ((uVar7 & 0xff) != 0) {
    if ((uVar7 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x10);
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 1;
      if (puVar6 == &_default_template_name_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar7 >> 1 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x18);
      uVar8 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 2;
      if (puVar6 == &_default_identifier_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar7 >> 3 & 1) != 0) {
      this_02 = *(Vector2 **)(this + 0x58);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 8;
      if (this_02 == (Vector2 *)0x0) {
        this_02 = operator_new(0x18);
        Vector2::Vector2(this_02);
        *(Vector2 **)(this + 0x58) = this_02;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x58) != 0) {
        pSVar1 = param_1;
      }
      Vector2::MergeFrom(this_02,*(Vector2 **)(pSVar1 + 0x58));
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar7 >> 4 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x60);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x10;
      *(undefined4 *)(this + 0x60) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar7 >> 5 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 100);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x20;
      *(undefined4 *)(this + 100) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar7 >> 6 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x68);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x40;
      *(undefined4 *)(this + 0x68) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar7 >> 7 & 1) != 0) {
      this_03 = *(Rectangle **)(this + 0x70);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x80;
      if (this_03 == (Rectangle *)0x0) {
        this_03 = operator_new(0x20);
        Rectangle::Rectangle(this_03);
        *(Rectangle **)(this + 0x70) = this_03;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x70) != 0) {
        pSVar1 = param_1;
      }
      Rectangle::MergeFrom(this_03,*(Rectangle **)(pSVar1 + 0x70));
      uVar7 = *(uint *)(param_1 + 0x88);
    }
  }
  if ((uVar7 & 0xff00) != 0) {
    if ((uVar7 >> 8 & 1) != 0) {
      SVar3 = param_1[0x78];
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x100;
      this[0x78] = SVar3;
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar7 >> 9 & 1) != 0) {
      this_01 = *(Program **)(this + 0x80);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x200;
      if (this_01 == (Program *)0x0) {
        this_01 = operator_new(0x30);
        Program::Program(this_01);
        *(Program **)(this + 0x80) = this_01;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x80) != 0) {
        pSVar1 = param_1;
      }
      Program::MergeFrom(this_01,*(Program **)(pSVar1 + 0x80));
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::SceneObject::SceneObject()
// source: libswordigo_v1.4.12.so.c:234717-234735 (impl)
// address: 0x0024caad
void __thiscall Caver::Proto::SceneObject::SceneObject(SceneObject *this)

{
  *(SceneObject **)(this + 0x20) = this + 0x38;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SceneObject_007c73f8;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (SceneObject)0x0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 **)(this + 0x18) = &_default_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_template_name_;
  *(undefined4 *)(this + 0x88) = 0;
  return;
}


// Caver::Proto::SceneObject::SharedCtor()
// source: libswordigo_v1.4.12.so.c:234741-234755 (impl)
// address: 0x0024cb15
void __thiscall Caver::Proto::SceneObject::SharedCtor(SceneObject *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (SceneObject)0x0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined8 **)(this + 0x18) = &_default_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_template_name_;
  *(undefined4 *)(this + 0x88) = 0;
  return;
}


// Caver::Proto::SceneObject::SceneObject(Caver::Proto::SceneObject const&)
// source: libswordigo_v1.4.12.so.c:234761-234780 (impl)
// address: 0x0024cb49
void __thiscall Caver::Proto::SceneObject::SceneObject(SceneObject *this,SceneObject *param_1)

{
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SceneObject_007c73f8;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (SceneObject)0x0;
  *(undefined8 *)(this + 0x80) = 0;
  *(SceneObject **)(this + 0x20) = this + 0x38;
  *(undefined8 **)(this + 0x18) = &_default_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_template_name_;
  *(undefined4 *)(this + 0x88) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::SceneObject::SharedDtor()
// source: libswordigo_v1.4.12.so.c:234823-234893 (impl)
// address: 0x0024cc1d
void __thiscall Caver::Proto::SceneObject::SharedDtor(SceneObject *this)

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
  if ((plVar5 != &_default_template_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_identifier_) && (plVar5 != (long *)0x0)) {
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
  if (default_instance_ != this) {
    if (*(long **)(this + 0x58) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x58) + 8))();
    }
    if (*(long **)(this + 0x70) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x70) + 8))();
    }
    if (*(long **)(this + 0x80) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x80) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::SceneObject::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:234949-235278 (impl)
// address: 0x0024cd3d
void __thiscall
Caver::Proto::SceneObject::MergePartialFromCodedStream(SceneObject *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  Type *this_00;
  undefined8 uVar5;
  ulong uVar6;
  string *psVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  Vector2 *this_01;
  Rectangle *this_02;
  Program *this_03;
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
LAB_003fe5ec:
  pbVar10 = *(byte **)(param_1 + 8);
  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar10, -1 < (char)bVar1)) {
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar1 == 0) goto LAB_003fec6c;
LAB_003fe62c:
    uVar3 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar3 & 7) == 2) {
        psVar7 = *(string **)(this + 0x10);
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 1;
        if (psVar7 == (string *)&_default_template_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar7;
        }
        uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar6 & 1) == 0) goto LAB_003fec64;
        pcVar9 = *(char **)(param_1 + 8);
        if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar9 + 1;
          goto LAB_003fe71c;
        }
        goto LAB_003fe5ec;
      }
      break;
    case 2:
      if ((uVar3 & 7) == 2) {
LAB_003fe71c:
        psVar7 = *(string **)(this + 0x18);
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 2;
        if (psVar7 == (string *)&_default_identifier_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x18) = psVar7;
        }
        uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar6 & 1) == 0) goto LAB_003fec64;
        pcVar9 = *(char **)(param_1 + 8);
        if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '\x1a')) {
          do {
            *(char **)(param_1 + 8) = pcVar9 + 1;
LAB_003fe7ec:
            this_00 = google::protobuf::internal::RepeatedPtrFieldBase::Add<>
                                ((RepeatedPtrFieldBase *)(this + 0x20));
            pbVar10 = *(byte **)(param_1 + 8);
            if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
              local_6c = (uint)*pbVar10;
              *(byte **)(param_1 + 8) = pbVar10 + 1;
            }
            else {
              uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_6c);
              if ((uVar6 & 1) == 0) goto LAB_003fec64;
            }
            iVar4 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar4 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003fec64;
            iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
            uVar6 = Component::MergePartialFromCodedStream((Component *)this_00,param_1);
            if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003fec64;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar9 = *(char **)(param_1 + 8);
            if (*(char **)(param_1 + 0x10) <= pcVar9) goto LAB_003fe5ec;
          } while (*pcVar9 == '\x1a');
          if (*pcVar9 == '\"') {
            *(char **)(param_1 + 8) = pcVar9 + 1;
            goto LAB_003fe8c0;
          }
        }
        goto LAB_003fe5ec;
      }
      break;
    case 3:
      if ((uVar3 & 7) == 2) goto LAB_003fe7ec;
      break;
    case 4:
      if ((uVar3 & 7) == 2) {
LAB_003fe8c0:
        this_01 = *(Vector2 **)(this + 0x58);
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 8;
        if (this_01 == (Vector2 *)0x0) {
          this_01 = operator_new(0x18);
          Vector2::Vector2(this_01);
          *(Vector2 **)(this + 0x58) = this_01;
        }
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_6c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_003fec64;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x3c)) {
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar6 = Vector2::MergePartialFromCodedStream(this_01,param_1);
          if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003fec64;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar9 = *(char **)(param_1 + 8);
          if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '-')) {
            *(char **)(param_1 + 8) = pcVar9 + 1;
            goto LAB_003fe998;
          }
          goto LAB_003fe5ec;
        }
        goto LAB_003fec64;
      }
      break;
    case 5:
      if ((uVar3 & 7) == 5) {
LAB_003fe998:
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_6c);
        if ((uVar6 & 1) == 0) goto LAB_003fec64;
        *(uint *)(this + 0x60) = local_6c;
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x10;
        pcVar9 = *(char **)(param_1 + 8);
        if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '5')) {
          *(char **)(param_1 + 8) = pcVar9 + 1;
          goto LAB_003fe9dc;
        }
        goto LAB_003fe5ec;
      }
      break;
    case 6:
      if ((uVar3 & 7) == 5) {
LAB_003fe9dc:
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_6c);
        if ((uVar6 & 1) == 0) goto LAB_003fec64;
        *(uint *)(this + 100) = local_6c;
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x20;
        pcVar9 = *(char **)(param_1 + 8);
        if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '=')) {
          *(char **)(param_1 + 8) = pcVar9 + 1;
          goto LAB_003fea20;
        }
        goto LAB_003fe5ec;
      }
      break;
    case 7:
      if ((uVar3 & 7) == 5) {
LAB_003fea20:
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_6c);
        if ((uVar6 & 1) == 0) goto LAB_003fec64;
        *(uint *)(this + 0x68) = local_6c;
        uVar3 = *(uint *)(this + 0x88) | 0x40;
        *(uint *)(this + 0x88) = uVar3;
        pcVar9 = *(char **)(param_1 + 8);
        if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == 'B')) {
          *(char **)(param_1 + 8) = pcVar9 + 1;
          goto LAB_003fea64;
        }
        goto LAB_003fe5ec;
      }
      break;
    case 8:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x88);
LAB_003fea64:
        this_02 = *(Rectangle **)(this + 0x70);
        *(uint *)(this + 0x88) = uVar3 | 0x80;
        if (this_02 == (Rectangle *)0x0) {
          this_02 = operator_new(0x20);
          Rectangle::Rectangle(this_02);
          *(Rectangle **)(this + 0x70) = this_02;
        }
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_6c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_003fec64;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x3c)) {
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar6 = Rectangle::MergePartialFromCodedStream(this_02,param_1);
          if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003fec64;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          if ((pbVar10 < pbVar8) && (*pbVar10 == 0x48)) {
            pbVar10 = pbVar10 + 1;
            *(byte **)(param_1 + 8) = pbVar10;
            if (pbVar10 < pbVar8) goto LAB_003fe7d0;
            goto LAB_003feb40;
          }
          goto LAB_003fe5ec;
        }
        goto LAB_003fec64;
      }
      break;
    case 9:
      if ((uVar6 & 7) != 0) break;
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if (pbVar10 < pbVar8) {
LAB_003fe7d0:
        if ((char)*pbVar10 < '\0') goto LAB_003feb40;
        pbVar11 = pbVar10 + 1;
        local_6c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar11;
      }
      else {
LAB_003feb40:
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar6 & 1) == 0) goto LAB_003fec64;
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
      }
      this[0x78] = (SceneObject)(local_6c != 0);
      uVar3 = *(uint *)(this + 0x88) | 0x100;
      *(uint *)(this + 0x88) = uVar3;
      if ((pbVar11 < pbVar8) && (*pbVar11 == 0x52)) {
        *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_003feb8c:
        this_03 = *(Program **)(this + 0x80);
        *(uint *)(this + 0x88) = uVar3 | 0x200;
        if (this_03 == (Program *)0x0) {
          this_03 = operator_new(0x30);
          Program::Program(this_03);
          *(Program **)(this + 0x80) = this_03;
        }
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_6c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_003fec64;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003fec64;
        iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
        uVar6 = Program::MergePartialFromCodedStream(this_03,param_1);
        if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003fec64;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003fec70:
          if (*(long *)(lVar2 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      goto LAB_003fe5ec;
    case 10:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x88);
        goto LAB_003feb8c;
      }
      break;
    default:
      if ((uVar3 & 7) == 4) goto LAB_003fec6c;
      goto LAB_003fe7b4;
    }
    if ((uVar3 & 7) != 4) {
LAB_003fe7b4:
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar6 & 1) != 0) goto LAB_003fe5ec;
LAB_003fec64:
      uVar5 = 0;
      goto LAB_003fec70;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_003fe62c;
  }
LAB_003fec6c:
  uVar5 = 1;
  goto LAB_003fec70;
}


// Caver::Proto::SceneObject::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:235283-235354 (impl)
// const

void __thiscall
Caver::Proto::SceneObject::SerializeWithCachedSizes(SceneObject *this,CodedOutputStream *param_1)

{
  SceneObject *pSVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0x88);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
  }
  if (0 < *(int *)(this + 0x28)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (3,*(MessageLite **)(*(long *)(this + 0x20) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x28));
  }
  uVar2 = *(uint *)(this + 0x88);
  if ((uVar2 >> 3 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x58) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (4,*(MessageLite **)(pSVar1 + 0x58),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x60),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 100),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 0x68),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x70) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (8,*(MessageLite **)(pSVar1 + 0x70),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(9,(bool)this[0x78],param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 9 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x80) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (10,*(MessageLite **)(pSVar1 + 0x80),param_1);
    return;
  }
  return;
}


// Caver::Proto::SceneObject::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:235487-235494 (impl)
// address: 0x0024d555
void Caver::Proto::SceneObject::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SceneObject *in_x1;
  
  MergeFrom((SceneObject *)param_1,in_x1);
  return;
}


// Caver::Proto::SceneObject::CopyFrom(Caver::Proto::SceneObject const&)
// source: libswordigo_v1.4.12.so.c:235500-235509 (impl)
// address: 0x0024d559
void __thiscall Caver::Proto::SceneObject::CopyFrom(SceneObject *this,SceneObject *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SceneObject::Swap(Caver::Proto::SceneObject*)
// source: libswordigo_v1.4.12.so.c:235538-235583 (impl)
// address: 0x0024d5a7
void __thiscall Caver::Proto::SceneObject::Swap(SceneObject *this,SceneObject *param_1)

{
  undefined4 uVar1;
  SceneObject SVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
    uVar3 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    uVar1 = *(undefined4 *)(this + 100);
    *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 100) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    SVar2 = this[0x78];
    this[0x78] = param_1[0x78];
    param_1[0x78] = SVar2;
    uVar3 = *(undefined8 *)(this + 0x80);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x88);
    *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::SceneObject::SceneObject()
// source: libswordigo_v1.4.12.so.c:486725-486778 (impl)
// address: 0x002ef891
void __thiscall Caver::SceneObject::SceneObject(SceneObject *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined2 *)(this + 0x18) = 1;
  this[0xf3] = (SceneObject)0x1;
  this[0x44] = (SceneObject)0x0;
  *(undefined ***)this = &PTR__SceneObject_007d4ce0;
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007d4d40;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined1 **)(this + 0x50) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x88) = uVar1;
  uVar2 = NEON_fmov(0xc1200000,4);
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0xac) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  uVar1 = NEON_fmov(0x41a00000,4);
  this[0x90] = (SceneObject)0x0;
  this[0xb4] = (SceneObject)0x0;
  this[0xe8] = (SceneObject)0x0;
  this[0xf2] = (SceneObject)0x0;
  *(undefined2 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  this[0xf4] = (SceneObject)0x0;
  *(undefined8 *)(this + 0x10c) = 0;
  *(undefined8 *)(this + 0x114) = 0;
  this[0x108] = (SceneObject)0x0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x94) = uVar2;
  *(undefined8 *)(this + 0x9c) = uVar1;
  *(SceneObject **)(this + 0x100) = this;
  return;
}


// Caver::SceneObject::RemoveFromAllGroups(bool)
// source: libswordigo_v1.4.12.so.c:486889-487060 (impl)
// address: 0x002efa55
void __thiscall Caver::SceneObject::RemoveFromAllGroups(SceneObject *this,bool param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  SceneObjectGroup *this_00;
  int *piVar8;
  long lVar9;
  SceneObject *pSVar10;
  ulong uVar11;
  float fVar12;
  SceneObject *local_70;
  long local_68;
  
                    // try { // try from 0056f208 to 0066f20b has its CatchHandler @ 0056f320
  lVar4 = tpidr_el0;
                    // try { // try from 0056f20c to 0066f2a3 has its CatchHandler @ 0056f1d0
  local_68 = *(long *)(lVar4 + 0x28);
  lVar9 = *(long *)(this + 0x30);
  if (lVar9 != 0) {
    lVar3 = *(long *)(lVar9 + 200) - (long)*(undefined8 **)(lVar9 + 0xc0);
    if (lVar3 != 0) {
      plVar5 = (long *)**(undefined8 **)(lVar9 + 0xc0);
      uVar11 = lVar3 >> 3;
      uVar6 = (**(code **)(*plVar5 + 0xd0))(plVar5,4,this);
      if ((1 < uVar11) && ((uVar6 & 1) == 0)) {
        uVar6 = 1;
        do {
          plVar5 = *(long **)(*(long *)(lVar9 + 0xc0) + uVar6 * 8);
          uVar7 = (**(code **)(*plVar5 + 0xd0))(plVar5,4,this);
          uVar6 = uVar6 + 1;
          if (uVar11 <= uVar6) break;
        } while ((uVar7 & 1) == 0);
      }
    }
    *(undefined8 *)(this + 0x30) = 0;
    SceneObjectGroup::RemoveObject(*(SceneObjectGroup **)(lVar9 + 0x38),this);
  }
  this_00 = *(SceneObjectGroup **)(this + 0x38);
  if (this_00 != (SceneObjectGroup *)0x0) {
    lVar9 = (long)*(int *)(this_00 + 0x38);
                    // try { // try from 0056f2a4 to 0066f2af has its CatchHandler @ 0056f334
    if (*(int *)(this_00 + 0x38) < 1) {
      *(undefined8 *)(this + 0x38) = 0;
    }
    else {
      do {
        pSVar10 = *(SceneObject **)(*(long *)(this_00 + 0x40) + (lVar9 + -1) * 8);
        if (pSVar10 != this) {
          lVar3 = *(long *)(this + 200) - (long)*(undefined8 **)(this + 0xc0);
          if (lVar3 != 0) {
            plVar5 = (long *)**(undefined8 **)(this + 0xc0);
            uVar11 = lVar3 >> 3;
            uVar6 = (**(code **)(*plVar5 + 0xd0))(plVar5,4,pSVar10);
            if ((1 < uVar11) && ((uVar6 & 1) == 0)) {
              uVar6 = 1;
              do {
                plVar5 = *(long **)(*(long *)(this + 0xc0) + uVar6 * 8);
                uVar7 = (**(code **)(*plVar5 + 0xd0))(plVar5,4,pSVar10);
                    // catch() { ... } // from try @ 0056f208 with catch @ 0056f320
                uVar6 = uVar6 + 1;
                if (uVar11 <= uVar6) break;
              } while ((uVar7 & 1) == 0);
            }
            this_00 = *(SceneObjectGroup **)(this + 0x38);
          }
                    // catch() { ... } // from try @ 0056f2a4 with catch @ 0056f334
          *(undefined8 *)(pSVar10 + 0x30) = 0;
          SceneObjectGroup::RemoveObject(this_00,pSVar10);
          if (param_1) {
                    // try { // try from 0056f358 to 0066f37f has its CatchHandler @ 0056f388
            if (ABS(*(float *)(this + 0x70) - *(float *)(pSVar10 + 0x70)) <= 0.0001) {
              fVar12 = *(float *)(this + 0x74);
                    // try { // try from 0056f380 to 0066f38b has its CatchHandler @ 0056f1d0
              if (0.0001 < ABS(fVar12 - *(float *)(pSVar10 + 0x74))) goto LAB_0056f388;
            }
            else {
              fVar12 = *(float *)(this + 0x74);
LAB_0056f388:
                    // catch() { ... } // from try @ 0056f358 with catch @ 0056f388
              *(float *)(pSVar10 + 0x70) = *(float *)(this + 0x70);
              *(float *)(pSVar10 + 0x74) = fVar12;
                    // try { // try from 0056f394 to 0066f3bf has its CatchHandler @ 0056f394
                    // catch() { ... } // from try @ 0056f394 with catch @ 0056f394
                    // catch() { ... } // from try @ 0056f3e0 with catch @ 0056f394
                    // catch() { ... } // from try @ 0056f408 with catch @ 0056f394
                    // catch() { ... } // from try @ 0056f488 with catch @ 0056f394
                    // catch() { ... } // from try @ 0056f5e0 with catch @ 0056f394
              if (pSVar10[0xb4] == (SceneObject)0x0) {
                if (*(Scene **)(pSVar10 + 0x20) != (Scene *)0x0) {
                  *(int *)(pSVar10 + 8) = *(int *)(pSVar10 + 8) + 1;
                  local_70 = pSVar10;
                  Scene::RegisterObjectForWorldBoundsUpdate
                            (*(Scene **)(pSVar10 + 0x20),(intrusive_ptr *)&local_70);
                    // try { // try from 0056f3c0 to 0066f3d3 has its CatchHandler @ 0056f670
                  if ((local_70 != (SceneObject *)0x0) &&
                     (iVar2 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar2 + -1,
                     iVar2 + -1 == 0)) {
                    // try { // try from 0056f3d8 to 0066f3df has its CatchHandler @ 0056f5fc
                    (**(code **)(*(long *)local_70 + 8))();
                  }
                }
                pSVar10[0xb4] = (SceneObject)0x1;
              }
            }
                    // try { // try from 0056f3e0 to 0066f403 has its CatchHandler @ 0056f394
            pSVar10[0xe8] = (SceneObject)0x1;
          }
        }
        this_00 = *(SceneObjectGroup **)(this + 0x38);
        bVar1 = 1 < lVar9;
        lVar9 = lVar9 + -1;
      } while (bVar1);
      *(undefined8 *)(this + 0x38) = 0;
      if (this_00 == (SceneObjectGroup *)0x0) goto LAB_0056f420;
    }
                    // try { // try from 0056f404 to 0066f407 has its CatchHandler @ 0056f5e8
    iVar2 = *(int *)(this_00 + 8);
                    // try { // try from 0056f408 to 0066f433 has its CatchHandler @ 0056f394
    *(int *)(this_00 + 8) = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*(long *)this_00 + 8))();
    }
  }
LAB_0056f420:
  piVar8 = *(int **)(this + 0x28);
  if (piVar8 != (int *)0x0) {
    iVar2 = *piVar8;
    lVar9 = (long)iVar2;
                    // try { // try from 0056f434 to 0066f43f has its CatchHandler @ 0056f54c
    if ((0 < iVar2) &&
       (SceneObjectGroup::RemoveObject
                  (*(SceneObjectGroup **)(*(long *)(piVar8 + 2) + lVar9 * 8 + -8),this), iVar2 != 1)
       ) {
      do {
                    // try { // try from 0056f460 to 0066f487 has its CatchHandler @ 0056f53c
        SceneObjectGroup::RemoveObject
                  (*(SceneObjectGroup **)(*(long *)(*(long *)(this + 0x28) + 8) + lVar9 * 8 + -0x10)
                   ,this);
        lVar9 = lVar9 + -1;
      } while (1 < lVar9);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    // try { // try from 0056f488 to 0066f56f has its CatchHandler @ 0056f394
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObject::~SceneObject()

void __thiscall Caver::SceneObject::~SceneObject(SceneObject *this)

{
  ~SceneObject(this);
  operator_delete(this);
  return;
}



// Caver::SceneObject::InitWithTemplate(boost::intrusive_ptr<Caver::ObjectTemplate> const&)



// Caver::SceneObject::InitWithTemplate(boost::intrusive_ptr<Caver::ObjectTemplate> const&)
// source: libswordigo_v1.4.12.so.c:487061-487221 (impl)
// address: 0x002efb53
void __thiscall Caver::SceneObject::InitWithTemplate(SceneObject *this,intrusive_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  long *plVar11;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 0056f460 with catch @ 0056f53c
  lVar8 = *(long *)param_1;
  if (lVar8 != 0) {
                    // catch() { ... } // from try @ 0056f434 with catch @ 0056f54c
    *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0x48);
  *(long *)(this + 0x48) = lVar8;
                    // try { // try from 0056f570 to 0066f5df has its CatchHandler @ 0056f5e4
  if ((plVar5 != (long *)0x0) &&
     (iVar7 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar7, iVar7 == 0)) {
    (**(code **)(*plVar5 + 8))();
    lVar8 = *(long *)(this + 0x48);
  }
  plVar5 = *(long **)(lVar8 + 0xc0);
  plVar1 = *(long **)(lVar8 + 200);
  if (plVar5 != plVar1) {
    bVar3 = false;
    do {
      plVar6 = (long *)*plVar5;
      if (*(int *)((long)plVar6 + 0x24) == 0) {
        if (*(long **)(this + 0xc0) != *(long **)(this + 200)) {
          plVar11 = *(long **)(this + 0xc0);
          do {
            plVar9 = plVar11 + 1;
            if (*(int *)(*plVar11 + 0x20) == (int)plVar6[4]) {
              if (*plVar11 != 0) goto LAB_0056f63c;
              break;
            }
            plVar11 = plVar9;
          } while (*(long **)(this + 200) != plVar9);
        }
        local_50 = (long *)(**(code **)(*plVar6 + 0x10))();
        *(undefined1 *)(local_50 + 6) = 1;
                    // try { // try from 0056f5e0 to 0066f673 has its CatchHandler @ 0056f394
        pcVar10 = *(code **)(*(long *)this + 0x48);
                    // catch() { ... } // from try @ 0056f570 with catch @ 0056f5e4
                    // catch() { ... } // from try @ 0056f404 with catch @ 0056f5e8
        if (local_50 != (long *)0x0) {
          *(int *)(local_50 + 1) = (int)local_50[1] + 1;
        }
                    // catch() { ... } // from try @ 0056f3d8 with catch @ 0056f5fc
        (*pcVar10)(this,&local_50);
        if ((local_50 != (long *)0x0) &&
           (iVar7 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar7, iVar7 == 0)) {
          (**(code **)(*local_50 + 8))();
        }
      }
      else {
        bVar3 = true;
      }
LAB_0056f63c:
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar1);
    if (bVar3) {
      plVar1 = *(long **)(*(long *)(this + 0x48) + 200);
      for (plVar5 = *(long **)(*(long *)(this + 0x48) + 0xc0); plVar5 != plVar1; plVar5 = plVar5 + 1
          ) {
        plVar6 = (long *)*plVar5;
        iVar7 = *(int *)((long)plVar6 + 0x24);
        if (iVar7 != 0) {
          puVar4 = *(undefined8 **)(this + 0xc0);
                    // catch() { ... } // from try @ 0056f3c0 with catch @ 0056f670
          do {
            if (puVar4 == *(undefined8 **)(this + 200)) goto LAB_0056f728;
            plVar11 = (long *)*puVar4;
                    // try { // try from 0056f67c to 0066f6b7 has its CatchHandler @ 0056f67c
                    // catch() { ... } // from try @ 0056f67c with catch @ 0056f67c
                    // catch() { ... } // from try @ 0056f6c0 with catch @ 0056f67c
                    // catch() { ... } // from try @ 0056f764 with catch @ 0056f67c
                    // catch() { ... } // from try @ 0056f878 with catch @ 0056f67c
            puVar4 = puVar4 + 1;
          } while ((int)plVar11[4] != iVar7);
          if (plVar11 != (long *)0x0) {
            iVar7 = (int)plVar11[1] + 1;
            *(int *)(plVar11 + 1) = iVar7;
            if ((char)plVar11[6] != '\0') {
              local_50 = (long *)(**(code **)(*plVar6 + 0x10))();
                    // try { // try from 0056f6b8 to 0066f6bf has its CatchHandler @ 0056f884
              *(undefined1 *)(local_50 + 6) = 1;
                    // try { // try from 0056f6c0 to 0066f703 has its CatchHandler @ 0056f67c
              pcVar10 = *(code **)(*(long *)this + 0x48);
              if (local_50 != (long *)0x0) {
                *(int *)(local_50 + 1) = (int)local_50[1] + 1;
              }
              (*pcVar10)(this,&local_50);
              if ((local_50 != (long *)0x0) &&
                 (iVar7 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar7, iVar7 == 0)) {
                    // try { // try from 0056f704 to 0066f71b has its CatchHandler @ 0056f7e4
                (**(code **)(*local_50 + 8))();
              }
              iVar7 = (int)plVar11[1];
            }
            *(int *)(plVar11 + 1) = iVar7 + -1;
            if (iVar7 + -1 == 0) {
              (**(code **)(*plVar11 + 8))(plVar11);
            }
          }
        }
LAB_0056f728:
      }
    }
  }
                    // try { // try from 0056f73c to 0066f763 has its CatchHandler @ 0056f7d4
  SetInstanceScaling(this,*(float *)(this + 0x88));
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0056f764 to 0066f807 has its CatchHandler @ 0056f67c
  return;
}



// Caver::SceneObject::ComponentWithIdentifier(int) const

long __thiscall Caver::SceneObject::ComponentWithIdentifier(SceneObject *this,int param_1)

{
  long *plVar1;
  long *plVar2;
  
                    // try { // try from 0056f808 to 0066f877 has its CatchHandler @ 0056f880
  plVar1 = *(long **)(this + 0xc0);
  if (*(long **)(this + 0xc0) == *(long **)(this + 200)) {
    return 0;
  }
  do {
    plVar2 = plVar1 + 1;
    if (*(int *)(*plVar1 + 0x20) == param_1) {
      return *plVar1;
    }
    plVar1 = plVar2;
  } while (*(long **)(this + 200) != plVar2);
  return 0;
}



// Caver::SceneObject::AddComponent(Caver::Component*)



// Caver::SceneObject::AddComponent(Caver::Component*)
// source: libswordigo_v1.4.12.so.c:487222-487261 (impl)
// address: 0x002efc75
void __thiscall Caver::SceneObject::AddComponent(SceneObject *this,Component *param_1)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  Component *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pcVar3 = *(code **)(*(long *)this + 0x48);
  if (param_1 != (Component *)0x0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  local_30 = param_1;
                    // try { // try from 0056f878 to 0066f897 has its CatchHandler @ 0056f67c
  (*pcVar3)(this,&local_30);
                    // catch() { ... } // from try @ 0056f808 with catch @ 0056f880
                    // catch() { ... } // from try @ 0056f6b8 with catch @ 0056f884
  if ((local_30 != (Component *)0x0) &&
     (iVar1 = *(int *)(local_30 + 8), *(int *)(local_30 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_30 + 8))();
  }
                    // try { // try from 0056f8a0 to 0066f8cf has its CatchHandler @ 0056f8a0
                    // catch() { ... } // from try @ 0056f8a0 with catch @ 0056f8a0
                    // catch() { ... } // from try @ 0056f8d4 with catch @ 0056f8a0
                    // catch() { ... } // from try @ 0056f954 with catch @ 0056f8a0
                    // catch() { ... } // from try @ 0056fa68 with catch @ 0056f8a0
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObject::SetInstanceScaling(float)



// Caver::SceneObject::SetInstanceScaling(float)
// source: libswordigo_v1.4.12.so.c:487262-487304 (impl)
// address: 0x002efce9
void __thiscall Caver::SceneObject::SetInstanceScaling(SceneObject *this,float param_1)

{
  int iVar1;
  long lVar2;
  SceneObject *local_30;
  long local_28;
  
                    // try { // try from 0056f900 to 0066f90b has its CatchHandler @ 0056f9d4
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  *(float *)(this + 0x88) = param_1;
  if (*(long *)(this + 0x48) != 0) {
                    // try { // try from 0056f92c to 0066f953 has its CatchHandler @ 0056f9c4
    param_1 = *(float *)(*(long *)(this + 0x48) + 0x130) * param_1;
  }
                    // try { // try from 0056f954 to 0066f9f7 has its CatchHandler @ 0056f8a0
  if ((0.0001 < ABS(param_1 - *(float *)(this + 0x8c))) &&
     (*(float *)(this + 0x8c) = param_1, this[0xb4] == (SceneObject)0x0)) {
    if (*(Scene **)(this + 0x20) != (Scene *)0x0) {
      *(int *)(this + 8) = *(int *)(this + 8) + 1;
      local_30 = this;
      Scene::RegisterObjectForWorldBoundsUpdate(*(Scene **)(this + 0x20),(intrusive_ptr *)&local_30)
      ;
      if ((local_30 != (SceneObject *)0x0) &&
         (iVar1 = *(int *)(local_30 + 8), *(int *)(local_30 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
        (**(code **)(*(long *)local_30 + 8))();
      }
    }
    this[0xb4] = (SceneObject)0x1;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 0056f92c with catch @ 0056f9c4
  __stack_chk_fail();
}



// Caver::SceneObject::UpdateFromTemplate()



// Caver::SceneObject::UpdateFromTemplate()
// source: libswordigo_v1.4.12.so.c:487305-487447 (impl)
// address: 0x002efd3d
void __thiscall Caver::SceneObject::UpdateFromTemplate(SceneObject *this)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  bool bVar7;
  code *pcVar8;
  long *plVar9;
  SceneObject *local_70;
  SceneObject *local_68;
  long *local_60;
  long *local_58;
  long *plStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (*(long *)(this + 0x48) == 0) goto LAB_0056fc2c;
  local_58 = (long *)0x0;
  plStack_50 = (long *)0x0;
  local_60 = (long *)0x0;
  plVar9 = *(long **)(this + 0xc0);
  plVar1 = *(long **)(this + 200);
  if (plVar9 == plVar1) {
LAB_0056fb0c:
    bVar7 = false;
                    // try { // try from 0056fb18 to 0066fb3f has its CatchHandler @ 0056fb48
    *(int *)(this + 8) = *(int *)(this + 8) + 1;
  }
  else {
    do {
      if (((char)((long *)*plVar9)[6] == '\0') &&
         (uVar5 = (**(code **)(*(long *)*plVar9 + 0x30))(), (uVar5 & 1) != 0)) {
                    // try { // try from 0056fa68 to 0066fa87 has its CatchHandler @ 0056f8a0
                    // catch() { ... } // from try @ 0056f9f8 with catch @ 0056fa70
        local_68 = (SceneObject *)(**(code **)(*(long *)*plVar9 + 0x10))();
                    // catch() { ... } // from try @ 0056f8d0 with catch @ 0056fa74
        if (local_68 != (SceneObject *)0x0) {
          *(int *)(local_68 + 8) = *(int *)(local_68 + 8) + 1;
        }
                    // catch() { ... } // from try @ 0056fb40 with catch @ 0056fa90
        if (local_58 == plStack_50) {
          std::vector<>::_M_insert_aux((vector<> *)&local_60,local_58,&local_68);
          if (local_68 != (SceneObject *)0x0) goto LAB_0056fad0;
        }
        else {
          *local_58 = (long)local_68;
                    // try { // try from 0056faa8 to 0066faaf has its CatchHandler @ 0056fb4c
          plVar4 = local_58 + 1;
          local_58 = local_58 + 1;
          if (local_68 != (SceneObject *)0x0) {
            *(int *)(local_68 + 8) = *(int *)(local_68 + 8) + 1;
            local_58 = plVar4;
LAB_0056fad0:
            iVar2 = *(int *)(local_68 + 8);
            *(int *)(local_68 + 8) = iVar2 + -1;
                    // try { // try from 0056fadc to 0066fae7 has its CatchHandler @ 0056faf4
            if (iVar2 + -1 == 0) {
              (**(code **)(*(long *)local_68 + 8))();
            }
          }
        }
      }
      plVar9 = plVar9 + 1;
                    // catch() { ... } // from try @ 0056fadc with catch @ 0056faf4
    } while (plVar1 != plVar9);
    if (this != (SceneObject *)0x0) goto LAB_0056fb0c;
    bVar7 = true;
  }
  plVar9 = *(long **)(this + 0x20);
  pcVar8 = *(code **)(*plVar9 + 0x30);
  if (!bVar7) {
    *(int *)(this + 8) = *(int *)(this + 8) + 1;
  }
  local_70 = this;
  local_68 = this;
                    // try { // try from 0056fb40 to 0066fb5b has its CatchHandler @ 0056fa90
                    // catch() { ... } // from try @ 0056fb18 with catch @ 0056fb48
  (*pcVar8)(plVar9,&local_70,1);
                    // catch() { ... } // from try @ 0056faa8 with catch @ 0056fb4c
  plVar1 = local_60;
  plVar4 = local_58;
                    // try { // try from 0056fb5c to 0066fb67 has its CatchHandler @ 0056fb68
  if ((local_70 != (SceneObject *)0x0) &&
     (iVar2 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
                    // catch() { ... } // from try @ 0056fb5c with catch @ 0056fb68
                    // try { // try from 0056fb6c to 0066fb6f has its CatchHandler @ 0056fb74
    (**(code **)(*(long *)local_70 + 8))();
    plVar1 = local_60;
    plVar4 = local_58;
  }
                    // catch() { ... } // from try @ 0056fb6c with catch @ 0056fb74
  for (; plVar6 = local_58, plVar1 != local_58; plVar1 = plVar1 + 1) {
    local_58 = plVar4;
    (**(code **)(*(long *)this + 0x48))(this,plVar1);
    plVar4 = local_58;
    local_58 = plVar6;
  }
  local_58 = plVar4;
                    // catch() { ... } // from try @ 0056fc0c with catch @ 0056fb9c
                    // catch() { ... } // from try @ 0056fcb0 with catch @ 0056fb9c
  InitWithTemplate(this,(intrusive_ptr *)(this + 0x48));
  (**(code **)(*plVar9 + 0x28))(plVar9,&local_68);
  plVar9 = local_60;
  plVar1 = local_58;
  if ((local_68 != (SceneObject *)0x0) &&
     (iVar2 = *(int *)(local_68 + 8), *(int *)(local_68 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_68 + 8))();
    plVar9 = local_60;
    plVar1 = local_58;
  }
  for (; plVar4 = local_58, plVar9 != local_58; plVar9 = plVar9 + 1) {
    plVar6 = (long *)*plVar9;
    local_58 = plVar1;
    if ((plVar6 != (long *)0x0) &&
       (iVar2 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar2, iVar2 == 0)) {
                    // try { // try from 0056fc08 to 0066fc0b has its CatchHandler @ 0056fc68
                    // try { // try from 0056fc0c to 0066fc87 has its CatchHandler @ 0056fb9c
      (**(code **)(*plVar6 + 8))();
    }
    plVar1 = local_58;
    local_58 = plVar4;
  }
  local_58 = plVar1;
  if (local_60 != (long *)0x0) {
    operator_delete(local_60);
  }
LAB_0056fc2c:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObject::UnlinkFromTemplate()



// Caver::SceneObject::UnlinkFromTemplate()
// source: libswordigo_v1.4.12.so.c:487448-487504 (impl)
// address: 0x002efebd
void __thiscall Caver::SceneObject::UnlinkFromTemplate(SceneObject *this)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  
                    // catch() { ... } // from try @ 0056fe08 with catch @ 0056fd98
                    // catch() { ... } // from try @ 0056feac with catch @ 0056fd98
  plVar6 = *(long **)(this + 0x48);
  *(undefined8 *)(this + 0x48) = 0;
  if ((plVar6 != (long *)0x0) &&
     (iVar5 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar6 + 8))();
  }
  plVar6 = *(long **)(this + 0xc0);
  plVar3 = *(long **)(this + 200);
  if (plVar6 != plVar3) {
    uVar2 = ((ulong)((long)plVar3 + (-8 - (long)plVar6)) >> 3) + 1;
    if (1 < uVar2) {
      uVar7 = uVar2 & 0x3ffffffffffffffe;
      plVar8 = plVar6 + 1;
                    // try { // try from 0056fe04 to 0066fe07 has its CatchHandler @ 0056fe64
      uVar9 = uVar7;
      do {
        plVar1 = plVar8 + -1;
                    // try { // try from 0056fe08 to 0066fe83 has its CatchHandler @ 0056fd98
        lVar4 = *plVar8;
        uVar9 = uVar9 - 2;
        plVar8 = plVar8 + 2;
        *(undefined1 *)(*plVar1 + 0x30) = 0;
        *(undefined1 *)(lVar4 + 0x30) = 0;
      } while (uVar9 != 0);
      plVar6 = plVar6 + uVar7;
      if (uVar2 == uVar7) {
        return;
      }
    }
    do {
      plVar8 = plVar6 + 1;
      *(undefined1 *)(*plVar6 + 0x30) = 0;
      plVar6 = plVar8;
    } while (plVar3 != plVar8);
  }
  return;
}



// Caver::SceneObject::Templatize(std::string const&)



// Caver::SceneObject::Templatize(std::string const&)
// source: libswordigo_v1.4.12.so.c:487505-487591 (impl)
void Caver::SceneObject::Templatize(string *param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ObjectTemplate *in_x1;
  SceneObject *in_x2;
  intrusive_ptr *in_x8;
  Scene *pSVar7;
  long lVar8;
  
                    // catch() { ... } // from try @ 0056fe04 with catch @ 0056fe64
  ObjectTemplate::TemplateFromObject(in_x1,param_1,in_x2);
  pSVar7 = *(Scene **)(param_1 + 0x20);
  if (pSVar7 != (Scene *)0x0) {
    lVar8 = *(long *)(param_1 + 200) - (long)*(undefined8 **)(param_1 + 0xc0);
                    // try { // try from 0056fe84 to 0066feab has its CatchHandler @ 0056feb4
    if (lVar8 == 0) {
LAB_0056fee4:
      RemoveFromAllGroups((SceneObject *)param_1,true);
      if (*(long *)(param_1 + 0x20) != 0) {
        SceneObjectLib::PerformCleanupForSceneObject
                  ((ProgramState *)(*(long *)(param_1 + 0x20) + 0x28),(SceneObject *)param_1);
      }
    }
    else {
      plVar3 = (long *)**(undefined8 **)(param_1 + 0xc0);
      uVar4 = (**(code **)(*plVar3 + 0xd0))(plVar3,2,0);
      if ((uVar4 & 1) == 0) {
        uVar4 = 1;
        do {
                    // try { // try from 0056feac to 0066feb7 has its CatchHandler @ 0056fd98
          if ((ulong)(lVar8 >> 3) <= uVar4) goto LAB_0056fee4;
                    // catch() { ... } // from try @ 0056fe84 with catch @ 0056feb4
                    // catch() { ... } // from try @ 0056ff68 with catch @ 0056feb8
          plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + uVar4 * 8);
          uVar5 = (**(code **)(*plVar3 + 0xd0))(plVar3,2,0);
                    // try { // try from 0056fed0 to 0066fed7 has its CatchHandler @ 0056ff74
          uVar4 = uVar4 + 1;
        } while ((uVar5 & 1) == 0);
      }
    }
                    // try { // try from 0056ff04 to 0066ff0f has its CatchHandler @ 0056ff1c
    param_1[0x19] = (string)0x0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  plVar3 = *(long **)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if (plVar3 != *(long **)(param_1 + 200)) {
                    // catch() { ... } // from try @ 0056ff04 with catch @ 0056ff1c
    lVar8 = 0;
    do {
      plVar1 = (long *)((long)plVar3 + lVar8);
      lVar8 = lVar8 + 8;
      *(undefined8 *)(*plVar1 + 0x28) = 0;
      plVar1 = plVar3;
    } while ((long)plVar3 + lVar8 != *(long *)(param_1 + 200));
    for (; lVar8 != 0; lVar8 = lVar8 + -8) {
      plVar6 = (long *)*plVar1;
      if ((plVar6 != (long *)0x0) &&
         (iVar2 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*plVar6 + 8))();
      }
                    // catch() { ... } // from try @ 0056ff40 with catch @ 0056ff70
      plVar1 = plVar1 + 1;
                    // try { // try from 0056ff68 to 0066ff83 has its CatchHandler @ 0056feb8
    }
  }
                    // catch() { ... } // from try @ 0056fed0 with catch @ 0056ff74
  *(long **)(param_1 + 200) = plVar3;
  InitWithTemplate((SceneObject *)param_1,in_x8);
                    // try { // try from 0056ff84 to 0066ff8f has its CatchHandler @ 0056ff90
  SetScene((SceneObject *)param_1,pSVar7);
                    // catch() { ... } // from try @ 0056ff84 with catch @ 0056ff90
                    // try { // try from 0056ff94 to 0066ff97 has its CatchHandler @ 0056ff9c
                    // catch() { ... } // from try @ 0056ff94 with catch @ 0056ff9c
  return;
}



// Caver::SceneObject::SetScene(Caver::Scene*)



// Caver::SceneObject::SetScene(Caver::Scene*)
// source: libswordigo_v1.4.12.so.c:487592-487678 (impl)
// address: 0x002eff57
void __thiscall Caver::SceneObject::SetScene(SceneObject *this,Scene *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (*(Scene **)(this + 0x20) != param_1) {
    if (param_1 != (Scene *)0x0) {
      lVar3 = *(long *)(this + 0xc0);
      *(Scene **)(this + 0x20) = param_1;
      if (*(long *)(this + 200) != lVar3) {
        uVar4 = 0;
        do {
          (**(code **)(**(long **)(lVar3 + uVar4 * 8) + 0x40))();
          lVar3 = *(long *)(this + 0xc0);
          uVar4 = uVar4 + 1;
                    // try { // try from 00570030 to 00670033 has its CatchHandler @ 00570090
                    // try { // try from 00570034 to 006700af has its CatchHandler @ 0056ffc4
        } while (uVar4 < (ulong)(*(long *)(this + 200) - lVar3 >> 3));
        param_1 = *(Scene **)(this + 0x20);
      }
      this[0x19] = (SceneObject)0x1;
      (**(code **)(*(long *)param_1 + 0x10))(param_1,this);
      lVar3 = *(long *)(this + 200) - (long)*(undefined8 **)(this + 0xc0);
      if (lVar3 != 0) {
        plVar1 = (long *)**(undefined8 **)(this + 0xc0);
        uVar5 = lVar3 >> 3;
        uVar4 = (**(code **)(*plVar1 + 0xd0))(plVar1,1,0);
        if ((1 < uVar5) && ((uVar4 & 1) == 0)) {
                    // catch() { ... } // from try @ 00570030 with catch @ 00570090
          uVar4 = 1;
          do {
            plVar1 = *(long **)(*(long *)(this + 0xc0) + uVar4 * 8);
            uVar2 = (**(code **)(*plVar1 + 0xd0))(plVar1,1,0);
                    // try { // try from 005700b0 to 006700d7 has its CatchHandler @ 005700e0
            uVar4 = uVar4 + 1;
            if (uVar5 <= uVar4) break;
          } while ((uVar2 & 1) == 0);
        }
      }
      UpdateBounds(this);
      return;
    }
                    // try { // try from 005700d8 to 006700e3 has its CatchHandler @ 0056ffc4
    lVar3 = *(long *)(this + 200) - (long)*(undefined8 **)(this + 0xc0);
    if (lVar3 == 0) {
LAB_00570134:
      RemoveFromAllGroups(this,true);
      if (*(long *)(this + 0x20) != 0) {
                    // try { // try from 00570150 to 00670153 has its CatchHandler @ 00570340
        SceneObjectLib::PerformCleanupForSceneObject
                  ((ProgramState *)(*(long *)(this + 0x20) + 0x28),this);
      }
    }
    else {
                    // catch() { ... } // from try @ 005700b0 with catch @ 005700e0
      plVar1 = (long *)**(undefined8 **)(this + 0xc0);
      uVar4 = (**(code **)(*plVar1 + 0xd0))(plVar1,2,0);
      if ((uVar4 & 1) == 0) {
        uVar4 = 1;
        do {
          if ((ulong)(lVar3 >> 3) <= uVar4) goto LAB_00570134;
          plVar1 = *(long **)(*(long *)(this + 0xc0) + uVar4 * 8);
                    // try { // try from 00570120 to 0067014f has its CatchHandler @ 00570120
                    // catch() { ... } // from try @ 00570120 with catch @ 00570120
                    // catch() { ... } // from try @ 00570154 with catch @ 00570120
                    // catch() { ... } // from try @ 00570280 with catch @ 00570120
                    // catch() { ... } // from try @ 00570334 with catch @ 00570120
          uVar5 = (**(code **)(*plVar1 + 0xd0))(plVar1,2,0);
          uVar4 = uVar4 + 1;
        } while ((uVar5 & 1) == 0);
      }
    }
                    // try { // try from 00570154 to 0067023f has its CatchHandler @ 00570120
    this[0x19] = (SceneObject)0x0;
    *(undefined8 *)(this + 0x20) = 0;
  }
  return;
}



// Caver::SceneObject::RemoveAllComponents()



// Caver::SceneObject::RemoveAllComponents()
// source: libswordigo_v1.4.12.so.c:487679-487709 (impl)
// address: 0x002efffb
void __thiscall Caver::SceneObject::RemoveAllComponents(SceneObject *this)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = *(long **)(this + 0xc0);
  *(undefined4 *)(this + 0xd8) = 0;
  if (plVar2 != *(long **)(this + 200)) {
    lVar5 = 0;
    do {
      plVar1 = (long *)((long)plVar2 + lVar5);
      lVar5 = lVar5 + 8;
      *(undefined8 *)(*plVar1 + 0x28) = 0;
      plVar1 = plVar2;
    } while ((long)plVar2 + lVar5 != *(long *)(this + 200));
    for (; lVar5 != 0; lVar5 = lVar5 + -8) {
      plVar4 = (long *)*plVar1;
      if ((plVar4 != (long *)0x0) &&
         (iVar3 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*plVar4 + 8))();
      }
      plVar1 = plVar1 + 1;
    }
  }
  *(long **)(this + 200) = plVar2;
  return;
}


// Caver::SceneObject::LoadFromProtobufMessage(Caver::Proto::SceneObject const&)
// source: libswordigo_v1.4.12.so.c:487851-488121 (impl)
// address: 0x002f00d5
void __thiscall Caver::SceneObject::LoadFromProtobufMessage(SceneObject *this,SceneObject *param_1)

{
  SceneObject *pSVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  ComponentFactory *this_00;
  Program *pPVar5;
  code *pcVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  Program *local_58;
  long *local_50;
  long local_48;
  
                    // try { // try from 0057049c to 006704b7 has its CatchHandler @ 00570408
                    // catch() { ... } // from try @ 00570494 with catch @ 005704a0
                    // catch() { ... } // from try @ 00570478 with catch @ 005704a4
  lVar4 = tpidr_el0;
                    // catch() { ... } // from try @ 00570568 with catch @ 005704b8
  local_48 = *(long *)(lVar4 + 0x28);
  if (((byte)param_1[0x88] >> 1 & 1) != 0) {
                    // try { // try from 005704d0 to 006704d7 has its CatchHandler @ 00570574
    FUN_0066a6a8(this + 0x50,*(undefined8 *)(param_1 + 0x18));
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar9 = 0;
    do {
      lVar8 = *(long *)(*(long *)(param_1 + 0x20) + lVar9 * 8);
      this_00 = (ComponentFactory *)ComponentFactory::sharedManager();
      pPVar5 = (Program *)
               ComponentFactory::NewComponentWithClassName(this_00,*(string **)(lVar8 + 0x40));
                    // try { // try from 00570504 to 0067050f has its CatchHandler @ 0057051c
      if (pPVar5 != (Program *)0x0) {
        (**(code **)(*(long *)pPVar5 + 0x20))(pPVar5,lVar8);
                    // catch() { ... } // from try @ 00570504 with catch @ 0057051c
        pcVar6 = *(code **)(*(long *)this + 0x48);
        *(int *)(pPVar5 + 8) = *(int *)(pPVar5 + 8) + 1;
        local_58 = pPVar5;
        (*pcVar6)(this,&local_58);
                    // try { // try from 00570540 to 00670567 has its CatchHandler @ 00570570
        if ((local_58 != (Program *)0x0) &&
           (iVar3 = *(int *)(local_58 + 8), *(int *)(local_58 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
          (**(code **)(*(long *)local_58 + 8))();
        }
      }
                    // try { // try from 00570568 to 00670583 has its CatchHandler @ 005704b8
      lVar9 = lVar9 + 1;
                    // catch() { ... } // from try @ 00570540 with catch @ 00570570
    } while (lVar9 < *(int *)(param_1 + 0x28));
  }
                    // catch() { ... } // from try @ 005704d0 with catch @ 00570574
                    // try { // try from 00570584 to 0067058f has its CatchHandler @ 00570590
  pSVar1 = Proto::SceneObject::default_instance_;
  if (*(long *)(param_1 + 0x58) != 0) {
    pSVar1 = param_1;
  }
                    // catch() { ... } // from try @ 00570584 with catch @ 00570590
                    // try { // try from 00570594 to 00670597 has its CatchHandler @ 0057059c
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(*(long *)(pSVar1 + 0x58) + 0xc);
                    // catch() { ... } // from try @ 00570594 with catch @ 0057059c
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 100);
  SetInstanceScaling(this,*(float *)(param_1 + 0x68));
  pSVar1 = Proto::SceneObject::default_instance_;
  if (*(long *)(param_1 + 0x70) != 0) {
    pSVar1 = param_1;
  }
                    // catch() { ... } // from try @ 00570634 with catch @ 005705c4
                    // catch() { ... } // from try @ 005706d8 with catch @ 005705c4
  uVar7 = *(undefined8 *)(*(long *)(pSVar1 + 0x70) + 0x14);
  *(undefined8 *)(this + 0x94) = *(undefined8 *)(*(long *)(pSVar1 + 0x70) + 0xc);
  *(undefined8 *)(this + 0x9c) = uVar7;
  this[0xf4] = *(SceneObject *)(param_1 + 0x78);
  if (((byte)param_1[0x89] >> 1 & 1) != 0) {
    pPVar5 = operator_new(0x28);
    *(undefined8 *)(pPVar5 + 0x18) = 0;
    *(undefined8 *)(pPVar5 + 0x20) = 0;
    *(undefined8 *)(pPVar5 + 8) = 0;
    *(undefined8 *)(pPVar5 + 0x10) = 0;
    *(undefined1 **)pPVar5 = &DAT_007fd2f8;
    local_58 = pPVar5;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_50,pPVar5);
    boost::detail::sp_enable_shared_from_this(&local_58,pPVar5,pPVar5);
                    // try { // try from 00570630 to 00670633 has its CatchHandler @ 00570690
    pPVar5 = *(Program **)(this + 0x58);
    plVar2 = *(long **)(this + 0x60);
                    // try { // try from 00570634 to 006706af has its CatchHandler @ 005705c4
    *(Program **)(this + 0x58) = local_58;
    *(long **)(this + 0x60) = local_50;
    local_58 = pPVar5;
    local_50 = plVar2;
    if ((plVar2 != (long *)0x0) && (lVar9 = plVar2[1], plVar2[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar9 = plVar2[2];
      plVar2[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
                    // catch() { ... } // from try @ 00570630 with catch @ 00570690
    pSVar1 = Proto::SceneObject::default_instance_;
    if (*(long *)(param_1 + 0x80) != 0) {
      pSVar1 = param_1;
    }
    Program::LoadFromProtobufMessage(*(Program **)(this + 0x58),*(Program **)(pSVar1 + 0x80));
  }
                    // try { // try from 005706b0 to 006706d7 has its CatchHandler @ 005706e0
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObject::SaveToProtobufMessage(Caver::Proto::SceneObject*) const

void __thiscall Caver::SceneObject::SaveToProtobufMessage(SceneObject *this,SceneObject *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  SceneObject SVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  Program *this_00;
  long *plVar11;
  Vector2 *this_01;
  Rectangle *this_02;
  Program *this_03;
  Component *this_04;
  code *pcVar12;
  
  lVar9 = *(long *)(this + 0x48);
  if (lVar9 != 0) {
    puVar6 = *(undefined8 **)(param_1 + 0x10);
                    // try { // try from 00570748 to 00670777 has its CatchHandler @ 00570748
                    // catch() { ... } // from try @ 00570748 with catch @ 00570748
                    // catch() { ... } // from try @ 0057077c with catch @ 00570748
                    // catch() { ... } // from try @ 0057085c with catch @ 00570748
                    // catch() { ... } // from try @ 00570918 with catch @ 00570748
                    // catch() { ... } // from try @ 005709a8 with catch @ 00570748
                    // catch() { ... } // from try @ 00570a38 with catch @ 00570748
                    // catch() { ... } // from try @ 00570aa0 with catch @ 00570748
                    // catch() { ... } // from try @ 00570b50 with catch @ 00570748
                    // catch() { ... } // from try @ 00570cec with catch @ 00570748
                    // catch() { ... } // from try @ 00570d28 with catch @ 00570748
                    // catch() { ... } // from try @ 00570d64 with catch @ 00570748
                    // catch() { ... } // from try @ 00570dbc with catch @ 00570748
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 1;
    if (puVar6 == &Proto::SceneObject::_default_template_name_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x10) = puVar6;
    }
                    // try { // try from 00570778 to 0067077b has its CatchHandler @ 00570dc8
    FUN_0066a6a8(puVar6,lVar9 + 0x50);
  }
                    // try { // try from 0057077c to 00670853 has its CatchHandler @ 00570748
  if (*(long *)(*(long *)(this + 0x50) + -0x18) != 0) {
    puVar6 = *(undefined8 **)(param_1 + 0x18);
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 2;
    if (puVar6 == &Proto::SceneObject::_default_identifier_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x18) = puVar6;
    }
    FUN_0066a6a8(puVar6,this + 0x50);
  }
  puVar6 = *(undefined8 **)(this + 0xc0);
  puVar2 = *(undefined8 **)(this + 200);
  if (puVar6 != puVar2) {
    do {
      plVar11 = (long *)*puVar6;
      if (plVar11 != (long *)0x0) {
        *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
      }
      if (((char)plVar11[6] == '\0') &&
         (uVar7 = (**(code **)(*plVar11 + 0x30))(plVar11), (uVar7 & 1) != 0)) {
        iVar1 = *(int *)(param_1 + 0x28);
        iVar8 = *(int *)(param_1 + 0x2c);
        pcVar12 = *(code **)(*plVar11 + 0x28);
        if (iVar1 < iVar8) {
          *(int *)(param_1 + 0x28) = iVar1 + 1;
          this_04 = *(Component **)(*(long *)(param_1 + 0x20) + (long)iVar1 * 8);
        }
        else {
          if (iVar8 == *(int *)(param_1 + 0x30)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(param_1 + 0x20),iVar8 + 1);
                    // try { // try from 00570854 to 0067085b has its CatchHandler @ 00570d70
            iVar8 = *(int *)(param_1 + 0x2c);
          }
                    // try { // try from 0057085c to 00670903 has its CatchHandler @ 00570748
          *(int *)(param_1 + 0x2c) = iVar8 + 1;
          this_04 = operator_new(0x60);
          Proto::Component::Component(this_04);
          iVar1 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar1 + 1;
          *(Component **)(*(long *)(param_1 + 0x20) + (long)iVar1 * 8) = this_04;
        }
        (*pcVar12)(plVar11,this_04);
      }
      iVar1 = (int)plVar11[1] + -1;
      *(int *)(plVar11 + 1) = iVar1;
      if (iVar1 == 0) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
      puVar6 = puVar6 + 1;
    } while (puVar2 != puVar6);
  }
  this_01 = *(Vector2 **)(param_1 + 0x58);
  *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 8;
  if (this_01 == (Vector2 *)0x0) {
    this_01 = operator_new(0x18);
    Proto::Vector2::Vector2(this_01);
    *(Vector2 **)(param_1 + 0x58) = this_01;
  }
  *(undefined8 *)(this_01 + 0xc) = *(undefined8 *)(this + 0x70);
  *(uint *)(this_01 + 0x14) = *(uint *)(this_01 + 0x14) | 3;
                    // try { // try from 00570904 to 00670917 has its CatchHandler @ 00570d34
  this_02 = *(Rectangle **)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(this + 0x80);
                    // try { // try from 00570918 to 00670993 has its CatchHandler @ 00570748
  uVar3 = *(undefined4 *)(this + 0x88);
  *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 0xf0;
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  if (this_02 == (Rectangle *)0x0) {
    this_02 = operator_new(0x20);
    Proto::Rectangle::Rectangle(this_02);
    *(Rectangle **)(param_1 + 0x70) = this_02;
  }
  *(undefined8 *)(this_02 + 0xc) = *(undefined8 *)(this + 0x94);
  uVar10 = *(undefined8 *)(this + 0x9c);
  *(uint *)(this_02 + 0x1c) = *(uint *)(this_02 + 0x1c) | 0xf;
  *(undefined8 *)(this_02 + 0x14) = uVar10;
  uVar4 = *(uint *)(param_1 + 0x88);
  SVar5 = this[0xf4];
  *(uint *)(param_1 + 0x88) = uVar4 | 0x100;
  *(SceneObject *)(param_1 + 0x78) = SVar5;
  this_00 = *(Program **)(this + 0x58);
  if (this_00 != (Program *)0x0) {
    this_03 = *(Program **)(param_1 + 0x80);
    *(uint *)(param_1 + 0x88) = uVar4 | 0x300;
    if (this_03 == (Program *)0x0) {
      this_03 = operator_new(0x30);
      Proto::Program::Program(this_03);
                    // try { // try from 00570994 to 006709a7 has its CatchHandler @ 00570cf8
      *(Program **)(param_1 + 0x80) = this_03;
    }
                    // try { // try from 005709a8 to 00670a23 has its CatchHandler @ 00570748
    Program::SaveToProtobufMessage(this_00,this_03);
    return;
  }
  return;
}



// Caver::SceneObject::Process()



// Caver::SceneObject::Process()
// source: libswordigo_v1.4.12.so.c:488122-488296 (impl)
// address: 0x002f042d
void __thiscall Caver::SceneObject::Process(SceneObject *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long *local_80;
  long *local_78;
  long *local_70;
  undefined8 uStack_68;
  long *local_60;
  long *local_58;
  long *plStack_50;
  long local_48;
  
                    // try { // try from 00570a38 to 00670a93 has its CatchHandler @ 00570748
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_58 = (long *)0x0;
  plStack_50 = (long *)0x0;
  local_60 = (long *)0x0;
  lVar7 = *(long *)(this + 0xc0);
  lVar8 = *(long *)(this + 200);
  if (lVar8 != lVar7) {
    uVar11 = 0;
    do {
                    // try { // try from 00570a94 to 00670a9f has its CatchHandler @ 00570c00
      if (*(char *)(*(long *)(lVar7 + uVar11 * 8) + 0x30) == '\0') {
                    // try { // try from 00570aa0 to 00670b0f has its CatchHandler @ 00570748
        local_70 = (long *)0x0;
        uStack_68 = 0;
        local_78 = (long *)0x0;
        plVar4 = *(long **)(lVar7 + uVar11 * 8);
        uVar5 = (**(code **)(*plVar4 + 0x38))(plVar4,&local_78);
        plVar9 = local_70;
        for (plVar4 = local_78; plVar4 != plVar9; plVar4 = plVar4 + 1) {
          local_80 = (long *)*plVar4;
          if (local_80 != (long *)0x0) {
            *(int *)(local_80 + 1) = (int)local_80[1] + 1;
          }
          *(undefined4 *)((long)local_80 + 0x24) =
               *(undefined4 *)(*(long *)(*(long *)(this + 0xc0) + uVar11 * 8) + 0x20);
          if (local_58 == plStack_50) {
            std::vector<>::_M_insert_aux((vector<> *)&local_60,local_58,&local_80);
          }
          else {
            *local_58 = (long)local_80;
            *(int *)(local_80 + 1) = (int)local_80[1] + 1;
                    // try { // try from 00570b10 to 00670b4f has its CatchHandler @ 00570c70
            local_58 = local_58 + 1;
          }
          if ((local_80 != (long *)0x0) &&
             (iVar1 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar1, iVar1 == 0)) {
            (**(code **)(*local_80 + 8))();
          }
                    // try { // try from 00570b50 to 00670c8f has its CatchHandler @ 00570748
        }
        plVar4 = local_78;
        plVar9 = local_70;
        if ((uVar5 & 1) == 0) {
          if (local_78 != local_70) {
            lVar7 = *local_78;
            *(undefined4 *)(lVar7 + 0x20) =
                 *(undefined4 *)(*(long *)(*(long *)(this + 0xc0) + uVar11 * 8) + 0x20);
            *(undefined4 *)(lVar7 + 0x24) = 0;
          }
          plVar10 = *(long **)(this + 200);
          plVar9 = (long *)(*(long *)(this + 0xc0) + uVar11 * 8);
          plVar4 = plVar9 + 1;
          plVar6 = plVar4;
          if ((plVar4 != plVar10) && (plVar6 = plVar10, 0 < (long)plVar10 - (long)plVar4)) {
            lVar7 = ((ulong)((long)plVar10 - (long)plVar4) >> 3) + 1;
            do {
              lVar8 = plVar9[1];
              if (lVar8 != 0) {
                *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
              }
              plVar4 = (long *)*plVar9;
              *plVar9 = lVar8;
              if ((plVar4 != (long *)0x0) &&
                 (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
                (**(code **)(*plVar4 + 8))();
              }
              lVar7 = lVar7 + -1;
              plVar9 = plVar9 + 1;
            } while (1 < lVar7);
            plVar6 = *(long **)(this + 200);
          }
                    // catch() { ... } // from try @ 00570a94 with catch @ 00570c00
          *(long **)(this + 200) = plVar6 + -1;
          plVar4 = (long *)plVar6[-1];
          if ((plVar4 != (long *)0x0) &&
             (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
            (**(code **)(*plVar4 + 8))();
          }
          uVar11 = uVar11 - 1;
          plVar4 = local_78;
          plVar9 = local_70;
        }
        for (; plVar10 = local_70, plVar4 != local_70; plVar4 = plVar4 + 1) {
          plVar6 = (long *)*plVar4;
          local_70 = plVar9;
          if ((plVar6 != (long *)0x0) &&
             (iVar1 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar1, iVar1 == 0)) {
            (**(code **)(*plVar6 + 8))();
          }
          plVar9 = local_70;
          local_70 = plVar10;
        }
                    // catch() { ... } // from try @ 00570b10 with catch @ 00570c70
        local_70 = plVar9;
        if (local_78 != (long *)0x0) {
          operator_delete(local_78);
        }
        lVar7 = *(long *)(this + 0xc0);
        lVar8 = *(long *)(this + 200);
      }
      plVar4 = local_58;
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulong)(lVar8 - lVar7 >> 3));
                    // try { // try from 00570c90 to 00670ceb has its CatchHandler @ 00570dc4
    plVar10 = local_58;
    plVar9 = local_60;
    if (local_60 != local_58) {
      do {
        local_78 = (long *)*plVar9;
        if (local_78 != (long *)0x0) {
          *(int *)(local_78 + 1) = (int)local_78[1] + 1;
        }
                    // catch() { ... } // from try @ 00570a24 with catch @ 00570cbc
        (**(code **)(*(long *)this + 0x48))(this,&local_78);
        if ((local_78 != (long *)0x0) &&
           (iVar1 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*local_78 + 8))();
        }
                    // try { // try from 00570cec to 00670d1b has its CatchHandler @ 00570748
        plVar3 = local_58;
        plVar9 = plVar9 + 1;
        plVar6 = local_60;
        plVar10 = local_58;
      } while (plVar4 != plVar9);
      for (; plVar6 != plVar3; plVar6 = plVar6 + 1) {
        plVar4 = (long *)*plVar6;
        if ((plVar4 != (long *)0x0) &&
           (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
                    // try { // try from 00570d1c to 00670d27 has its CatchHandler @ 00570dc4
          (**(code **)(*plVar4 + 8))();
        }
                    // try { // try from 00570d28 to 00670d57 has its CatchHandler @ 00570748
        plVar10 = local_60;
      }
    }
    if (plVar10 != (long *)0x0) {
      operator_delete(plVar10);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObject::FinishLoad()



// Caver::SceneObject::FinishLoad()
// source: libswordigo_v1.4.12.so.c:488297-488368 (impl)
// address: 0x002f05c1
void __thiscall Caver::SceneObject::FinishLoad(SceneObject *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  ProgramState *local_48;
  long *local_40;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(this + 200);
                    // try { // try from 00570eec to 00670eff has its CatchHandler @ 0057111c
  for (puVar6 = *(undefined8 **)(this + 0xc0); puVar6 != puVar1; puVar6 = puVar6 + 1) {
                    // try { // try from 00570f00 to 00670f13 has its CatchHandler @ 005710ac
    (**(code **)(*(long *)*puVar6 + 0x48))();
  }
  lVar3 = *(long *)(this + 0x58);
  if (lVar3 == 0) {
    lVar5 = *(long *)(this + 0x48);
    if (lVar5 == 0) goto LAB_00571000;
                    // catch() { ... } // from try @ 00570e70 with catch @ 00570ff4
    lVar3 = *(long *)(lVar5 + 0x58);
    plVar7 = *(long **)(lVar5 + 0x60);
  }
  else {
    plVar7 = *(long **)(this + 0x60);
  }
  if (plVar7 != (long *)0x0) {
    plVar7[1] = plVar7[1] + 1;
  }
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
                    // try { // try from 00570f3c to 00670f3f has its CatchHandler @ 00571058
    Scene::NewProgramStateForProgram(*(Program **)(this + 0x20));
                    // try { // try from 00570f40 to 0067107b has its CatchHandler @ 00570ddc
    if (local_48 != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject(local_48,this);
      ProgramState::Execute(local_48,1);
    }
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = local_40[2];
      local_40[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
  }
  if ((plVar7 != (long *)0x0) && (lVar3 = plVar7[1], plVar7[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar3 = plVar7[2];
    plVar7[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
LAB_00571000:
  if (*(long *)(lVar2 + 0x28) != lVar4) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005715fc)


// Caver::SceneObject::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:488380-488705 (impl)
// address: 0x002f067d
void __thiscall Caver::SceneObject::GetBindings(SceneObject *this,vector *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_b0 [8];
  long local_a8 [2];
  int local_98 [2];
  long local_90;
  undefined8 local_88;
  int local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_a8,"template",auStack_b0);
                    // catch() { ... } // from try @ 00570eec with catch @ 0057111c
                    // catch() { ... } // from try @ 00571208 with catch @ 00571120
                    // catch() { ... } // from try @ 00571294 with catch @ 00571120
                    // catch() { ... } // from try @ 00571384 with catch @ 00571120
  local_98[0] = 0;
  FUN_0066a528(&local_90,local_a8);
  local_88 = 0x100000001;
  local_80 = 2;
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == *(int **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,piVar5,local_98);
  }
  else {
    *piVar5 = local_98[0];
    FUN_0066a528(piVar5 + 2,&local_90);
    piVar5[6] = local_80;
    *(undefined8 *)(piVar5 + 4) = local_88;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_90 + -8);
    do {
      iVar6 = *piVar5;
                    // try { // try from 00571414 to 006714b7 has its CatchHandler @ 00571414
                    // catch() { ... } // from try @ 00571414 with catch @ 00571414
                    // catch() { ... } // from try @ 005714d8 with catch @ 00571414
                    // catch() { ... } // from try @ 00571500 with catch @ 00571414
                    // catch() { ... } // from try @ 00571588 with catch @ 00571414
                    // catch() { ... } // from try @ 005716c0 with catch @ 00571414
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 < 1) {
                    // try { // try from 00571534 to 0067153f has its CatchHandler @ 0057162c
      operator_delete((undefined8 *)(local_90 + -0x18));
    }
  }
  if ((undefined8 *)(local_a8[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_a8[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_a8[0] + -0x18));
    }
  }
  FUN_00666bb8(local_a8,"identifier",auStack_b0);
  local_98[0] = 1;
                    // try { // try from 005711e0 to 00671207 has its CatchHandler @ 0057133c
  FUN_0066a528(&local_90,local_a8);
  local_88 = 0x100000001;
  local_80 = 0;
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == *(int **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,piVar5,local_98);
  }
  else {
                    // try { // try from 00571208 to 00671287 has its CatchHandler @ 00571120
    *piVar5 = local_98[0];
    FUN_0066a528(piVar5 + 2,&local_90);
    piVar5[6] = local_80;
    *(undefined8 *)(piVar5 + 4) = local_88;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_90 + -8);
    do {
      iVar6 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_90 + -0x18));
    }
  }
  if ((undefined8 *)(local_a8[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_a8[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 00571588 to 0067164f has its CatchHandler @ 00571414
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_a8[0] + -0x18));
    }
  }
  FUN_00666bb8(local_a8,"hidden",auStack_b0);
                    // try { // try from 00571288 to 00671293 has its CatchHandler @ 0057138c
  local_98[0] = 2;
                    // try { // try from 00571294 to 0067135b has its CatchHandler @ 00571120
  FUN_0066a528(&local_90,local_a8);
  local_80 = 0;
  local_88 = 0x400000001;
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == *(int **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,piVar5,local_98);
  }
  else {
    *piVar5 = local_98[0];
    FUN_0066a528(piVar5 + 2,&local_90);
    piVar5[6] = local_80;
    *(undefined8 *)(piVar5 + 4) = local_88;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_90 + -8);
    do {
      iVar6 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_90 + -0x18));
    }
  }
  if ((undefined8 *)(local_a8[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005714b8 to 006714cb has its CatchHandler @ 0057174c
    piVar5 = (int *)(local_a8[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_a8[0] + -0x18));
    }
  }
  FUN_00666bb8(local_a8,"onLoad",auStack_b0);
                    // catch() { ... } // from try @ 005711e0 with catch @ 0057133c
  local_98[0] = 3;
  FUN_0066a528(&local_90,local_a8);
  local_80 = 0;
  local_88 = 0x600000001;
                    // try { // try from 0057135c to 00671383 has its CatchHandler @ 00571388
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == *(int **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,piVar5,local_98);
  }
  else {
    *piVar5 = local_98[0];
    FUN_0066a528(piVar5 + 2,&local_90);
                    // try { // try from 00571384 to 006713fb has its CatchHandler @ 00571120
    piVar5[6] = local_80;
                    // catch() { ... } // from try @ 0057135c with catch @ 00571388
                    // catch() { ... } // from try @ 00571288 with catch @ 0057138c
    *(undefined8 *)(piVar5 + 4) = local_88;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005714d8 to 006714fb has its CatchHandler @ 00571414
    piVar5 = (int *)(local_90 + -8);
    do {
      iVar6 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_90 + -0x18));
    }
  }
  if ((undefined8 *)(local_a8[0] + -0x18) == &DAT_007fd2e0) {
LAB_005713d0:
    piVar5 = *(int **)(this + 0x28);
    if (piVar5 == (int *)0x0) goto LAB_00571620;
LAB_005713d8:
    if (*piVar5 < 0x14) {
      iVar6 = *piVar5 + 1;
      if (iVar6 < 1) goto LAB_00571774;
    }
    else {
      iVar6 = 0x15;
    }
  }
  else {
                    // try { // try from 005714fc to 006714ff has its CatchHandler @ 005716c8
                    // try { // try from 00571500 to 00671533 has its CatchHandler @ 00571414
    piVar5 = (int *)(local_a8[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar6) goto LAB_005713d0;
    operator_delete((undefined8 *)(local_a8[0] + -0x18));
    piVar5 = *(int **)(this + 0x28);
                    // catch() { ... } // from try @ 00571560 with catch @ 0057161c
    if (piVar5 != (int *)0x0) goto LAB_005713d8;
LAB_00571620:
    iVar6 = 1;
  }
                    // catch() { ... } // from try @ 00571534 with catch @ 0057162c
  iVar7 = 0;
  do {
    FUN_00666bb8(local_a8,"group",auStack_b0);
                    // catch() { ... } // from try @ 005714d0 with catch @ 005716dc
    local_98[0] = iVar7 + 4;
    FUN_0066a528(&local_90,local_a8);
    local_88 = 0x100000001;
    local_80 = 5;
    piVar5 = *(int **)(param_1 + 8);
    if (piVar5 == *(int **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,piVar5,local_98);
    }
    else {
      *piVar5 = local_98[0];
      FUN_0066a528(piVar5 + 2,&local_90);
      piVar5[6] = local_80;
      *(undefined8 *)(piVar5 + 4) = local_88;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
    }
                    // catch() { ... } // from try @ 005714b8 with catch @ 0057174c
    if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_90 + -8);
                    // try { // try from 00571650 to 006716bf has its CatchHandler @ 005716c4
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
        operator_delete((undefined8 *)(local_90 + -0x18));
      }
    }
    if ((undefined8 *)(local_a8[0] + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_a8[0] + -8);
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
                    // try { // try from 005716c0 to 00671757 has its CatchHandler @ 00571414
                    // catch() { ... } // from try @ 00571650 with catch @ 005716c4
        operator_delete((undefined8 *)(local_a8[0] + -0x18));
                    // catch() { ... } // from try @ 005714fc with catch @ 005716c8
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < iVar6);
LAB_00571774:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// non-virtual thunk to Caver::SceneObject::GetBindings(std::vector<Caver::Binding,
// std::allocator<Caver::Binding> >*)

void __thiscall Caver::SceneObject::GetBindings(SceneObject *this,vector *param_1)

{
  GetBindings(this + -0x10,param_1);
  return;
}



// WARNING: Removing unreachable block (ram,0x00571edc)


// Caver::SceneObject::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:488972-489188 (impl)
// address: 0x002f0ab5
void Caver::SceneObject::ValueForBindedProperty(int param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  Program *in_x1;
  string *extraout_x1;
  Program *extraout_x1_00;
  string *extraout_x1_01;
  string *extraout_x1_02;
  string *extraout_x1_03;
  string *psVar7;
  string *extraout_x1_04;
  string *extraout_x1_05;
  string *extraout_x1_06;
  undefined4 *in_x8;
  int iVar8;
  int *piVar9;
  long lVar10;
  long local_70;
  undefined1 *local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  long local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  uVar5 = (ulong)(uint)param_1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005723d4 with catch @ 00572360
                    // catch(type#1 @ 00000000) { ... } // from try @ 00572444 with catch @ 00572360
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00572388 to 0067238b has its CatchHandler @ 005723f0
  switch((ulong)in_x1 & 0xffffffff) {
  case 0:
    if (*(long *)(uVar5 + 0x48) == 0) {
      FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_40);
      psVar7 = extraout_x1_04;
    }
    else {
                    // try { // try from 005723ac to 006723d3 has its CatchHandler @ 005723e8
      FUN_0066a528(&local_68,*(long *)(uVar5 + 0x48) + 0x50);
      psVar7 = extraout_x1;
    }
                    // try { // try from 00572570 to 00672577 has its CatchHandler @ 00572750
    BindingValue::ValueWithString((BindingValue *)&local_68,psVar7);
    puVar6 = (undefined8 *)(local_68 + -0x18);
    if (puVar6 == &DAT_007fd2e0) break;
    piVar9 = (int *)(local_68 + -8);
    do {
      iVar8 = *piVar9;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar2) {
        *piVar9 = iVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    goto LAB_00572650;
  case 1:
    BindingValue::ValueWithString((BindingValue *)(uVar5 + 0x50),(string *)in_x1);
    break;
  case 2:
    BindingValue::ValueWithBool((BindingValue *)(ulong)*(byte *)(uVar5 + 0xf4),SUB81(in_x1,0));
    break;
  case 3:
    lVar10 = *(long *)(uVar5 + 0x58);
    if (lVar10 == 0) {
      local_50 = 0;
      local_48 = 0;
      local_58 = 0;
      local_68 = &DAT_007fd2f8;
      local_60 = 0;
    }
    else {
                    // try { // try from 005723d4 to 00672413 has its CatchHandler @ 00572360
      FUN_0066a528(&local_68,lVar10);
      local_60 = *(undefined8 *)(lVar10 + 8);
      local_58 = *(long *)(lVar10 + 0x10);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005723ac with catch @ 005723e8
      if (local_58 != 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00572388 with catch @ 005723f0
        *(long *)(local_58 + 8) = *(long *)(local_58 + 8) + 1;
      }
      local_50 = *(undefined8 *)(lVar10 + 0x18);
      local_48 = *(long *)(lVar10 + 0x20);
      in_x1 = extraout_x1_00;
      if (local_48 != 0) {
                    // try { // try from 00572414 to 00672443 has its CatchHandler @ 0057244c
        *(long *)(local_48 + 8) = *(long *)(local_48 + 8) + 1;
      }
    }
                    // try { // try from 00572540 to 00672547 has its CatchHandler @ 005726ec
    BindingValue::ValueWithProgram((BindingValue *)&local_68,in_x1);
    Program::~Program((Program *)&local_68);
    break;
  default:
    uVar3 = (int)in_x1 - 4;
    if (0x14 < uVar3) {
      *in_x8 = 0;
      *(undefined8 *)(in_x8 + 6) = 0;
      *(undefined8 *)(in_x8 + 8) = 0;
      *(undefined8 *)(in_x8 + 2) = 0;
      *(undefined8 *)(in_x8 + 4) = 0;
      break;
    }
    piVar9 = *(int **)(uVar5 + 0x28);
    if (piVar9 == (int *)0x0) {
      if (-1 < (int)uVar3) goto LAB_005725c4;
    }
    else {
                    // try { // try from 00572444 to 0067244f has its CatchHandler @ 00572360
                    // catch(type#1 @ 00000000) { ... } // from try @ 00572414 with catch @ 0057244c
      if (*piVar9 <= (int)uVar3) {
LAB_005725c4:
        FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_40);
        BindingValue::ValueWithString((BindingValue *)&local_68,extraout_x1_05);
        puVar6 = (undefined8 *)(local_68 + -0x18);
                    // try { // try from 005725f8 to 00672637 has its CatchHandler @ 00572704
        if (puVar6 == &DAT_007fd2e0) break;
        piVar9 = (int *)(local_68 + -8);
        do {
          iVar8 = *piVar9;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar2) {
            *piVar9 = iVar8 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        goto LAB_00572650;
      }
    }
                    // catch() { ... } // from try @ 00572464 with catch @ 00572450
    lVar10 = *(long *)(*(long *)(piVar9 + 2) + (long)(int)uVar3 * 8);
                    // try { // try from 00572460 to 00672463 has its CatchHandler @ 00572474
    FUN_0066a528(&local_68,lVar10 + 0x20);
                    // try { // try from 00572464 to 00672487 has its CatchHandler @ 00572450
    psVar7 = extraout_x1_01;
                    // catch() { ... } // from try @ 00572460 with catch @ 00572474
    if ((*(long *)(local_68 + -0x18) == 0) &&
       (FUN_0066918c(&local_68,&DAT_0069859e,1), psVar7 = extraout_x1_02,
       0 < *(int *)(lVar10 + 0x38))) {
      FUN_0035a030(&local_70,&DAT_00690d31,**(long **)(lVar10 + 0x40) + 0x50);
      FUN_00667614(&local_68,&local_70);
                    // try { // try from 005724c4 to 006724f3 has its CatchHandler @ 005724c4
                    // catch() { ... } // from try @ 005724c4 with catch @ 005724c4
                    // catch() { ... } // from try @ 005724f8 with catch @ 005724c4
                    // catch() { ... } // from try @ 0057267c with catch @ 005724c4
                    // catch() { ... } // from try @ 005727e4 with catch @ 005724c4
      psVar7 = extraout_x1_03;
      if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
        piVar9 = (int *)(local_70 + -8);
        do {
          iVar8 = *piVar9;
                    // try { // try from 0057267c to 00672723 has its CatchHandler @ 005724c4
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar2) {
            *piVar9 = iVar8 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar8 < 1) {
          operator_delete((undefined8 *)(local_70 + -0x18));
          psVar7 = extraout_x1_06;
        }
      }
    }
    BindingValue::ValueWithString((BindingValue *)&local_68,psVar7);
    puVar6 = (undefined8 *)(local_68 + -0x18);
    if (puVar6 == &DAT_007fd2e0) break;
                    // try { // try from 005724f4 to 006724f7 has its CatchHandler @ 005727f0
                    // try { // try from 005724f8 to 0067253f has its CatchHandler @ 005724c4
    piVar9 = (int *)(local_68 + -8);
    do {
      iVar8 = *piVar9;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar2) {
        *piVar9 = iVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
LAB_00572650:
                    // try { // try from 00572654 to 0067267b has its CatchHandler @ 005726f0
    if (iVar8 < 1) {
      operator_delete(puVar6);
    }
  }
                    // try { // try from 00572598 to 006725bf has its CatchHandler @ 005726f4
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::SceneObject::ValueForBindedProperty(int)

void __thiscall Caver::SceneObject::ValueForBindedProperty(SceneObject *this,int param_1)

{
  ValueForBindedProperty((int)this + -0x10);
  return;
}



// WARNING: Removing unreachable block (ram,0x00572e64)


// Caver::SceneObject::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:489196-489540 (impl)
// address: 0x002f0ca5
void __thiscall
Caver::SceneObject::SetValueForBindedProperty(SceneObject *this,int param_1,BindingValue *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  Program *pPVar9;
  long *plVar10;
  int *piVar11;
  code *pcVar12;
  SceneObjectGroup *pSVar13;
  long lVar14;
  FastVector<> *this_00;
  SceneObjectGroup *pSVar15;
  long lVar16;
  string *psVar17;
  long local_78;
  long local_70;
  long local_68;
  SceneObjectGroup *local_60;
  long *local_58 [2];
  long local_48;
  
                    // try { // try from 00572850 to 0067285b has its CatchHandler @ 00572868
                    // catch() { ... } // from try @ 00572850 with catch @ 00572868
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  if (param_1 == 3) {
                    // try { // try from 005728e0 to 006728e3 has its CatchHandler @ 005728e8
    pPVar9 = operator_new(0x28);
                    // catch() { ... } // from try @ 005728e0 with catch @ 005728e8
                    // catch() { ... } // from try @ 0057296c with catch @ 005728ec
                    // catch() { ... } // from try @ 00572a2c with catch @ 005728ec
                    // catch() { ... } // from try @ 00572b70 with catch @ 005728ec
    BindingValue::ProgramValue();
    local_60 = (SceneObjectGroup *)pPVar9;
    boost::detail::shared_count::shared_count<>((shared_count *)local_58,pPVar9);
    boost::detail::sp_enable_shared_from_this(&local_60,pPVar9,pPVar9);
    pSVar13 = *(SceneObjectGroup **)(this + 0x58);
    plVar10 = *(long **)(this + 0x60);
    *(SceneObjectGroup **)(this + 0x58) = local_60;
    *(long **)(this + 0x60) = local_58[0];
    local_60 = pSVar13;
    local_58[0] = plVar10;
                    // try { // try from 00572944 to 0067296b has its CatchHandler @ 00572b28
    if ((plVar10 != (long *)0x0) &&
       (lVar16 = plVar10[1], plVar10[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar16 = plVar10[2];
      plVar10[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
                    // try { // try from 0057296c to 00672a03 has its CatchHandler @ 005728ec
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    if (*(long *)(*(long *)(this + 0x58) + 8) == 0) {
      FUN_00666bb8(&local_70,&DAT_0068fbeb,&local_60);
    }
    else {
      FUN_0066a528(&local_70);
    }
    plVar10 = (long *)(local_70 + -0x18);
    lVar16 = *plVar10;
    if (plVar10 != &DAT_007fd2e0) {
      piVar11 = (int *)(local_70 + -8);
      do {
        iVar8 = *piVar11;
        cVar3 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar7) {
          *piVar11 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 < 1) {
        operator_delete(plVar10);
      }
    }
    if (lVar16 != 0) goto LAB_00572cc4;
    pSVar13 = *(SceneObjectGroup **)(this + 0x60);
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x60) = 0;
    if ((pSVar13 == (SceneObjectGroup *)0x0) ||
       (lVar16 = *(long *)(pSVar13 + 8), *(long *)(pSVar13 + 8) = lVar16 + -1, lVar16 + -1 != 0))
    goto LAB_00572cc4;
                    // catch() { ... } // from try @ 00572a04 with catch @ 00572adc
    (**(code **)(*(long *)pSVar13 + 0x10))(pSVar13);
    lVar16 = *(long *)(pSVar13 + 0x10);
    *(long *)(pSVar13 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 != 0) goto LAB_00572cc4;
                    // try { // try from 00572afc to 00672b6f has its CatchHandler @ 00572b78
    pcVar12 = *(code **)(*(long *)pSVar13 + 0x18);
  }
  else {
    if (param_1 == 2) {
                    // try { // try from 005728d0 to 006728db has its CatchHandler @ 005728dc
      this[0xf4] = **(SceneObject **)(param_2 + 8);
                    // catch() { ... } // from try @ 005728d0 with catch @ 005728dc
      goto LAB_00572cc4;
    }
                    // try { // try from 0057288c to 006728b3 has its CatchHandler @ 005728bc
    if (param_1 == 1) {
      FUN_0066a528(&local_60,*(undefined8 *)(param_2 + 8));
      pSVar13 = local_60;
      pSVar15 = local_60 + -0x18;
                    // try { // try from 005728b4 to 006728cf has its CatchHandler @ 00572804
      if (*(size_t *)pSVar15 == *(size_t *)((long)*(void **)(this + 0x50) + -0x18)) {
                    // catch() { ... } // from try @ 0057288c with catch @ 005728bc
                    // catch() { ... } // from try @ 0057281c with catch @ 005728c0
        iVar8 = memcmp(local_60,*(void **)(this + 0x50),*(size_t *)pSVar15);
        bVar7 = iVar8 != 0;
      }
      else {
        bVar7 = true;
      }
      if (pSVar15 != (SceneObjectGroup *)&DAT_007fd2e0) {
        pSVar13 = pSVar13 + -8;
        do {
          iVar8 = *(int *)pSVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pSVar13,0x10);
          if (bVar4) {
            *(int *)pSVar13 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
                    // catch() { ... } // from try @ 00572d78 with catch @ 00572d08
                    // catch() { ... } // from try @ 00572e1c with catch @ 00572d08
        } while (cVar3 != '\0');
        if (iVar8 < 1) {
                    // try { // try from 00572d74 to 00672d77 has its CatchHandler @ 00572dd4
                    // try { // try from 00572d78 to 00672df3 has its CatchHandler @ 00572d08
          operator_delete(pSVar15);
        }
      }
      if (bVar7) {
        psVar17 = *(string **)(this + 0x20);
        if (psVar17 == (string *)0x0) {
          FUN_0066a528(&local_60,*(undefined8 *)(param_2 + 8));
                    // catch() { ... } // from try @ 00572944 with catch @ 00572b28
        }
        else {
          FUN_0066a528(&local_68,*(undefined8 *)(param_2 + 8));
          Scene::MakeUniqueObjectIdentifier(psVar17);
        }
        SetIdentifier(this,(string *)&local_60);
        if (local_60 + -0x18 != (SceneObjectGroup *)&DAT_007fd2e0) {
          pSVar13 = local_60 + -8;
          do {
            iVar8 = *(int *)pSVar13;
            cVar3 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(pSVar13,0x10);
            if (bVar7) {
              *(int *)pSVar13 = iVar8 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 00572df4 with catch @ 00572e24
                    // try { // try from 00572e28 to 00672e73 has its CatchHandler @ 00572e28
                    // catch() { ... } // from try @ 00572e28 with catch @ 00572e28
                    // catch() { ... } // from try @ 00573668 with catch @ 00572e28
                    // catch() { ... } // from try @ 00573e14 with catch @ 00572e28
          if (iVar8 < 1) {
            operator_delete(local_60 + -0x18);
          }
        }
        if ((psVar17 != (string *)0x0) && ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0)) {
          piVar11 = (int *)(local_68 + -8);
          do {
            iVar8 = *piVar11;
                    // try { // try from 00572b70 to 00672b7b has its CatchHandler @ 005728ec
            cVar3 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar7) {
              *piVar11 = iVar8 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
                    // catch() { ... } // from try @ 00572afc with catch @ 00572b78
          } while (cVar3 != '\0');
                    // try { // try from 00572e74 to 00672e7b has its CatchHandler @ 00573a90
          if (iVar8 < 1) {
                    // try { // try from 00572e7c to 00672e8f has its CatchHandler @ 00573a8c
            operator_delete((undefined8 *)(local_68 + -0x18));
          }
        }
      }
      goto LAB_00572cc4;
    }
    uVar5 = param_1 - 4;
    if (0x14 < uVar5) goto LAB_00572cc4;
    piVar11 = *(int **)(this + 0x28);
    if (piVar11 == (int *)0x0) {
      if ((int)uVar5 < 0) goto LAB_005729b0;
    }
    else if ((int)uVar5 < *piVar11) {
LAB_005729b0:
      SceneObjectGroup::RemoveObject
                (*(SceneObjectGroup **)(*(long *)(piVar11 + 2) + (long)(int)uVar5 * 8),this);
    }
    FUN_0066a528(&local_78,*(undefined8 *)(param_2 + 8));
    plVar10 = (long *)(local_78 + -0x18);
    lVar16 = *plVar10;
    if (plVar10 != &DAT_007fd2e0) {
      piVar11 = (int *)(local_78 + -8);
      do {
        iVar8 = *piVar11;
        cVar3 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar7) {
          *piVar11 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 < 1) {
        operator_delete(plVar10);
      }
    }
    if (lVar16 == 0) goto LAB_00572cc4;
    psVar17 = *(string **)(this + 0x20);
    FUN_0066a528(&local_68,*(undefined8 *)(param_2 + 8));
                    // try { // try from 00572a04 to 00672a2b has its CatchHandler @ 00572adc
    Scene::GroupWithIdentifier(psVar17,SUB81(&local_68,0));
    if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 00572d74 with catch @ 00572dd4
      piVar11 = (int *)(local_68 + -8);
      do {
        iVar8 = *piVar11;
        cVar3 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar7) {
          *piVar11 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 < 1) {
        operator_delete((undefined8 *)(local_68 + -0x18));
      }
    }
    if (local_60 == (SceneObjectGroup *)0x0) goto LAB_00572cc4;
                    // try { // try from 00572a2c to 00672afb has its CatchHandler @ 005728ec
    SceneObjectGroup::AddObject(local_60,this);
    this_00 = *(FastVector<> **)(this + 0x28);
    if (this_00 == (FastVector<> *)0x0) {
      if ((int)uVar5 < 0) goto LAB_00572b8c;
    }
    else if ((int)uVar5 < *(int *)this_00) {
LAB_00572b8c:
      iVar2 = *(int *)this_00;
      iVar8 = 0;
      if (iVar2 != 0) {
                    // catch() { ... } // from try @ 00572c0c with catch @ 00572b9c
                    // catch() { ... } // from try @ 00572c28 with catch @ 00572b9c
        if (iVar2 < 1) {
          pSVar13 = (SceneObjectGroup *)0x0;
        }
        else {
          lVar14 = (long)iVar2 * 8;
          lVar16 = (long)iVar2 + 1;
          pSVar15 = (SceneObjectGroup *)0x0;
          do {
            lVar14 = lVar14 + -8;
            pSVar13 = *(SceneObjectGroup **)(*(long *)(this_00 + 8) + lVar14);
            *(SceneObjectGroup **)(*(long *)(this_00 + 8) + lVar14) = pSVar15;
            if (pSVar13 == local_60) {
                    // try { // try from 00572c20 to 00672c27 has its CatchHandler @ 00572c30
              iVar8 = iVar2 + -1;
              goto LAB_00572c24;
            }
            lVar16 = lVar16 + -1;
            pSVar15 = pSVar13;
          } while (1 < lVar16);
        }
                    // try { // try from 00572be4 to 00672c0b has its CatchHandler @ 00572c1c
        iVar8 = iVar2 + -1;
        *(int *)this_00 = iVar8;
        if (*(int *)(this_00 + 4) < iVar2) {
          iVar8 = *(int *)(this_00 + 4) * 2;
          if (iVar8 < 0xb) {
            iVar8 = 10;
          }
          FastVector<>::Resize(this_00,iVar8);
                    // try { // try from 00572c0c to 00672c1f has its CatchHandler @ 00572b9c
          iVar8 = *(int *)this_00;
        }
        *(SceneObjectGroup **)(*(long *)(this_00 + 8) + (long)iVar8 * 8) = pSVar13;
        iVar8 = iVar8 + 1;
                    // catch() { ... } // from try @ 00572be4 with catch @ 00572c1c
LAB_00572c24:
        *(int *)this_00 = iVar8;
                    // try { // try from 00572c28 to 00672c33 has its CatchHandler @ 00572b9c
        this_00 = *(FastVector<> **)(this + 0x28);
                    // catch() { ... } // from try @ 00572c20 with catch @ 00572c30
        iVar8 = *(int *)this_00;
      }
      pSVar13 = local_60;
                    // catch() { ... } // from try @ 00572cc8 with catch @ 00572c34
      if (*(int *)(this_00 + 4) <= iVar8) {
        iVar8 = *(int *)(this_00 + 4) * 2;
        if (iVar8 < 0xb) {
          iVar8 = 10;
        }
        FastVector<>::Resize(this_00,iVar8);
        iVar8 = *(int *)this_00;
      }
      *(int *)this_00 = iVar8 + 1;
      if ((int)uVar5 < iVar8) {
        lVar16 = (long)iVar8;
        do {
          puVar1 = (undefined8 *)(*(long *)(this_00 + 8) + lVar16 * 8);
                    // try { // try from 00572c7c to 00672ca3 has its CatchHandler @ 00572cbc
          lVar16 = lVar16 + -1;
          *puVar1 = puVar1[-1];
        } while ((int)uVar5 < lVar16);
      }
      *(SceneObjectGroup **)(*(long *)(this_00 + 8) + (long)(int)uVar5 * 8) = pSVar13;
    }
                    // try { // try from 00572ca4 to 00672cab has its CatchHandler @ 00572cd0
    if ((local_60 == (SceneObjectGroup *)0x0) ||
       (iVar8 = *(int *)(local_60 + 8), *(int *)(local_60 + 8) = iVar8 + -1, iVar8 + -1 != 0))
    goto LAB_00572cc4;
                    // catch() { ... } // from try @ 00572c7c with catch @ 00572cbc
    pcVar12 = *(code **)(*(long *)local_60 + 8);
    pSVar13 = local_60;
  }
                    // try { // try from 00572cc0 to 00672cc7 has its CatchHandler @ 00572ccc
  (*pcVar12)(pSVar13);
LAB_00572cc4:
                    // try { // try from 00572cc8 to 00672ce3 has its CatchHandler @ 00572c34
                    // catch() { ... } // from try @ 00572cc0 with catch @ 00572ccc
                    // catch() { ... } // from try @ 00572ca4 with catch @ 00572cd0
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005730f4)


// Caver::SceneObject::SetIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:489543-489610 (impl)
void __thiscall Caver::SceneObject::SetIdentifier(SceneObject *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  size_t __n;
  int *piVar5;
  string *psVar6;
  long local_48 [2];
  long local_38;
  
                    // try { // try from 0057301c to 0067302f has its CatchHandler @ 00573b98
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  psVar6 = (string *)(this + 0x50);
  __n = *(size_t *)((long)*(void **)param_1 + -0x18);
  if ((__n != *(size_t *)((long)*(void **)psVar6 + -0x18)) ||
     (iVar4 = memcmp(*(void **)param_1,*(void **)psVar6,__n), iVar4 != 0)) {
                    // try { // try from 00573068 to 0067308f has its CatchHandler @ 00573850
    FUN_0066a528(local_48,psVar6);
    FUN_0066a6a8(psVar6,param_1);
    if (*(Scene **)(this + 0x20) != (Scene *)0x0) {
      Scene::ObjectIdentifierChanged(*(Scene **)(this + 0x20),(string *)local_48,psVar6);
    }
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_48[0] + -8);
      do {
        iVar4 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
                    // try { // try from 00573110 to 0067311b has its CatchHandler @ 0057399c
      }
    }
  }
                    // try { // try from 005730b0 to 006730d7 has its CatchHandler @ 00573b98
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// non-virtual thunk to Caver::SceneObject::SetValueForBindedProperty(int, Caver::BindingValue
// const&)

void __thiscall
Caver::SceneObject::SetValueForBindedProperty(SceneObject *this,int param_1,BindingValue *param_2)

{
  SetValueForBindedProperty(this + -0x10,param_1,param_2);
  return;
}



// Caver::SceneObject::PerformBindedAction(int)



// Caver::SceneObject::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:489611-489615 (impl)
// address: 0x002f0ffb
int Caver::SceneObject::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::SceneObject::AddGroup(Caver::SceneObjectGroup*)
// source: libswordigo_v1.4.12.so.c:489631-489662 (impl)
// address: 0x002f1001
void __thiscall Caver::SceneObject::AddGroup(SceneObject *this,SceneObjectGroup *param_1)

{
  int iVar1;
  FastVector<> *this_00;
  
  this_00 = *(FastVector<> **)(this + 0x28);
  if (this_00 == (FastVector<> *)0x0) {
    this_00 = operator_new(0x10);
    *(undefined8 *)this_00 = 0;
    *(undefined8 *)(this_00 + 8) = 0;
    *(FastVector<> **)(this + 0x28) = this_00;
  }
  iVar1 = *(int *)this_00;
                    // try { // try from 005731d0 to 006731f7 has its CatchHandler @ 005737fc
  if (*(int *)(this_00 + 4) <= iVar1) {
    iVar1 = *(int *)(this_00 + 4) * 2;
    if (iVar1 < 0xb) {
      iVar1 = 10;
    }
    FastVector<>::Resize(this_00,iVar1);
    iVar1 = *(int *)this_00;
  }
  *(SceneObjectGroup **)(*(long *)(this_00 + 8) + (long)iVar1 * 8) = param_1;
  *(int *)this_00 = iVar1 + 1;
  return;
}



// Caver::SceneObject::RemoveGroup(Caver::SceneObjectGroup*)



// Caver::SceneObject::RemoveGroup(Caver::SceneObjectGroup*)
// source: libswordigo_v1.4.12.so.c:489663-489777 (impl)
// address: 0x002f1089
void __thiscall Caver::SceneObject::RemoveGroup(SceneObject *this,SceneObjectGroup *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  SceneObjectGroup *pSVar5;
  FastVector<> *this_00;
  SceneObjectGroup *pSVar6;
  
                    // try { // try from 00573218 to 0067323f has its CatchHandler @ 00573b60
  this_00 = *(FastVector<> **)(this + 0x28);
  if (this_00 != (FastVector<> *)0x0) {
    iVar1 = *(int *)this_00;
    if (iVar1 != 0) {
      if (iVar1 < 1) {
        pSVar6 = (SceneObjectGroup *)0x0;
      }
      else {
        lVar4 = (long)iVar1 * 8;
        lVar3 = (long)iVar1 + 1;
        pSVar5 = (SceneObjectGroup *)0x0;
        do {
          lVar4 = lVar4 + -8;
          pSVar6 = *(SceneObjectGroup **)(*(long *)(this_00 + 8) + lVar4);
          *(SceneObjectGroup **)(*(long *)(this_00 + 8) + lVar4) = pSVar5;
                    // try { // try from 00573254 to 0067325f has its CatchHandler @ 00573c00
          if (pSVar6 == param_1) {
            iVar2 = iVar1 + -1;
            goto LAB_005732bc;
          }
          lVar3 = lVar3 + -1;
          pSVar5 = pSVar6;
        } while (1 < lVar3);
      }
      iVar2 = iVar1 + -1;
      *(int *)this_00 = iVar2;
      if (*(int *)(this_00 + 4) < iVar1) {
        iVar1 = *(int *)(this_00 + 4) * 2;
        if (iVar1 < 0xb) {
          iVar1 = 10;
        }
        FastVector<>::Resize(this_00,iVar1);
        iVar2 = *(int *)this_00;
      }
                    // try { // try from 005732a8 to 006732d7 has its CatchHandler @ 005738a4
      *(SceneObjectGroup **)(*(long *)(this_00 + 8) + (long)iVar2 * 8) = pSVar6;
      iVar2 = iVar2 + 1;
LAB_005732bc:
      *(int *)this_00 = iVar2;
    }
  }
  return;
}



// Caver::SceneObject::IsInHiddenGroup() const

undefined8 __thiscall Caver::SceneObject::IsInHiddenGroup(SceneObject *this)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(this + 0x28);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (0 < *piVar1) {
    lVar2 = 0;
    do {
      if (*(char *)(*(long *)(*(long *)(piVar1 + 2) + lVar2 * 8) + 0x48) != '\0') {
        return 1;
      }
      lVar2 = lVar2 + 1;
                    // try { // try from 005732f8 to 0067331f has its CatchHandler @ 00573c00
    } while (lVar2 < *piVar1);
    return 0;
  }
  return 0;
}



// Caver::SceneObject::IsInLockedGroup() const

undefined8 __thiscall Caver::SceneObject::IsInLockedGroup(SceneObject *this)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(this + 0x28);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (0 < *piVar1) {
    lVar2 = 0;
    do {
      if (*(char *)(*(long *)(*(long *)(piVar1 + 2) + lVar2 * 8) + 0x49) != '\0') {
        return 1;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < *piVar1);
    return 0;
  }
  return 0;
}



// Caver::SceneObject::AddChildObject(boost::intrusive_ptr<Caver::SceneObject> const&)



// Caver::SceneObject::AddChildObject(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:489778-489876 (impl)
// address: 0x002f1111
void __thiscall Caver::SceneObject::AddChildObject(SceneObject *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  SceneObjectGroup *pSVar6;
  SceneObject *pSVar7;
  SceneObject *pSVar8;
  long lVar9;
  SceneObject *pSVar10;
  ulong uVar11;
  
                    // try { // try from 00573384 to 006733b3 has its CatchHandler @ 00573c10
  pSVar8 = *(SceneObject **)param_1;
  pSVar7 = pSVar8 + 0x30;
  pSVar10 = *(SceneObject **)pSVar7;
  if (pSVar10 != (SceneObject *)0x0) {
    if (pSVar10 == this) {
      return;
    }
    lVar9 = *(long *)(pSVar10 + 200) - (long)*(undefined8 **)(pSVar10 + 0xc0);
    if (lVar9 != 0) {
      plVar3 = (long *)**(undefined8 **)(pSVar10 + 0xc0);
      uVar11 = lVar9 >> 3;
      uVar4 = (**(code **)(*plVar3 + 0xd0))(plVar3,4,pSVar8);
                    // try { // try from 005733d8 to 006733e3 has its CatchHandler @ 00573948
      if ((1 < uVar11) && ((uVar4 & 1) == 0)) {
        uVar4 = 1;
        do {
          plVar3 = *(long **)(*(long *)(pSVar10 + 0xc0) + uVar4 * 8);
          uVar5 = (**(code **)(*plVar3 + 0xd0))(plVar3,4,pSVar8);
          uVar4 = uVar4 + 1;
                    // try { // try from 00573404 to 0067342b has its CatchHandler @ 005737f8
          if (uVar11 <= uVar4) break;
        } while ((uVar5 & 1) == 0);
      }
    }
    *(undefined8 *)(pSVar8 + 0x30) = 0;
    SceneObjectGroup::RemoveObject(*(SceneObjectGroup **)(pSVar10 + 0x38),pSVar8);
    pSVar8 = *(SceneObject **)param_1;
    pSVar7 = pSVar8 + 0x30;
  }
  *(SceneObject **)pSVar7 = this;
  pSVar6 = *(SceneObjectGroup **)(this + 0x38);
                    // try { // try from 0057342c to 0067343f has its CatchHandler @ 00573944
  if (pSVar6 == (SceneObjectGroup *)0x0) {
    pSVar6 = operator_new(0x50);
    SceneObjectGroup::SceneObjectGroup(pSVar6);
    *(int *)(pSVar6 + 8) = *(int *)(pSVar6 + 8) + 1;
                    // try { // try from 0057344c to 0067345f has its CatchHandler @ 00573b28
    plVar3 = *(long **)(this + 0x38);
    *(SceneObjectGroup **)(this + 0x38) = pSVar6;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
      pSVar6 = *(SceneObjectGroup **)(this + 0x38);
    }
    pSVar6[0x4b] = (SceneObjectGroup)0x1;
    SceneObjectGroup::SetScene(pSVar6,*(Scene **)(this + 0x20));
    SceneObjectGroup::AddObject(*(SceneObjectGroup **)(this + 0x38),this);
                    // try { // try from 00573498 to 006734bf has its CatchHandler @ 005737a8
    pSVar6 = *(SceneObjectGroup **)(this + 0x38);
    pSVar8 = *(SceneObject **)param_1;
  }
  SceneObjectGroup::AddObject(pSVar6,pSVar8);
  lVar9 = *(long *)param_1;
  if (*(long *)(lVar9 + 0x20) == 0) {
    (**(code **)(**(long **)(this + 0x20) + 0x28))(*(long **)(this + 0x20),param_1);
    lVar9 = *(long *)param_1;
  }
  lVar2 = *(long *)(this + 200) - (long)*(undefined8 **)(this + 0xc0);
  if (lVar2 != 0) {
    plVar3 = (long *)**(undefined8 **)(this + 0xc0);
                    // try { // try from 005734e0 to 00673507 has its CatchHandler @ 00573b28
    uVar11 = lVar2 >> 3;
    uVar4 = (**(code **)(*plVar3 + 0xd0))(plVar3,3,lVar9);
    if ((1 < uVar11) && ((uVar4 & 1) == 0)) {
      uVar4 = 1;
      do {
        plVar3 = *(long **)(*(long *)(this + 0xc0) + uVar4 * 8);
                    // try { // try from 0057351c to 0067353b has its CatchHandler @ 00573b24
        uVar5 = (**(code **)(*plVar3 + 0xd0))(plVar3,3,lVar9);
        uVar4 = uVar4 + 1;
        if (uVar11 <= uVar4) {
          return;
        }
      } while ((uVar5 & 1) == 0);
    }
  }
  return;
}



// Caver::SceneObject::RemoveChildObject(Caver::SceneObject*, bool)



// Caver::SceneObject::RemoveChildObject(Caver::SceneObject*, bool)
// source: libswordigo_v1.4.12.so.c:489877-489952 (impl)
// address: 0x002f11df
void __thiscall
Caver::SceneObject::RemoveChildObject(SceneObject *this,SceneObject *param_1,bool param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  SceneObject *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
                    // try { // try from 00573574 to 006735a3 has its CatchHandler @ 00573ad4
  local_48 = *(long *)(lVar3 + 0x28);
  lVar2 = *(long *)(this + 200) - (long)*(undefined8 **)(this + 0xc0);
  if (lVar2 != 0) {
    plVar4 = (long *)**(undefined8 **)(this + 0xc0);
    uVar7 = lVar2 >> 3;
    uVar5 = (**(code **)(*plVar4 + 0xd0))(plVar4,4,param_1);
    if ((1 < uVar7) && ((uVar5 & 1) == 0)) {
      uVar5 = 1;
      do {
                    // try { // try from 005735c4 to 006735eb has its CatchHandler @ 00573b24
        plVar4 = *(long **)(*(long *)(this + 0xc0) + uVar5 * 8);
        uVar6 = (**(code **)(*plVar4 + 0xd0))(plVar4,4,param_1);
        uVar5 = uVar5 + 1;
        if (uVar7 <= uVar5) break;
      } while ((uVar6 & 1) == 0);
    }
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  SceneObjectGroup::RemoveObject(*(SceneObjectGroup **)(this + 0x38),param_1);
  if (!param_2) goto LAB_005736b0;
                    // try { // try from 00573614 to 0067361f has its CatchHandler @ 005738f4
  if (ABS(*(float *)(this + 0x70) - *(float *)(param_1 + 0x70)) <= 0.0001) {
    fVar8 = *(float *)(this + 0x74);
                    // try { // try from 00573640 to 00673667 has its CatchHandler @ 005737a4
    if (0.0001 < ABS(fVar8 - *(float *)(param_1 + 0x74))) goto LAB_0057364c;
  }
  else {
    fVar8 = *(float *)(this + 0x74);
LAB_0057364c:
    *(float *)(param_1 + 0x70) = *(float *)(this + 0x70);
    *(float *)(param_1 + 0x74) = fVar8;
    if (param_1[0xb4] == (SceneObject)0x0) {
      if (*(Scene **)(param_1 + 0x20) != (Scene *)0x0) {
                    // try { // try from 00573668 to 006737cb has its CatchHandler @ 00572e28
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        local_50 = param_1;
        Scene::RegisterObjectForWorldBoundsUpdate
                  (*(Scene **)(param_1 + 0x20),(intrusive_ptr *)&local_50);
        if ((local_50 != (SceneObject *)0x0) &&
           (iVar1 = *(int *)(local_50 + 8), *(int *)(local_50 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
          (**(code **)(*(long *)local_50 + 8))();
        }
      }
      param_1[0xb4] = (SceneObject)0x1;
    }
  }
  param_1[0xe8] = (SceneObject)0x1;
LAB_005736b0:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObject::HandleMessage(int, void*)



// Caver::SceneObject::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:489953-489997 (impl)
// address: 0x002f1271
undefined8 __thiscall Caver::SceneObject::HandleMessage(SceneObject *this,int param_1,void *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  lVar1 = *(long *)(this + 200) - (long)*(undefined8 **)(this + 0xc0);
  if (lVar1 == 0) {
LAB_00573798:
    if (param_1 == 2) {
                    // catch() { ... } // from try @ 00573640 with catch @ 005737a4
                    // catch() { ... } // from try @ 00573498 with catch @ 005737a8
      RemoveFromAllGroups(this,true);
      if (*(long *)(this + 0x20) != 0) {
        SceneObjectLib::PerformCleanupForSceneObject
                  ((ProgramState *)(*(long *)(this + 0x20) + 0x28),this);
      }
    }
    uVar5 = 0;
  }
  else {
    plVar2 = (long *)**(undefined8 **)(this + 0xc0);
    uVar3 = (**(code **)(*plVar2 + 0xd0))(plVar2,param_1,param_2);
    if ((uVar3 & 1) == 0) {
      uVar3 = 1;
      do {
        if ((ulong)(lVar1 >> 3) <= uVar3) goto LAB_00573798;
        plVar2 = *(long **)(*(long *)(this + 0xc0) + uVar3 * 8);
        uVar4 = (**(code **)(*plVar2 + 0xd0))(plVar2,param_1,param_2);
        uVar3 = uVar3 + 1;
      } while ((uVar4 & 1) == 0);
    }
    uVar5 = 1;
  }
                    // try { // try from 005737cc to 00673e13 has its CatchHandler @ 00573e1c
  return uVar5;
}



// Caver::SceneObject::UpdateBounds()



// Caver::SceneObject::UpdateBounds()
// source: libswordigo_v1.4.12.so.c:489998-490072 (impl)
// address: 0x002f12dd
void __thiscall Caver::SceneObject::UpdateBounds(SceneObject *this)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
                    // catch() { ... } // from try @ 00573404 with catch @ 005737f8
  local_58 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 005731d0 with catch @ 005737fc
  uStack_68 = *(undefined8 *)(this + 0x9c);
  local_70 = *(undefined8 *)(this + 0x94);
  puVar4 = *(undefined8 **)(this + 0xc0);
  puVar1 = *(undefined8 **)(this + 200);
  if (puVar4 != puVar1) {
    iVar5 = 0;
    do {
      uVar3 = (**(code **)(*(long *)*puVar4 + 0xd8))();
      if ((uVar3 & 1) != 0) {
        if (iVar5 == 0) {
          (**(code **)(*(long *)*puVar4 + 0xe0))(&local_80);
          uStack_68 = uStack_78;
          local_70 = local_80;
                    // catch() { ... } // from try @ 00572fd4 with catch @ 005738a0
                    // catch() { ... } // from try @ 005732a8 with catch @ 005738a4
          uVar7 = (**(code **)(*(long *)*puVar4 + 0xe8))();
          *(undefined4 *)(this + 0xb8) = uVar7;
LAB_005738e8:
                    // catch() { ... } // from try @ 00573614 with catch @ 005738f4
          uVar7 = (**(code **)(*(long *)*puVar4 + 0xf0))();
        }
        else {
          (**(code **)(*(long *)*puVar4 + 0xe0))(&local_80);
                    // catch() { ... } // from try @ 0057313c with catch @ 0057384c
                    // catch() { ... } // from try @ 00573068 with catch @ 00573850
          Rectangle::ExpandToincludeRectangle((Rectangle *)&local_70,(Rectangle *)&local_80);
          fVar8 = *(float *)(this + 0xb8);
          fVar6 = (float)(**(code **)(*(long *)*puVar4 + 0xe8))();
          if (fVar6 <= fVar8) {
            uVar7 = (**(code **)(*(long *)*puVar4 + 0xe8))();
          }
          else {
            uVar7 = *(undefined4 *)(this + 0xb8);
          }
          *(undefined4 *)(this + 0xb8) = uVar7;
          fVar8 = *(float *)(this + 0xbc);
          fVar6 = (float)(**(code **)(*(long *)*puVar4 + 0xf0))();
          if (fVar8 <= fVar6) goto LAB_005738e8;
          uVar7 = *(undefined4 *)(this + 0xbc);
        }
        *(undefined4 *)(this + 0xbc) = uVar7;
        iVar5 = iVar5 + 1;
      }
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
  }
  setLocalAABB(this,(Rectangle *)&local_70);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 0057342c with catch @ 00573944
  __stack_chk_fail();
}


// Caver::SceneObject::setLocalAABB(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:490078-490121 (impl)
void __thiscall Caver::SceneObject::setLocalAABB(SceneObject *this,Rectangle *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  SceneObject *local_30;
  long local_28;
  
                    // catch() { ... } // from try @ 005733d8 with catch @ 00573948
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 00573164 with catch @ 00573998
                    // catch() { ... } // from try @ 00573110 with catch @ 0057399c
  if ((((0.0001 < ABS(*(float *)param_1 - *(float *)(this + 0x94))) ||
       (0.0001 < ABS(*(float *)(param_1 + 4) - *(float *)(this + 0x98)))) ||
      (0.0001 < ABS(*(float *)(param_1 + 8) - *(float *)(this + 0x9c)))) ||
     (0.0001 < ABS(*(float *)(param_1 + 0xc) - *(float *)(this + 0xa0)))) {
    uVar3 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x9c) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x94) = uVar3;
    if (this[0xb4] == (SceneObject)0x0) {
      if (*(Scene **)(this + 0x20) != (Scene *)0x0) {
                    // catch() { ... } // from try @ 00572ffc with catch @ 005739ec
                    // catch() { ... } // from try @ 00572fa8 with catch @ 005739f0
        *(int *)(this + 8) = *(int *)(this + 8) + 1;
        local_30 = this;
        Scene::RegisterObjectForWorldBoundsUpdate
                  (*(Scene **)(this + 0x20),(intrusive_ptr *)&local_30);
        if ((local_30 != (SceneObject *)0x0) &&
           (iVar1 = *(int *)(local_30 + 8), *(int *)(local_30 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
          (**(code **)(*(long *)local_30 + 8))();
        }
      }
      this[0xb4] = (SceneObject)0x1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    // catch() { ... } // from try @ 00572f10 with catch @ 00573a40
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SceneObject::RegisterForWorldBoundsUpdate()
// source: libswordigo_v1.4.12.so.c:490162-490192 (impl)
// address: 0x002f145d
void __thiscall Caver::SceneObject::RegisterForWorldBoundsUpdate(SceneObject *this)

{
  int iVar1;
  long lVar2;
  SceneObject *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 0057351c with catch @ 00573b24
                    // catch() { ... } // from try @ 005735c4 with catch @ 00573b24
                    // catch() { ... } // from try @ 0057344c with catch @ 00573b28
                    // catch() { ... } // from try @ 005734e0 with catch @ 00573b28
  if (*(Scene **)(this + 0x20) != (Scene *)0x0) {
    *(int *)(this + 8) = *(int *)(this + 8) + 1;
    local_30 = this;
    Scene::RegisterObjectForWorldBoundsUpdate(*(Scene **)(this + 0x20),(intrusive_ptr *)&local_30);
    if ((local_30 != (SceneObject *)0x0) &&
       (iVar1 = *(int *)(local_30 + 8), *(int *)(local_30 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
                    // catch() { ... } // from try @ 00573184 with catch @ 00573b60
                    // catch() { ... } // from try @ 00573218 with catch @ 00573b60
      (**(code **)(*(long *)local_30 + 8))();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SceneObject::WorldPointFromLocalPoint(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:490198-490229 (impl)
// address: 0x002f14d1
void Caver::SceneObject::WorldPointFromLocalPoint(Vector2 *param_1)

{
  long lVar1;
  float *in_x1;
  undefined8 *in_x8;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = *in_x1;
  fStack_3c = in_x1[1];
  if (param_1[0x90] != (Vector2)0x0) {
    local_40 = -local_40;
  }
                    // catch() { ... } // from try @ 00573254 with catch @ 00573c00
                    // catch() { ... } // from try @ 005732f8 with catch @ 00573c00
  Vector2::Rotate((Vector2 *)&local_40,*(float *)(param_1 + 0x80));
                    // catch() { ... } // from try @ 00572f04 with catch @ 00573c10
                    // catch() { ... } // from try @ 00572f18 with catch @ 00573c10
                    // catch() { ... } // from try @ 00573384 with catch @ 00573c10
  *in_x8 = CONCAT44(fStack_3c * *(float *)(param_1 + 0x8c) +
                    (float)((ulong)*(undefined8 *)(param_1 + 0x70) >> 0x20),
                    local_40 * *(float *)(param_1 + 0x8c) + (float)*(undefined8 *)(param_1 + 0x70));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SceneObject::LocalPointFromWorldPoint(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:490235-490262 (impl)
// address: 0x002f1541
void Caver::SceneObject::LocalPointFromWorldPoint(Vector2 *param_1)

{
  long lVar1;
  undefined8 *in_x1;
  float *in_x8;
  float fVar2;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (float)*in_x1 - (float)*(undefined8 *)(param_1 + 0x70);
  fStack_3c = (float)((ulong)*in_x1 >> 0x20) -
              (float)((ulong)*(undefined8 *)(param_1 + 0x70) >> 0x20);
  Vector2::Rotate((Vector2 *)&local_40,-*(float *)(param_1 + 0x80));
  fVar2 = local_40 * (1.0 / *(float *)(param_1 + 0x8c));
  *(ulong *)in_x8 = CONCAT44(fStack_3c * (1.0 / *(float *)(param_1 + 0x8c)),fVar2);
  if (param_1[0x90] != (Vector2)0x0) {
    *in_x8 = -fVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SceneObject::ContainsPoint(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:490268-490297 (impl)
// address: 0x002f15d1
uint __thiscall Caver::SceneObject::ContainsPoint(SceneObject *this,Vector2 *param_1)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = (float)*(undefined8 *)param_1 - (float)*(undefined8 *)(this + 0x70);
  fStack_2c = (float)((ulong)*(undefined8 *)param_1 >> 0x20) -
              (float)((ulong)*(undefined8 *)(this + 0x70) >> 0x20);
  Vector2::Rotate((Vector2 *)&local_30,-*(float *)(this + 0x80));
  fVar3 = local_30 * (1.0 / *(float *)(this + 0x8c));
  if (this[0x90] != (SceneObject)0x0) {
    fVar3 = -fVar3;
  }
  _local_38 = CONCAT44(fStack_2c * (1.0 / *(float *)(this + 0x8c)),fVar3);
  uVar2 = Rectangle::PointInside((Rectangle *)(this + 0x94),(Vector2 *)&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SceneObject::WorldDirectionFromLocalDirection(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:490303-490322 (impl)
// address: 0x002f1619
void Caver::SceneObject::WorldDirectionFromLocalDirection(Vector2 *param_1)

{
  uint uVar1;
  uint *in_x1;
  Vector2 *in_x8;
  uint uVar2;
  float fVar3;
  
  uVar2 = *in_x1;
  uVar1 = in_x1[1];
  if (param_1[0x90] != (Vector2)0x0) {
    uVar2 = uVar2 ^ 0x80000000;
  }
  fVar3 = *(float *)(param_1 + 0x80);
  *(uint *)in_x8 = uVar2;
  *(uint *)(in_x8 + 4) = uVar1;
  Vector2::Rotate(in_x8,fVar3);
  return;
}


// Caver::SceneObject::LocalDirectionFromWorldDirection(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:490328-490342 (impl)
// address: 0x002f1637
void Caver::SceneObject::LocalDirectionFromWorldDirection(Vector2 *param_1)

{
  undefined8 *in_x1;
  Vector2 *in_x8;
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x80);
  *(undefined8 *)in_x8 = *in_x1;
  Vector2::Rotate(in_x8,-fVar1);
  if (param_1[0x90] != (Vector2)0x0) {
    *(float *)in_x8 = -*(float *)in_x8;
  }
  return;
}


// Caver::SceneObject::VelocityAtWorldPoint(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:490348-490462 (impl)
// address: 0x002f1669
void Caver::SceneObject::VelocityAtWorldPoint(Vector2 *param_1)

{
  long lVar1;
  undefined8 *in_x1;
  undefined8 *in_x8;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00573e14 to 00673e1f has its CatchHandler @ 00572e28
                    // catch() { ... } // from try @ 005737cc with catch @ 00573e1c
                    // catch() { ... } // from try @ 00573f04 with catch @ 00573e20
                    // catch() { ... } // from try @ 00574030 with catch @ 00573e20
  local_40 = (float)*in_x1 - (float)*(undefined8 *)(param_1 + 0x70);
  fStack_3c = (float)((ulong)*in_x1 >> 0x20) -
              (float)((ulong)*(undefined8 *)(param_1 + 0x70) >> 0x20);
  Vector2::Rotate((Vector2 *)&local_40,-*(float *)(param_1 + 0x80));
  if (ABS(*(float *)(param_1 + 0x84)) <= 0.001) {
    fStack_3c = 0.0;
    local_40 = 0.0;
  }
  else {
                    // try { // try from 00573e64 to 00673e67 has its CatchHandler @ 00573f6c
    fVar4 = 1.0 / *(float *)(param_1 + 0x8c);
    fVar2 = *(float *)(param_1 + 0x8c) * *(float *)(param_1 + 0x84);
    fVar3 = local_40 * fVar4;
    if (param_1[0x90] != (Vector2)0x0) {
      fVar3 = -fVar3;
    }
    local_40 = 0.0 - fVar4 * fStack_3c * fVar2;
    fStack_3c = fVar3 * fVar2 + 0.0;
  }
                    // try { // try from 00573ea8 to 00673eab has its CatchHandler @ 00573f34
  if (param_1[0x90] != (Vector2)0x0) {
    local_40 = -local_40;
  }
  Vector2::Rotate((Vector2 *)&local_40,*(float *)(param_1 + 0x80));
                    // try { // try from 00573ecc to 00673ecf has its CatchHandler @ 00573f28
  *in_x8 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x68) >> 0x20) + fStack_3c,
                    (float)*(undefined8 *)(param_1 + 0x68) + local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObject::WorldMatrix() const

void Caver::SceneObject::WorldMatrix(void)

{
  long lVar1;
  Matrix4 *in_x0;
  Matrix4 *in_x8;
  float local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  float local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined4 local_7c;
  float afStack_78 [16];
  long local_38;
  
                    // try { // try from 00573f00 to 00673f03 has its CatchHandler @ 00573f20
                    // try { // try from 00573f04 to 00673f5b has its CatchHandler @ 00573e20
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 00573f00 with catch @ 00573f20
                    // catch() { ... } // from try @ 00573ecc with catch @ 00573f28
  Matrix4::RotationZ(in_x0,*(float *)(in_x0 + 0x80));
                    // catch() { ... } // from try @ 00573ea8 with catch @ 00573f34
  local_b8 = *(float *)(in_x0 + 0x8c);
  uStack_ac = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
                    // try { // try from 00573f5c to 00673f63 has its CatchHandler @ 00573f68
  uStack_98 = 0;
  local_a0 = 0;
  uStack_84 = 0;
  local_8c = 0;
  local_7c = 0x3f800000;
  local_a4 = local_b8;
  local_90 = local_b8;
                    // catch() { ... } // from try @ 00573f5c with catch @ 00573f68
  C_Matrix4Mul(afStack_78,&local_b8,(float *)in_x8);
                    // catch() { ... } // from try @ 00573e64 with catch @ 00573f6c
  uStack_b0 = *(undefined4 *)(in_x0 + 0x78);
  local_b8 = (float)*(undefined8 *)(in_x0 + 0x70);
  uStack_b4 = (undefined4)((ulong)*(undefined8 *)(in_x0 + 0x70) >> 0x20);
  Matrix4::PreTranslate(in_x8,(Vector3 *)&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObject::AddComponent(boost::intrusive_ptr<Caver::Component> const&)



// Caver::SceneObject::AddComponent(boost::intrusive_ptr<Caver::Component> const&)
// source: libswordigo_v1.4.12.so.c:490463-490576 (impl)
// address: 0x002f17bd
void __thiscall Caver::SceneObject::AddComponent(SceneObject *this,intrusive_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  FastVector<> *this_00;
  
                    // try { // try from 00573fc4 to 00673fc7 has its CatchHandler @ 0057403c
  lVar2 = *(long *)param_1;
  iVar4 = *(int *)(lVar2 + 0x20);
  if (iVar4 == 0) {
                    // try { // try from 00573fe8 to 00673feb has its CatchHandler @ 00574038
    plVar3 = *(long **)(this + 200);
    iVar4 = 100;
    plVar1 = *(long **)(this + 0xc0);
    if ((plVar1 != plVar3) && (0x62 < *(int *)(plVar3[-1] + 0x20))) {
      iVar4 = *(int *)(plVar3[-1] + 0x20) + 1;
    }
    *(int *)(lVar2 + 0x20) = iVar4;
  }
  else {
    plVar1 = *(long **)(this + 0xc0);
    plVar3 = *(long **)(this + 200);
  }
  uVar5 = (long)plVar3 - (long)plVar1;
                    // try { // try from 0057401c to 0067401f has its CatchHandler @ 00574070
  if (0 < (int)(uVar5 >> 3)) {
                    // try { // try from 00574028 to 0067402f has its CatchHandler @ 00574084
    lVar6 = (long)(uVar5 * 0x20000000) >> 0x1d;
                    // try { // try from 00574030 to 0067405f has its CatchHandler @ 00573e20
    lVar7 = ((long)(uVar5 * 0x20000000) >> 0x20) + 1;
    do {
                    // catch() { ... } // from try @ 00573fe8 with catch @ 00574038
                    // catch() { ... } // from try @ 00573fc4 with catch @ 0057403c
      if (*(int *)(*(long *)((long)plVar1 + lVar6 + -8) + 0x20) < iVar4) {
        if (((long)plVar3 - (long)plVar1 != lVar6) || (plVar3 == *(long **)(this + 0xd0))) {
          plVar1 = (long *)((long)plVar1 + lVar6);
          goto LAB_005740c0;
        }
        *plVar3 = lVar2;
        *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
        *(long **)(this + 200) = plVar3 + 1;
        goto LAB_005740c8;
      }
      lVar7 = lVar7 + -1;
      lVar6 = lVar6 + -8;
    } while (1 < lVar7);
  }
                    // try { // try from 00574060 to 00674067 has its CatchHandler @ 0057406c
  if ((plVar3 == plVar1) && (plVar3 != *(long **)(this + 0xd0))) {
                    // catch() { ... } // from try @ 00574060 with catch @ 0057406c
    *plVar3 = lVar2;
                    // catch() { ... } // from try @ 0057401c with catch @ 00574070
    if (lVar2 != 0) {
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
    }
                    // catch() { ... } // from try @ 00574028 with catch @ 00574084
    *(long **)(this + 200) = plVar3 + 1;
                    // try { // try from 00574088 to 00674127 has its CatchHandler @ 00574088
                    // catch() { ... } // from try @ 00574088 with catch @ 00574088
                    // catch() { ... } // from try @ 00574184 with catch @ 00574088
                    // catch() { ... } // from try @ 005741fc with catch @ 00574088
                    // catch() { ... } // from try @ 00574288 with catch @ 00574088
                    // catch() { ... } // from try @ 005743ac with catch @ 00574088
                    // catch() { ... } // from try @ 00574630 with catch @ 00574088
  }
  else {
LAB_005740c0:
    std::vector<>::_M_insert_aux((vector<> *)(this + 0xc0),plVar1,param_1);
  }
LAB_005740c8:
  plVar1 = *(long **)param_1;
  plVar1[5] = (long)this;
  if ((*(long *)(this + 0x20) != 0) && (this[0x19] != (SceneObject)0x0)) {
    (**(code **)(*plVar1 + 0x40))();
    Scene::RegisterNewComponent(*(Scene **)(this + 0x20),param_1);
    plVar1 = *(long **)param_1;
  }
  uVar5 = (**(code **)(*plVar1 + 0xd8))();
  if ((uVar5 & 1) != 0) {
    UpdateBounds(this);
  }
  uVar5 = (**(code **)(**(long **)param_1 + 0xb8))();
  if ((uVar5 & 1) != 0) {
                    // try { // try from 00574128 to 0067413b has its CatchHandler @ 00574638
    this_00 = (FastVector<> *)(this + 0xd8);
    iVar4 = *(int *)this_00;
    uVar8 = *(undefined8 *)param_1;
                    // try { // try from 0057413c to 0067414f has its CatchHandler @ 00574640
    if (*(int *)(this + 0xdc) <= iVar4) {
      iVar4 = *(int *)(this + 0xdc) * 2;
      if (iVar4 < 0xb) {
        iVar4 = 10;
      }
                    // try { // try from 00574150 to 0067415f has its CatchHandler @ 00574604
      FastVector<>::Resize(this_00,iVar4);
      iVar4 = *(int *)this_00;
    }
    *(undefined8 *)(*(long *)(this + 0xe0) + (long)iVar4 * 8) = uVar8;
    *(int *)(this + 0xd8) = iVar4 + 1;
  }
  return;
}



// Caver::SceneObject::RemoveComponentWithIdentifier(int)



// Caver::SceneObject::RemoveComponentWithIdentifier(int)
// source: libswordigo_v1.4.12.so.c:490577-490710 (impl)
// address: 0x002f1915
void __thiscall Caver::SceneObject::RemoveComponentWithIdentifier(SceneObject *this,int param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  FastVector<> *this_00;
  long *plVar10;
  
                    // try { // try from 00574180 to 00674183 has its CatchHandler @ 00574640
                    // try { // try from 00574184 to 006741f3 has its CatchHandler @ 00574088
  plVar3 = *(long **)(this + 0xc0);
  plVar4 = *(long **)(this + 200);
  if (plVar4 == plVar3) {
    return;
  }
  while( true ) {
    plVar10 = plVar3 + 1;
    plVar9 = (long *)*plVar3;
    if (plVar9 != (long *)0x0) {
      *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
    }
    if ((int)plVar9[4] == param_1) break;
    iVar1 = (int)plVar9[1] + -1;
    *(int *)(plVar9 + 1) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*plVar9 + 8))(plVar9);
      plVar4 = *(long **)(this + 200);
    }
    plVar3 = plVar10;
                    // try { // try from 005741f4 to 006741fb has its CatchHandler @ 0057459c
    if (plVar10 == plVar4) {
      return;
    }
  }
                    // try { // try from 005741fc to 00674277 has its CatchHandler @ 00574088
  uVar2 = (**(code **)(*plVar9 + 0xb8))(plVar9);
  if ((uVar2 & 1) != 0) {
    this_00 = (FastVector<> *)(this + 0xd8);
    iVar1 = *(int *)this_00;
    if (iVar1 != 0) {
      if (iVar1 < 1) {
        plVar4 = (long *)0x0;
      }
      else {
        lVar7 = (long)iVar1 * 8;
        lVar6 = (long)iVar1 + 1;
        plVar8 = (long *)0x0;
        do {
          lVar7 = lVar7 + -8;
          plVar4 = *(long **)(*(long *)(this + 0xe0) + lVar7);
          *(long **)(*(long *)(this + 0xe0) + lVar7) = plVar8;
          if (plVar4 == plVar9) {
            *(int *)this_00 = iVar1 + -1;
            goto LAB_005742b0;
          }
          lVar6 = lVar6 + -1;
          plVar8 = plVar4;
        } while (1 < lVar6);
      }
      iVar5 = iVar1 + -1;
      *(int *)(this + 0xd8) = iVar5;
      if (*(int *)(this + 0xdc) < iVar1) {
                    // try { // try from 00574278 to 00674287 has its CatchHandler @ 005747ec
        iVar1 = *(int *)(this + 0xdc) * 2;
        if (iVar1 < 0xb) {
          iVar1 = 10;
        }
                    // try { // try from 00574288 to 006742d7 has its CatchHandler @ 00574088
        FastVector<>::Resize(this_00,iVar1);
        iVar5 = *(int *)this_00;
      }
      *(long **)(*(long *)(this + 0xe0) + (long)iVar5 * 8) = plVar4;
      *(int *)this_00 = iVar5 + 1;
    }
  }
LAB_005742b0:
  plVar9[5] = 0;
  uVar2 = (long)*(long **)(this + 200) - (long)plVar10;
  if ((uVar2 != 0) && (plVar10 = *(long **)(this + 200), 0 < (long)uVar2)) {
    lVar6 = (uVar2 >> 3) + 1;
    do {
      lVar7 = plVar3[1];
                    // try { // try from 005742d8 to 006742e7 has its CatchHandler @ 005747b4
      if (lVar7 != 0) {
        *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
      }
      plVar4 = (long *)*plVar3;
      *plVar3 = lVar7;
      if ((plVar4 != (long *)0x0) &&
         (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar4 + 8))();
      }
      lVar6 = lVar6 + -1;
      plVar3 = plVar3 + 1;
                    // try { // try from 0057431c to 0067434f has its CatchHandler @ 00574848
    } while (1 < lVar6);
    plVar10 = *(long **)(this + 200);
  }
  *(long **)(this + 200) = plVar10 + -1;
  plVar3 = (long *)plVar10[-1];
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // try { // try from 00574350 to 0067435b has its CatchHandler @ 005745fc
    (**(code **)(*plVar3 + 8))();
  }
                    // try { // try from 0057435c to 0067436f has its CatchHandler @ 005745c4
  uVar2 = (**(code **)(*plVar9 + 0xd8))(plVar9);
  if ((uVar2 & 1) != 0) {
    UpdateBounds(this);
  }
  iVar1 = (int)plVar9[1] + -1;
  *(int *)(plVar9 + 1) = iVar1;
  if (iVar1 != 0) {
    return;
  }
                    // try { // try from 0057439c to 006743ab has its CatchHandler @ 00574700
                    // try { // try from 005743ac to 006745b7 has its CatchHandler @ 00574088
                    // WARNING: Could not recover jumptable at 0x005743b4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar9 + 8))(plVar9);
  return;
}



// Caver::SceneObject::RemoveAllComponentsWithInterface(long)



// Caver::SceneObject::RemoveAllComponentsWithInterface(long)
// source: libswordigo_v1.4.12.so.c:490711-490818 (impl)
// address: 0x002f1a69
void __thiscall Caver::SceneObject::RemoveAllComponentsWithInterface(SceneObject *this,long param_1)

{
  FastVector<> *this_00;
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  plVar11 = *(long **)(this + 0xc0);
  if (*(long **)(this + 200) != plVar11) {
    this_00 = (FastVector<> *)(this + 0xd8);
    do {
      uVar2 = (**(code **)(*(long *)*plVar11 + 0xa0))((long *)*plVar11,param_1);
      if ((uVar2 & 1) == 0) {
        plVar11 = plVar11 + 1;
      }
      else {
        uVar2 = (**(code **)(*(long *)*plVar11 + 0xb8))();
        if ((uVar2 & 1) != 0) {
          iVar1 = *(int *)this_00;
          if (iVar1 != 0) {
            if (iVar1 < 1) {
              lVar12 = 0;
            }
            else {
              lVar6 = *plVar11;
              lVar9 = (long)iVar1 * 8;
              lVar8 = (long)iVar1 + 1;
              lVar10 = 0;
              do {
                lVar9 = lVar9 + -8;
                lVar12 = *(long *)(*(long *)(this + 0xe0) + lVar9);
                *(long *)(*(long *)(this + 0xe0) + lVar9) = lVar10;
                if (lVar12 == lVar6) {
                  iVar5 = iVar1 + -1;
                  goto LAB_00574504;
                }
                lVar8 = lVar8 + -1;
                lVar10 = lVar12;
              } while (1 < lVar8);
            }
            iVar5 = iVar1 + -1;
            *(int *)(this + 0xd8) = iVar5;
            if (*(int *)(this + 0xdc) < iVar1) {
              iVar1 = *(int *)(this + 0xdc) * 2;
              if (iVar1 < 0xb) {
                iVar1 = 10;
              }
              FastVector<>::Resize(this_00,iVar1);
              iVar5 = *(int *)this_00;
            }
            *(long *)(*(long *)(this + 0xe0) + (long)iVar5 * 8) = lVar12;
            iVar5 = iVar5 + 1;
LAB_00574504:
            *(int *)this_00 = iVar5;
          }
        }
        plVar3 = plVar11 + 1;
        *(undefined8 *)(*plVar11 + 0x28) = 0;
        plVar7 = *(long **)(this + 200);
        plVar4 = plVar3;
        if ((plVar3 != plVar7) && (plVar4 = plVar7, 0 < (long)plVar7 - (long)plVar3)) {
          lVar12 = ((ulong)((long)plVar7 - (long)plVar3) >> 3) + 1;
          plVar4 = plVar11;
          do {
            lVar8 = plVar4[1];
            if (lVar8 != 0) {
              *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
            }
            plVar3 = (long *)*plVar4;
            *plVar4 = lVar8;
            if ((plVar3 != (long *)0x0) &&
               (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
              (**(code **)(*plVar3 + 8))();
            }
            lVar12 = lVar12 + -1;
            plVar4 = plVar4 + 1;
          } while (1 < lVar12);
          plVar4 = *(long **)(this + 200);
        }
        *(long **)(this + 200) = plVar4 + -1;
        plVar4 = (long *)plVar4[-1];
                    // catch() { ... } // from try @ 005741f4 with catch @ 0057459c
        if ((plVar4 != (long *)0x0) &&
           (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*plVar4 + 8))();
        }
      }
                    // try { // try from 005745b8 to 0067462f has its CatchHandler @ 00574634
                    // catch() { ... } // from try @ 0057435c with catch @ 005745c4
    } while (*(long **)(this + 200) != plVar11);
  }
  return;
}



// Caver::SceneObject::RegisterComponentInterfaces(Caver::ComponentManager*)



// Caver::SceneObject::RegisterComponentInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:490819-490833 (impl)
// address: 0x002f1afd
void __thiscall
Caver::SceneObject::RegisterComponentInterfaces(SceneObject *this,ComponentManager *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(this + 200);
                    // catch() { ... } // from try @ 00574350 with catch @ 005745fc
  for (puVar2 = *(undefined8 **)(this + 0xc0); puVar2 != puVar1; puVar2 = puVar2 + 1) {
                    // catch() { ... } // from try @ 00574150 with catch @ 00574604
    (**(code **)(*(long *)*puVar2 + 0xa8))((long *)*puVar2,param_1);
  }
  return;
}


// Caver::SceneObject::Update(float, bool, bool)
// source: libswordigo_v1.4.12.so.c:491034-491084 (impl)
// address: 0x002f1c79
void __thiscall
Caver::SceneObject::Update(SceneObject *this,float param_1,bool param_2,bool param_3)

{
  ulong uVar1;
  ulong uVar2;
  SceneObject *this_00;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined4 in_register_00005004;
  ulong uVar6;
  
  if (0 < *(int *)(this + 0xd8)) {
    lVar5 = 0;
    do {
      plVar3 = *(long **)(*(long *)(this + 0xe0) + lVar5 * 8);
      uVar6 = CONCAT44(in_register_00005004,param_1);
      if (param_2) {
        uVar1 = (**(code **)(*plVar3 + 0xc0))(plVar3);
        uVar6 = (ulong)(uint)param_1;
        if ((uVar1 & 1) == 0) {
          uVar6 = 0;
        }
      }
      uVar1 = uVar6;
      if (param_3) {
        uVar2 = (**(code **)(*plVar3 + 0xb0))(plVar3);
        uVar1 = 0x3c888889;
        if ((uVar2 & 1) == 0) {
          uVar1 = uVar6 & 0xffffffff;
        }
      }
      (**(code **)(*plVar3 + 200))(uVar1,plVar3);
      lVar5 = lVar5 + 1;
    } while (lVar5 < *(int *)(this + 0xd8));
  }
  lVar5 = *(long *)(this + 0x38);
  if ((lVar5 != 0) && (0 < *(int *)(lVar5 + 0x38))) {
    lVar4 = 0;
    do {
      this_00 = *(SceneObject **)(*(long *)(lVar5 + 0x40) + lVar4 * 8);
      if (this_00 != this) {
        Update(this_00,param_1,param_2,param_3);
        lVar5 = *(long *)(this + 0x38);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(lVar5 + 0x38));
  }
  return;
}


// Caver::SceneObject::Activate()
// source: libswordigo_v1.4.12.so.c:491090-491114 (impl)
// address: 0x002f1d31
void __thiscall Caver::SceneObject::Activate(SceneObject *this)

{
  int iVar1;
  long lVar2;
  SceneObject *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((*(Scene **)(this + 0x20) != (Scene *)0x0) && (this[0xf0] == (SceneObject)0x0)) {
    *(int *)(this + 8) = *(int *)(this + 8) + 1;
    local_30 = this;
    Scene::RegisterObjectWaitingForActivation(*(Scene **)(this + 0x20),(intrusive_ptr *)&local_30);
    if ((local_30 != (SceneObject *)0x0) &&
       (iVar1 = *(int *)(local_30 + 8), *(int *)(local_30 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)(*(long *)local_30 + 8))();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SceneObject::SetAlwaysActive(bool)
// source: libswordigo_v1.4.12.so.c:491120-491129 (impl)
// address: 0x002f1dad
void __thiscall Caver::SceneObject::SetAlwaysActive(SceneObject *this,bool param_1)

{
  if ((((SceneObject)param_1 != this[0xf1]) && (this[0xf1] = (SceneObject)param_1, param_1)) &&
     (this[0xf0] == (SceneObject)0x0)) {
    Activate(this);
    return;
  }
  return;
}


// Caver::SceneObject::UpdateBindingDependencies()
// source: libswordigo_v1.4.12.so.c:491135-491139 (impl)
void Caver::SceneObject::UpdateBindingDependencies(void)

{
  return;
}


