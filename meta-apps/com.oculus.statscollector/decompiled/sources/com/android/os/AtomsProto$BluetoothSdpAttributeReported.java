package com.android.os;

import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothSdpAttributeReported extends GeneratedMessageLite<AtomsProto$BluetoothSdpAttributeReported, Builder> implements AtomsProto$BluetoothSdpAttributeReportedOrBuilder {
    private static final AtomsProto$BluetoothSdpAttributeReported DEFAULT_INSTANCE = new AtomsProto$BluetoothSdpAttributeReported();
    private static volatile Parser<AtomsProto$BluetoothSdpAttributeReported> PARSER;
    private int attributeId_;
    private ByteString attributeValue_;
    private int bitField0_;
    private ByteString obfuscatedId_;
    private int protocolUuid_;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothSdpAttributeReported, Builder> implements AtomsProto$BluetoothSdpAttributeReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothSdpAttributeReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothSdpAttributeReported() {
        ByteString byteString = ByteString.EMPTY;
        this.obfuscatedId_ = byteString;
        this.protocolUuid_ = 0;
        this.attributeId_ = 0;
        this.attributeValue_ = byteString;
    }

    public static Parser<AtomsProto$BluetoothSdpAttributeReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothSdpAttributeReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothSdpAttributeReported atomsProto$BluetoothSdpAttributeReported = (AtomsProto$BluetoothSdpAttributeReported) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothSdpAttributeReported.hasObfuscatedId(), atomsProto$BluetoothSdpAttributeReported.obfuscatedId_);
                this.protocolUuid_ = visitor.visitInt(hasProtocolUuid(), this.protocolUuid_, atomsProto$BluetoothSdpAttributeReported.hasProtocolUuid(), atomsProto$BluetoothSdpAttributeReported.protocolUuid_);
                this.attributeId_ = visitor.visitInt(hasAttributeId(), this.attributeId_, atomsProto$BluetoothSdpAttributeReported.hasAttributeId(), atomsProto$BluetoothSdpAttributeReported.attributeId_);
                this.attributeValue_ = visitor.visitByteString(hasAttributeValue(), this.attributeValue_, atomsProto$BluetoothSdpAttributeReported.hasAttributeValue(), atomsProto$BluetoothSdpAttributeReported.attributeValue_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothSdpAttributeReported.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                this.bitField0_ |= 1;
                                this.obfuscatedId_ = codedInputStream.readBytes();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.protocolUuid_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.attributeId_ = codedInputStream.readInt32();
                            } else if (readTag == 34) {
                                this.bitField0_ |= 8;
                                this.attributeValue_ = codedInputStream.readBytes();
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$BluetoothSdpAttributeReported.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeBytesSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBytesSize(1, this.obfuscatedId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeBytesSize += CodedOutputStream.computeInt32Size(2, this.protocolUuid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeInt32Size(3, this.attributeId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeBytesSize(4, this.attributeValue_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAttributeId() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasAttributeValue() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasProtocolUuid() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.protocolUuid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.attributeId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBytes(4, this.attributeValue_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
