package com.android.os;

import android.bluetooth.hci.CommandEnum;
import android.bluetooth.hci.EventEnum;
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
public final class AtomsProto$BluetoothClassicPairingEventReported extends GeneratedMessageLite<AtomsProto$BluetoothClassicPairingEventReported, Builder> implements AtomsProto$BluetoothClassicPairingEventReportedOrBuilder {
    private static final AtomsProto$BluetoothClassicPairingEventReported DEFAULT_INSTANCE = new AtomsProto$BluetoothClassicPairingEventReported();
    private static volatile Parser<AtomsProto$BluetoothClassicPairingEventReported> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int connectionHandle_ = 0;
    private int hciCmd_ = 1048575;
    private int hciEvent_ = 4095;
    private int cmdStatus_ = 4095;
    private int reasonCode_ = 4095;
    private long eventValue_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothClassicPairingEventReported, Builder> implements AtomsProto$BluetoothClassicPairingEventReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothClassicPairingEventReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothClassicPairingEventReported() {
    }

    public static Parser<AtomsProto$BluetoothClassicPairingEventReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothClassicPairingEventReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothClassicPairingEventReported atomsProto$BluetoothClassicPairingEventReported = (AtomsProto$BluetoothClassicPairingEventReported) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothClassicPairingEventReported.hasObfuscatedId(), atomsProto$BluetoothClassicPairingEventReported.obfuscatedId_);
                this.connectionHandle_ = visitor.visitInt(hasConnectionHandle(), this.connectionHandle_, atomsProto$BluetoothClassicPairingEventReported.hasConnectionHandle(), atomsProto$BluetoothClassicPairingEventReported.connectionHandle_);
                this.hciCmd_ = visitor.visitInt(hasHciCmd(), this.hciCmd_, atomsProto$BluetoothClassicPairingEventReported.hasHciCmd(), atomsProto$BluetoothClassicPairingEventReported.hciCmd_);
                this.hciEvent_ = visitor.visitInt(hasHciEvent(), this.hciEvent_, atomsProto$BluetoothClassicPairingEventReported.hasHciEvent(), atomsProto$BluetoothClassicPairingEventReported.hciEvent_);
                this.cmdStatus_ = visitor.visitInt(hasCmdStatus(), this.cmdStatus_, atomsProto$BluetoothClassicPairingEventReported.hasCmdStatus(), atomsProto$BluetoothClassicPairingEventReported.cmdStatus_);
                this.reasonCode_ = visitor.visitInt(hasReasonCode(), this.reasonCode_, atomsProto$BluetoothClassicPairingEventReported.hasReasonCode(), atomsProto$BluetoothClassicPairingEventReported.reasonCode_);
                this.eventValue_ = visitor.visitLong(hasEventValue(), this.eventValue_, atomsProto$BluetoothClassicPairingEventReported.hasEventValue(), atomsProto$BluetoothClassicPairingEventReported.eventValue_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothClassicPairingEventReported.bitField0_;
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
                                this.connectionHandle_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                int readEnum = codedInputStream.readEnum();
                                if (CommandEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.hciCmd_ = readEnum;
                                }
                            } else if (readTag == 32) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (EventEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(4, readEnum2);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.hciEvent_ = readEnum2;
                                }
                            } else if (readTag == 40) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (StatusEnum.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(5, readEnum3);
                                } else {
                                    this.bitField0_ |= 16;
                                    this.cmdStatus_ = readEnum3;
                                }
                            } else if (readTag == 48) {
                                int readEnum4 = codedInputStream.readEnum();
                                if (StatusEnum.forNumber(readEnum4) == null) {
                                    super.mergeVarintField(6, readEnum4);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.reasonCode_ = readEnum4;
                                }
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.eventValue_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$BluetoothClassicPairingEventReported.class) {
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
            computeBytesSize += CodedOutputStream.computeEnumSize(3, this.hciCmd_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeEnumSize(4, this.hciEvent_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeBytesSize += CodedOutputStream.computeEnumSize(5, this.cmdStatus_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeBytesSize += CodedOutputStream.computeEnumSize(6, this.reasonCode_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeBytesSize += CodedOutputStream.computeInt64Size(7, this.eventValue_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCmdStatus() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasConnectionHandle() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasEventValue() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasHciCmd() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasHciEvent() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasReasonCode() {
        return (this.bitField0_ & 32) == 32;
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
            codedOutputStream.writeEnum(3, this.hciCmd_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.hciEvent_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.cmdStatus_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.reasonCode_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.eventValue_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
