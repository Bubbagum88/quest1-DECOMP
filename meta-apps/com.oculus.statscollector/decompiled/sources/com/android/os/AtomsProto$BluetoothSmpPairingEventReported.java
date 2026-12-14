package com.android.os;

import android.bluetooth.DirectionEnum;
import android.bluetooth.smp.CommandEnum;
import android.bluetooth.smp.PairingFailReasonEnum;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothSmpPairingEventReported extends GeneratedMessageLite<AtomsProto$BluetoothSmpPairingEventReported, Builder> implements AtomsProto$BluetoothSmpPairingEventReportedOrBuilder {
    private static final AtomsProto$BluetoothSmpPairingEventReported DEFAULT_INSTANCE = new AtomsProto$BluetoothSmpPairingEventReported();
    private static volatile Parser<AtomsProto$BluetoothSmpPairingEventReported> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int smpCommand_ = 0;
    private int direction_ = 0;
    private int smpFailReason_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothSmpPairingEventReported, Builder> implements AtomsProto$BluetoothSmpPairingEventReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothSmpPairingEventReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothSmpPairingEventReported() {
    }

    public static Parser<AtomsProto$BluetoothSmpPairingEventReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothSmpPairingEventReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothSmpPairingEventReported atomsProto$BluetoothSmpPairingEventReported = (AtomsProto$BluetoothSmpPairingEventReported) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothSmpPairingEventReported.hasObfuscatedId(), atomsProto$BluetoothSmpPairingEventReported.obfuscatedId_);
                this.smpCommand_ = visitor.visitInt(hasSmpCommand(), this.smpCommand_, atomsProto$BluetoothSmpPairingEventReported.hasSmpCommand(), atomsProto$BluetoothSmpPairingEventReported.smpCommand_);
                this.direction_ = visitor.visitInt(hasDirection(), this.direction_, atomsProto$BluetoothSmpPairingEventReported.hasDirection(), atomsProto$BluetoothSmpPairingEventReported.direction_);
                this.smpFailReason_ = visitor.visitInt(hasSmpFailReason(), this.smpFailReason_, atomsProto$BluetoothSmpPairingEventReported.hasSmpFailReason(), atomsProto$BluetoothSmpPairingEventReported.smpFailReason_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothSmpPairingEventReported.bitField0_;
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
                                int readEnum = codedInputStream.readEnum();
                                if (CommandEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(2, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.smpCommand_ = readEnum;
                                }
                            } else if (readTag == 24) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (DirectionEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(3, readEnum2);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.direction_ = readEnum2;
                                }
                            } else if (readTag == 32) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (PairingFailReasonEnum.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(4, readEnum3);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.smpFailReason_ = readEnum3;
                                }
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
                    synchronized (AtomsProto$BluetoothSmpPairingEventReported.class) {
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
            computeBytesSize += CodedOutputStream.computeEnumSize(2, this.smpCommand_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeEnumSize(3, this.direction_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeEnumSize(4, this.smpFailReason_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDirection() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSmpCommand() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSmpFailReason() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.smpCommand_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.direction_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.smpFailReason_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
