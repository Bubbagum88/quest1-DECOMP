package com.android.os;

import android.bluetooth.hci.StatusEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothRemoteVersionInfoReported extends GeneratedMessageLite<AtomsProto$BluetoothRemoteVersionInfoReported, Builder> implements AtomsProto$BluetoothRemoteVersionInfoReportedOrBuilder {
    private static final AtomsProto$BluetoothRemoteVersionInfoReported DEFAULT_INSTANCE = new AtomsProto$BluetoothRemoteVersionInfoReported();
    private static volatile Parser<AtomsProto$BluetoothRemoteVersionInfoReported> PARSER;
    private int bitField0_;
    private int connectionHandle_ = 0;
    private int hciStatus_ = 4095;
    private int lmpVersion_ = 0;
    private int lmpManufacturerCode_ = 0;
    private int lmpSubversion_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothRemoteVersionInfoReported, Builder> implements AtomsProto$BluetoothRemoteVersionInfoReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothRemoteVersionInfoReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothRemoteVersionInfoReported() {
    }

    public static Parser<AtomsProto$BluetoothRemoteVersionInfoReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothRemoteVersionInfoReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothRemoteVersionInfoReported atomsProto$BluetoothRemoteVersionInfoReported = (AtomsProto$BluetoothRemoteVersionInfoReported) obj2;
                this.connectionHandle_ = visitor.visitInt(hasConnectionHandle(), this.connectionHandle_, atomsProto$BluetoothRemoteVersionInfoReported.hasConnectionHandle(), atomsProto$BluetoothRemoteVersionInfoReported.connectionHandle_);
                this.hciStatus_ = visitor.visitInt(hasHciStatus(), this.hciStatus_, atomsProto$BluetoothRemoteVersionInfoReported.hasHciStatus(), atomsProto$BluetoothRemoteVersionInfoReported.hciStatus_);
                this.lmpVersion_ = visitor.visitInt(hasLmpVersion(), this.lmpVersion_, atomsProto$BluetoothRemoteVersionInfoReported.hasLmpVersion(), atomsProto$BluetoothRemoteVersionInfoReported.lmpVersion_);
                this.lmpManufacturerCode_ = visitor.visitInt(hasLmpManufacturerCode(), this.lmpManufacturerCode_, atomsProto$BluetoothRemoteVersionInfoReported.hasLmpManufacturerCode(), atomsProto$BluetoothRemoteVersionInfoReported.lmpManufacturerCode_);
                this.lmpSubversion_ = visitor.visitInt(hasLmpSubversion(), this.lmpSubversion_, atomsProto$BluetoothRemoteVersionInfoReported.hasLmpSubversion(), atomsProto$BluetoothRemoteVersionInfoReported.lmpSubversion_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothRemoteVersionInfoReported.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.connectionHandle_ = codedInputStream.readInt32();
                                } else if (readTag == 16) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (StatusEnum.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.hciStatus_ = readEnum;
                                    }
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.lmpVersion_ = codedInputStream.readInt32();
                                } else if (readTag == 32) {
                                    this.bitField0_ |= 8;
                                    this.lmpManufacturerCode_ = codedInputStream.readInt32();
                                } else if (readTag == 40) {
                                    this.bitField0_ |= 16;
                                    this.lmpSubversion_ = codedInputStream.readInt32();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$BluetoothRemoteVersionInfoReported.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.connectionHandle_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeEnumSize(2, this.hciStatus_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.lmpVersion_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.lmpManufacturerCode_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt32Size(5, this.lmpSubversion_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasConnectionHandle() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasHciStatus() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasLmpManufacturerCode() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasLmpSubversion() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasLmpVersion() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.connectionHandle_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.hciStatus_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.lmpVersion_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.lmpManufacturerCode_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.lmpSubversion_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
