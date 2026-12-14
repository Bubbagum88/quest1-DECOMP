package com.android.os;

import android.bluetooth.ConnectionStateEnum;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothConnectionStateChanged extends GeneratedMessageLite<AtomsProto$BluetoothConnectionStateChanged, Builder> implements AtomsProto$BluetoothConnectionStateChangedOrBuilder {
    private static final AtomsProto$BluetoothConnectionStateChanged DEFAULT_INSTANCE = new AtomsProto$BluetoothConnectionStateChanged();
    private static volatile Parser<AtomsProto$BluetoothConnectionStateChanged> PARSER;
    private int bitField0_;
    private int state_ = 0;
    private int obfuscatedId_ = 0;
    private int btProfile_ = 0;
    private ByteString newObfuscatedId_ = ByteString.EMPTY;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothConnectionStateChanged, Builder> implements AtomsProto$BluetoothConnectionStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothConnectionStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothConnectionStateChanged() {
    }

    public static Parser<AtomsProto$BluetoothConnectionStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothConnectionStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothConnectionStateChanged atomsProto$BluetoothConnectionStateChanged = (AtomsProto$BluetoothConnectionStateChanged) obj2;
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$BluetoothConnectionStateChanged.hasState(), atomsProto$BluetoothConnectionStateChanged.state_);
                this.obfuscatedId_ = visitor.visitInt(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothConnectionStateChanged.hasObfuscatedId(), atomsProto$BluetoothConnectionStateChanged.obfuscatedId_);
                this.btProfile_ = visitor.visitInt(hasBtProfile(), this.btProfile_, atomsProto$BluetoothConnectionStateChanged.hasBtProfile(), atomsProto$BluetoothConnectionStateChanged.btProfile_);
                this.newObfuscatedId_ = visitor.visitByteString(hasNewObfuscatedId(), this.newObfuscatedId_, atomsProto$BluetoothConnectionStateChanged.hasNewObfuscatedId(), atomsProto$BluetoothConnectionStateChanged.newObfuscatedId_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothConnectionStateChanged.bitField0_;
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
                                    int readEnum = codedInputStream.readEnum();
                                    if (ConnectionStateEnum.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.state_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.obfuscatedId_ = codedInputStream.readInt32();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.btProfile_ = codedInputStream.readInt32();
                                } else if (readTag == 34) {
                                    this.bitField0_ |= 8;
                                    this.newObfuscatedId_ = codedInputStream.readBytes();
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
                    synchronized (AtomsProto$BluetoothConnectionStateChanged.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.state_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.btProfile_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeBytesSize(4, this.newObfuscatedId_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasBtProfile() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasNewObfuscatedId() {
        return (this.bitField0_ & 8) == 8;
    }

    @Deprecated
    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasState() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.state_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.btProfile_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBytes(4, this.newObfuscatedId_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
