// Caver::LoadProtobufMessageFromFile(google::protobuf::MessageLite*, std::string const&)
// source: libswordigo_v1.4.12.so.c:505787-505823 (impl)
uint Caver::LoadProtobufMessageFromFile(MessageLite *param_1,string *param_2)

{
  long lVar1;
  uint uVar2;
  void *pvVar3;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0058935c to 006893ab has its CatchHandler @ 0058935c
                    // catch() { ... } // from try @ 0058935c with catch @ 0058935c
                    // catch() { ... } // from try @ 00589788 with catch @ 0058935c
                    // catch() { ... } // from try @ 00589b10 with catch @ 0058935c
  pvVar3 = (void *)NewByteBufferFromFile(param_2,&local_3c);
  if (pvVar3 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = google::protobuf::MessageLite::ParseFromArray(param_1,pvVar3,local_3c);
    operator_delete__(pvVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005893ac to 006893b7 has its CatchHandler @ 00589a74
                    // try { // try from 005893b8 to 006893bf has its CatchHandler @ 005899b0
                    // try { // try from 005893c0 to 00689427 has its CatchHandler @ 00589a74
    return uVar2 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SaveProtobufMessageToFile(google::protobuf::MessageLite const&, std::string const&)



// Caver::SaveProtobufMessageToFile(google::protobuf::MessageLite const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:505824-505843 (impl)
uint Caver::SaveProtobufMessageToFile(MessageLite *param_1,string *param_2)

{
  uint uVar1;
  uchar *puVar2;
  
  uVar1 = (**(code **)(*(long *)param_1 + 0x48))();
  puVar2 = operator_new__((ulong)uVar1);
  google::protobuf::MessageLite::SerializeToArray(param_1,puVar2,uVar1);
                    // try { // try from 0058942c to 00689433 has its CatchHandler @ 005899a0
  uVar1 = SaveByteBufferToFile(puVar2,uVar1,param_2);
                    // try { // try from 00589434 to 00689447 has its CatchHandler @ 0058999c
  operator_delete__(puVar2);
                    // try { // try from 00589448 to 0068945b has its CatchHandler @ 005899c8
  return uVar1 & 1;
}



// WARNING: Removing unreachable block (ram,0x00589984)


// Caver::FloatColorFromProtobufMessage(Caver::Proto::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:506132-506142 (impl)
// address: 0x002fb459
void __thiscall Caver::FloatColorFromProtobufMessage(Caver *this,FloatColor *param_1)

{
  undefined8 *in_x8;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x14);
  *in_x8 = *(undefined8 *)(this + 0xc);
  in_x8[1] = uVar1;
  return;
}


// Caver::FloatColorToProtobufMessage(Caver::FloatColor const&, Caver::Proto::FloatColor*)
// source: libswordigo_v1.4.12.so.c:506148-506159 (impl)
// address: 0x002fb46b
void Caver::FloatColorToProtobufMessage(FloatColor *param_1,FloatColor *param_2)

{
  undefined8 uVar1;
  
                    // catch() { ... } // from try @ 00589d34 with catch @ 00589df4
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)param_1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0xf;
  *(undefined8 *)(param_2 + 0x14) = uVar1;
  return;
}


// Caver::LoadPolygonFromProtobufMessage(Caver::Polygon*, Caver::Proto::Polygon const&)
// source: libswordigo_v1.4.12.so.c:506165-506204 (impl)
// address: 0x002fb485
void Caver::LoadPolygonFromProtobufMessage(Polygon *param_1,Polygon *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  
  Polygon::SetVertices(param_1,*(int *)(param_2 + 0x18),(Vector2 *)0x0);
  iVar4 = *(int *)(param_2 + 0x18);
  if (0 < iVar4) {
    lVar6 = *(long *)(param_1 + 8);
    lVar7 = *(long *)(param_2 + 0x10);
    lVar5 = 0;
    puVar8 = (undefined4 *)(lVar6 + 4);
    do {
                    // catch() { ... } // from try @ 00589cd4 with catch @ 00589e50
      lVar9 = *(long *)(lVar7 + lVar5 * 8);
      uVar2 = *(undefined4 *)(lVar9 + 0xc);
      uVar3 = *(undefined4 *)(lVar9 + 0x10);
      puVar8[-1] = uVar2;
      *puVar8 = uVar3;
      if (lVar5 == 0) {
        puVar1 = (undefined4 *)(lVar6 + (long)*(int *)param_1 * 8);
        *puVar1 = uVar2;
        puVar1[1] = uVar3;
      }
      lVar5 = lVar5 + 1;
      puVar8 = puVar8 + 2;
    } while (lVar5 < iVar4);
  }
  param_1[0x20] = *(Polygon *)(param_2 + 0x48);
  param_1[0x21] = *(Polygon *)(param_2 + 0x49);
  return;
}


// Caver::SavePolygonToProtobufMessage(Caver::Polygon const&, Caver::Proto::Polygon*)
// source: libswordigo_v1.4.12.so.c:506210-506267 (impl)
// address: 0x002fb4ed
void Caver::SavePolygonToProtobufMessage(Polygon *param_1,Polygon *param_2)

{
  int iVar1;
  Polygon PVar2;
  int iVar3;
  undefined8 uVar4;
  Vector2 *this;
  long lVar5;
  long lVar6;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 00589f6c with catch @ 00589eb8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00589fdc with catch @ 00589eb8
  if (0 < *(int *)param_1) {
    lVar5 = 0;
    do {
      iVar1 = *(int *)(param_2 + 0x18);
      iVar3 = *(int *)(param_2 + 0x1c);
      lVar6 = *(long *)(param_1 + 8);
      if (iVar1 < iVar3) {
        *(int *)(param_2 + 0x18) = iVar1 + 1;
        this = *(Vector2 **)(*(long *)(param_2 + 0x10) + (long)iVar1 * 8);
      }
      else {
        if (iVar3 == *(int *)(param_2 + 0x20)) {
                    // try { // try from 00589efc to 00689f23 has its CatchHandler @ 00589f88
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_2 + 0x10),iVar3 + 1);
          iVar3 = *(int *)(param_2 + 0x1c);
        }
        *(int *)(param_2 + 0x1c) = iVar3 + 1;
        this = operator_new(0x18);
        Proto::Vector2::Vector2(this);
        iVar1 = *(int *)(param_2 + 0x18);
        *(int *)(param_2 + 0x18) = iVar1 + 1;
        *(Vector2 **)(*(long *)(param_2 + 0x10) + (long)iVar1 * 8) = this;
      }
      uVar4 = *(undefined8 *)(lVar6 + lVar5 * 8);
      lVar5 = lVar5 + 1;
                    // try { // try from 00589f44 to 00689f6b has its CatchHandler @ 00589f80
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 3;
      *(undefined8 *)(this + 0xc) = uVar4;
    } while (lVar5 < *(int *)param_1);
  }
  *(Polygon *)(param_2 + 0x48) = param_1[0x20];
  PVar2 = param_1[0x21];
                    // try { // try from 00589f6c to 00689fab has its CatchHandler @ 00589eb8
  *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 6;
  *(Polygon *)(param_2 + 0x49) = PVar2;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00589f44 with catch @ 00589f80
                    // catch(type#1 @ 00000000) { ... } // from try @ 00589efc with catch @ 00589f88
  return;
}



// Caver::ImageTypeFromProtobufValue(Caver::Proto::ImageType)



// Caver::ImageTypeFromProtobufValue(Caver::Proto::ImageType)
// source: libswordigo_v1.4.12.so.c:506268-506281 (impl)
// address: 0x002fb581
int Caver::ImageTypeFromProtobufValue(int param_1)

{
  if (2 < param_1 - 1U) {
    param_1 = 0;
  }
                    // try { // try from 00589fac to 00689fdb has its CatchHandler @ 00589fe4
  return param_1;
}



// Caver::ProtobufValueFromImageType(Caver::ImageType)



// Caver::ProtobufValueFromImageType(Caver::ImageType)
// source: libswordigo_v1.4.12.so.c:506282-506289 (impl)
// address: 0x002fb58b
int Caver::ProtobufValueFromImageType(int param_1)

{
  if (2 < param_1 - 1U) {
    param_1 = 0;
  }
  return param_1;
}


// Caver::PixelFormatFromProtobufValue(Caver::Proto::PixelFormat)
// source: libswordigo_v1.4.12.so.c:506295-506302 (impl)
// address: 0x002fb595
int Caver::PixelFormatFromProtobufValue(int param_1)

{
  if (7 < param_1 - 1U) {
    param_1 = 0;
  }
  return param_1;
}


// Caver::ProtobufValueFromPixelFormat(Caver::PixelFormat)
// source: libswordigo_v1.4.12.so.c:506308-506320 (impl)
// address: 0x002fb59f
int Caver::ProtobufValueFromPixelFormat(int param_1)

{
  if (7 < param_1 - 1U) {
    param_1 = 0;
  }
                    // try { // try from 00589fdc to 00689fe7 has its CatchHandler @ 00589eb8
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x0058a0d0)


// Caver::OpenAAssetFileDescriptor(std::string const&)
// source: libswordigo_v1.4.12.so.c:568304-568334 (impl)
int Caver::OpenAAssetFileDescriptor(string *param_1)

{
  long lVar1;
  int __fd;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_48 [8];
  __off_t local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = GetAndroidAssetManager();
  lVar3 = AAssetManager_open(uVar2,*(undefined8 *)param_1,2);
  if (lVar3 != 0) {
    __fd = AAsset_openFileDescriptor(lVar3,&local_40,auStack_48);
    AAsset_close(lVar3);
    if (-1 < __fd) {
      lseek(__fd,local_40,0);
      goto LAB_005d65b4;
    }
  }
  __fd = 0;
LAB_005d65b4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return __fd;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


