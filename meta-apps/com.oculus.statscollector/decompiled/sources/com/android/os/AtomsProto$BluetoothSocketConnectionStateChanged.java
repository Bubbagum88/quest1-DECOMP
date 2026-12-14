package com.android.os;

import android.bluetooth.SocketConnectionstateEnum;
import android.bluetooth.SocketRoleEnum;
import android.bluetooth.SocketTypeEnum;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothSocketConnectionStateChanged extends GeneratedMessageLite<AtomsProto$BluetoothSocketConnectionStateChanged, Builder> implements AtomsProto$BluetoothSocketConnectionStateChangedOrBuilder {
    private static final AtomsProto$BluetoothSocketConnectionStateChanged DEFAULT_INSTANCE = new AtomsProto$BluetoothSocketConnectionStateChanged();
    private static volatile Parser<AtomsProto$BluetoothSocketConnectionStateChanged> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int port_ = 0;
    private int type_ = 0;
    private int state_ = 0;
    private long txBytes_ = 0;
    private long rxBytes_ = 0;
    private int uid_ = 0;
    private int serverPort_ = 0;
    private int isServer_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothSocketConnectionStateChanged, Builder> implements AtomsProto$BluetoothSocketConnectionStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothSocketConnectionStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothSocketConnectionStateChanged() {
    }

    public static Parser<AtomsProto$BluetoothSocketConnectionStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothSocketConnectionStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothSocketConnectionStateChanged atomsProto$BluetoothSocketConnectionStateChanged = (AtomsProto$BluetoothSocketConnectionStateChanged) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothSocketConnectionStateChanged.hasObfuscatedId(), atomsProto$BluetoothSocketConnectionStateChanged.obfuscatedId_);
                this.port_ = visitor.visitInt(hasPort(), this.port_, atomsProto$BluetoothSocketConnectionStateChanged.hasPort(), atomsProto$BluetoothSocketConnectionStateChanged.port_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$BluetoothSocketConnectionStateChanged.hasType(), atomsProto$BluetoothSocketConnectionStateChanged.type_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$BluetoothSocketConnectionStateChanged.hasState(), atomsProto$BluetoothSocketConnectionStateChanged.state_);
                this.txBytes_ = visitor.visitLong(hasTxBytes(), this.txBytes_, atomsProto$BluetoothSocketConnectionStateChanged.hasTxBytes(), atomsProto$BluetoothSocketConnectionStateChanged.txBytes_);
                this.rxBytes_ = visitor.visitLong(hasRxBytes(), this.rxBytes_, atomsProto$BluetoothSocketConnectionStateChanged.hasRxBytes(), atomsProto$BluetoothSocketConnectionStateChanged.rxBytes_);
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$BluetoothSocketConnectionStateChanged.hasUid(), atomsProto$BluetoothSocketConnectionStateChanged.uid_);
                this.serverPort_ = visitor.visitInt(hasServerPort(), this.serverPort_, atomsProto$BluetoothSocketConnectionStateChanged.hasServerPort(), atomsProto$BluetoothSocketConnectionStateChanged.serverPort_);
                this.isServer_ = visitor.visitInt(hasIsServer(), this.isServer_, atomsProto$BluetoothSocketConnectionStateChanged.hasIsServer(), atomsProto$BluetoothSocketConnectionStateChanged.isServer_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothSocketConnectionStateChanged.bitField0_;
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
                                    this.port_ = codedInputStream.readInt32();
                                } else if (readTag == 24) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (SocketTypeEnum.forNumber(readEnum) == null) {
                                        super.mergeVarintField(3, readEnum);
                                    } else {
                                        this.bitField0_ |= 4;
                                        this.type_ = readEnum;
                                    }
                                } else if (readTag == 32) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (SocketConnectionstateEnum.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(4, readEnum2);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.state_ = readEnum2;
                                    }
                                } else if (readTag == 40) {
                                    this.bitField0_ |= 16;
                                    this.txBytes_ = codedInputStream.readInt64();
                                } else if (readTag == 48) {
                                    this.bitField0_ |= 32;
                                    this.rxBytes_ = codedInputStream.readInt64();
                                } else if (readTag == 56) {
                                    this.bitField0_ |= 64;
                                    this.uid_ = codedInputStream.readInt32();
                                } else if (readTag == 64) {
                                    this.bitField0_ |= 128;
                                    this.serverPort_ = codedInputStream.readInt32();
                                } else if (readTag == 72) {
                                    int readEnum3 = codedInputStream.readEnum();
                                    if (SocketRoleEnum.forNumber(readEnum3) == null) {
                                        super.mergeVarintField(9, readEnum3);
                                    } else {
                                        this.bitField0_ |= 256;
                                        this.isServer_ = readEnum3;
                                    }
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
                    synchronized (AtomsProto$BluetoothSocketConnectionStateChanged.class) {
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
            computeBytesSize += CodedOutputStream.computeInt32Size(2, this.port_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeEnumSize(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeEnumSize(4, this.state_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeBytesSize += CodedOutputStream.computeInt64Size(5, this.txBytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeBytesSize += CodedOutputStream.computeInt64Size(6, this.rxBytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeBytesSize += CodedOutputStream.computeInt32Size(7, this.uid_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeBytesSize += CodedOutputStream.computeInt32Size(8, this.serverPort_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeBytesSize += CodedOutputStream.computeEnumSize(9, this.isServer_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasIsServer() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasPort() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasRxBytes() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasServerPort() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasState() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTxBytes() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasType() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 64) == 64;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.port_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.state_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.txBytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.rxBytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.uid_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.serverPort_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeEnum(9, this.isServer_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
