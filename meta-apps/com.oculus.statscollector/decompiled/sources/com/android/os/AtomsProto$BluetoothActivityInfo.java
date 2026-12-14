package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothActivityInfo extends GeneratedMessageLite<AtomsProto$BluetoothActivityInfo, Builder> implements AtomsProto$BluetoothActivityInfoOrBuilder {
    private static final AtomsProto$BluetoothActivityInfo DEFAULT_INSTANCE = new AtomsProto$BluetoothActivityInfo();
    private static volatile Parser<AtomsProto$BluetoothActivityInfo> PARSER;
    private int bitField0_;
    private long timestampMillis_ = 0;
    private int bluetoothStackState_ = 0;
    private long controllerTxTimeMillis_ = 0;
    private long controllerRxTimeMillis_ = 0;
    private long controllerIdleTimeMillis_ = 0;
    private long energyUsed_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothActivityInfo, Builder> implements AtomsProto$BluetoothActivityInfoOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothActivityInfo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothActivityInfo() {
    }

    public static Parser<AtomsProto$BluetoothActivityInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothActivityInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothActivityInfo atomsProto$BluetoothActivityInfo = (AtomsProto$BluetoothActivityInfo) obj2;
                this.timestampMillis_ = visitor.visitLong(hasTimestampMillis(), this.timestampMillis_, atomsProto$BluetoothActivityInfo.hasTimestampMillis(), atomsProto$BluetoothActivityInfo.timestampMillis_);
                this.bluetoothStackState_ = visitor.visitInt(hasBluetoothStackState(), this.bluetoothStackState_, atomsProto$BluetoothActivityInfo.hasBluetoothStackState(), atomsProto$BluetoothActivityInfo.bluetoothStackState_);
                this.controllerTxTimeMillis_ = visitor.visitLong(hasControllerTxTimeMillis(), this.controllerTxTimeMillis_, atomsProto$BluetoothActivityInfo.hasControllerTxTimeMillis(), atomsProto$BluetoothActivityInfo.controllerTxTimeMillis_);
                this.controllerRxTimeMillis_ = visitor.visitLong(hasControllerRxTimeMillis(), this.controllerRxTimeMillis_, atomsProto$BluetoothActivityInfo.hasControllerRxTimeMillis(), atomsProto$BluetoothActivityInfo.controllerRxTimeMillis_);
                this.controllerIdleTimeMillis_ = visitor.visitLong(hasControllerIdleTimeMillis(), this.controllerIdleTimeMillis_, atomsProto$BluetoothActivityInfo.hasControllerIdleTimeMillis(), atomsProto$BluetoothActivityInfo.controllerIdleTimeMillis_);
                this.energyUsed_ = visitor.visitLong(hasEnergyUsed(), this.energyUsed_, atomsProto$BluetoothActivityInfo.hasEnergyUsed(), atomsProto$BluetoothActivityInfo.energyUsed_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothActivityInfo.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.timestampMillis_ = codedInputStream.readUInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.bluetoothStackState_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.controllerTxTimeMillis_ = codedInputStream.readUInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.controllerRxTimeMillis_ = codedInputStream.readUInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.controllerIdleTimeMillis_ = codedInputStream.readUInt64();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.energyUsed_ = codedInputStream.readUInt64();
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
                    synchronized (AtomsProto$BluetoothActivityInfo.class) {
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
        int computeUInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeUInt64Size(1, this.timestampMillis_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeUInt64Size += CodedOutputStream.computeInt32Size(2, this.bluetoothStackState_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(3, this.controllerTxTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(4, this.controllerRxTimeMillis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(5, this.controllerIdleTimeMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(6, this.energyUsed_);
        }
        int serializedSize = computeUInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasBluetoothStackState() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasControllerIdleTimeMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasControllerRxTimeMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasControllerTxTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasEnergyUsed() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasTimestampMillis() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeUInt64(1, this.timestampMillis_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.bluetoothStackState_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeUInt64(3, this.controllerTxTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeUInt64(4, this.controllerRxTimeMillis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeUInt64(5, this.controllerIdleTimeMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeUInt64(6, this.energyUsed_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
