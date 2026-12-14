package com.android.os;

import android.bluetooth.hci.StatusEnum;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothDeviceRssiReported extends GeneratedMessageLite<AtomsProto$BluetoothDeviceRssiReported, Builder> implements AtomsProto$BluetoothDeviceRssiReportedOrBuilder {
    private static final AtomsProto$BluetoothDeviceRssiReported DEFAULT_INSTANCE = new AtomsProto$BluetoothDeviceRssiReported();
    private static volatile Parser<AtomsProto$BluetoothDeviceRssiReported> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int connectionHandle_ = 0;
    private int hciStatus_ = 4095;
    private int rssi_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothDeviceRssiReported, Builder> implements AtomsProto$BluetoothDeviceRssiReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothDeviceRssiReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothDeviceRssiReported() {
    }

    public static Parser<AtomsProto$BluetoothDeviceRssiReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothDeviceRssiReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothDeviceRssiReported atomsProto$BluetoothDeviceRssiReported = (AtomsProto$BluetoothDeviceRssiReported) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothDeviceRssiReported.hasObfuscatedId(), atomsProto$BluetoothDeviceRssiReported.obfuscatedId_);
                this.connectionHandle_ = visitor.visitInt(hasConnectionHandle(), this.connectionHandle_, atomsProto$BluetoothDeviceRssiReported.hasConnectionHandle(), atomsProto$BluetoothDeviceRssiReported.connectionHandle_);
                this.hciStatus_ = visitor.visitInt(hasHciStatus(), this.hciStatus_, atomsProto$BluetoothDeviceRssiReported.hasHciStatus(), atomsProto$BluetoothDeviceRssiReported.hciStatus_);
                this.rssi_ = visitor.visitInt(hasRssi(), this.rssi_, atomsProto$BluetoothDeviceRssiReported.hasRssi(), atomsProto$BluetoothDeviceRssiReported.rssi_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothDeviceRssiReported.bitField0_;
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
                                if (readTag == 10) {
                                    this.bitField0_ |= 1;
                                    this.obfuscatedId_ = codedInputStream.readBytes();
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.connectionHandle_ = codedInputStream.readInt32();
                                } else if (readTag == 24) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (StatusEnum.forNumber(readEnum) == null) {
                                        super.mergeVarintField(3, readEnum);
                                    } else {
                                        this.bitField0_ |= 4;
                                        this.hciStatus_ = readEnum;
                                    }
                                } else if (readTag == 32) {
                                    this.bitField0_ |= 8;
                                    this.rssi_ = codedInputStream.readInt32();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$BluetoothDeviceRssiReported.class) {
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
            computeBytesSize += CodedOutputStream.computeInt32Size(2, this.connectionHandle_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeEnumSize(3, this.hciStatus_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeInt32Size(4, this.rssi_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasConnectionHandle() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasHciStatus() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasRssi() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.connectionHandle_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.hciStatus_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.rssi_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
