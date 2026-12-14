package com.android.os;

import android.bluetooth.BondStateEnum;
import android.bluetooth.BondSubStateEnum;
import android.bluetooth.DeviceTypeEnum;
import android.bluetooth.TransportTypeEnum;
import android.bluetooth.UnbondReasonEnum;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothBondStateChanged extends GeneratedMessageLite<AtomsProto$BluetoothBondStateChanged, Builder> implements AtomsProto$BluetoothBondStateChangedOrBuilder {
    private static final AtomsProto$BluetoothBondStateChanged DEFAULT_INSTANCE = new AtomsProto$BluetoothBondStateChanged();
    private static volatile Parser<AtomsProto$BluetoothBondStateChanged> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int transport_ = 0;
    private int type_ = 0;
    private int bondState_ = 0;
    private int bondingSubState_ = 0;
    private int unbondReason_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothBondStateChanged, Builder> implements AtomsProto$BluetoothBondStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothBondStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothBondStateChanged() {
    }

    public static Parser<AtomsProto$BluetoothBondStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothBondStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothBondStateChanged atomsProto$BluetoothBondStateChanged = (AtomsProto$BluetoothBondStateChanged) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothBondStateChanged.hasObfuscatedId(), atomsProto$BluetoothBondStateChanged.obfuscatedId_);
                this.transport_ = visitor.visitInt(hasTransport(), this.transport_, atomsProto$BluetoothBondStateChanged.hasTransport(), atomsProto$BluetoothBondStateChanged.transport_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$BluetoothBondStateChanged.hasType(), atomsProto$BluetoothBondStateChanged.type_);
                this.bondState_ = visitor.visitInt(hasBondState(), this.bondState_, atomsProto$BluetoothBondStateChanged.hasBondState(), atomsProto$BluetoothBondStateChanged.bondState_);
                this.bondingSubState_ = visitor.visitInt(hasBondingSubState(), this.bondingSubState_, atomsProto$BluetoothBondStateChanged.hasBondingSubState(), atomsProto$BluetoothBondStateChanged.bondingSubState_);
                this.unbondReason_ = visitor.visitInt(hasUnbondReason(), this.unbondReason_, atomsProto$BluetoothBondStateChanged.hasUnbondReason(), atomsProto$BluetoothBondStateChanged.unbondReason_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothBondStateChanged.bitField0_;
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
                                    int readEnum = codedInputStream.readEnum();
                                    if (TransportTypeEnum.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.transport_ = readEnum;
                                    }
                                } else if (readTag == 24) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (DeviceTypeEnum.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(3, readEnum2);
                                    } else {
                                        this.bitField0_ |= 4;
                                        this.type_ = readEnum2;
                                    }
                                } else if (readTag == 32) {
                                    int readEnum3 = codedInputStream.readEnum();
                                    if (BondStateEnum.forNumber(readEnum3) == null) {
                                        super.mergeVarintField(4, readEnum3);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.bondState_ = readEnum3;
                                    }
                                } else if (readTag == 40) {
                                    int readEnum4 = codedInputStream.readEnum();
                                    if (BondSubStateEnum.forNumber(readEnum4) == null) {
                                        super.mergeVarintField(5, readEnum4);
                                    } else {
                                        this.bitField0_ |= 16;
                                        this.bondingSubState_ = readEnum4;
                                    }
                                } else if (readTag == 48) {
                                    int readEnum5 = codedInputStream.readEnum();
                                    if (UnbondReasonEnum.forNumber(readEnum5) == null) {
                                        super.mergeVarintField(6, readEnum5);
                                    } else {
                                        this.bitField0_ |= 32;
                                        this.unbondReason_ = readEnum5;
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
                    synchronized (AtomsProto$BluetoothBondStateChanged.class) {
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
            computeBytesSize += CodedOutputStream.computeEnumSize(2, this.transport_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeEnumSize(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeEnumSize(4, this.bondState_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeBytesSize += CodedOutputStream.computeEnumSize(5, this.bondingSubState_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeBytesSize += CodedOutputStream.computeEnumSize(6, this.unbondReason_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasBondState() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasBondingSubState() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTransport() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasType() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasUnbondReason() {
        return (this.bitField0_ & 32) == 32;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.transport_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.bondState_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.bondingSubState_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.unbondReason_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
