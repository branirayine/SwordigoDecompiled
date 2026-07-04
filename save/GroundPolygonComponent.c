// Caver::GroundPolygonComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:184709-184713 (impl)
undefined8 Caver::GroundPolygonComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::GroundPolygonComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:241406-241465 (impl)
// const

void __thiscall
Caver::Proto::GroundPolygonComponent::SerializeWithCachedSizes
          (GroundPolygonComponent *this,CodedOutputStream *param_1)

{
  GroundPolygonComponent *pGVar1;
  uint uVar2;
  long lVar3;
  
  if (0 < *(int *)(this + 0x20)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (1,*(MessageLite **)(*(long *)(this + 0x18) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x20));
  }
  uVar2 = *(uint *)(this + 0x6c);
  if ((uVar2 >> 2 & 1) != 0) {
    pGVar1 = default_instance_;
    if (*(long *)(this + 0x50) != 0) {
      pGVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pGVar1 + 0x50),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0x58],param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x5c),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x60),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 & 1) != 0) {
    pGVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pGVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (6,*(MessageLite **)(pGVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 100),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(8,(bool)this[0x68],param_1);
    return;
  }
  return;
}


