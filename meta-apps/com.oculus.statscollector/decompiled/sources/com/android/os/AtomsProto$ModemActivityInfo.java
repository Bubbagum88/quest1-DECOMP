package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ModemActivityInfo extends GeneratedMessageLite<AtomsProto$ModemActivityInfo, Builder> implements AtomsProto$ModemActivityInfoOrBuilder {
    private static final AtomsProto$ModemActivityInfo DEFAULT_INSTANCE = new AtomsProto$ModemActivityInfo();
    private static volatile Parser<AtomsProto$ModemActivityInfo> PARSER;
    private int bitField0_;
    private long timestampMillis_ = 0;
    private long sleepTimeMillis_ = 0;
    private long controllerIdleTimeMillis_ = 0;
    private long controllerTxTimePl0Millis_ = 0;
    private long controllerTxTimePl1Millis_ = 0;
    private long controllerTxTimePl2Millis_ = 0;
    private long controllerTxTimePl3Millis_ = 0;
    private long controllerTxTimePl4Millis_ = 0;
    private long controllerRxTimeMillis_ = 0;
    private long energyUsed_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ModemActivityInfo, Builder> implements AtomsProto$ModemActivityInfoOrBuilder {
        private Builder() {
            super(AtomsProto$ModemActivityInfo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ModemActivityInfo() {
    }

    public static Parser<AtomsProto$ModemActivityInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ModemActivityInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ModemActivityInfo atomsProto$ModemActivityInfo = (AtomsProto$ModemActivityInfo) obj2;
                this.timestampMillis_ = visitor.visitLong(hasTimestampMillis(), this.timestampMillis_, atomsProto$ModemActivityInfo.hasTimestampMillis(), atomsProto$ModemActivityInfo.timestampMillis_);
                this.sleepTimeMillis_ = visitor.visitLong(hasSleepTimeMillis(), this.sleepTimeMillis_, atomsProto$ModemActivityInfo.hasSleepTimeMillis(), atomsProto$ModemActivityInfo.sleepTimeMillis_);
                this.controllerIdleTimeMillis_ = visitor.visitLong(hasControllerIdleTimeMillis(), this.controllerIdleTimeMillis_, atomsProto$ModemActivityInfo.hasControllerIdleTimeMillis(), atomsProto$ModemActivityInfo.controllerIdleTimeMillis_);
                this.controllerTxTimePl0Millis_ = visitor.visitLong(hasControllerTxTimePl0Millis(), this.controllerTxTimePl0Millis_, atomsProto$ModemActivityInfo.hasControllerTxTimePl0Millis(), atomsProto$ModemActivityInfo.controllerTxTimePl0Millis_);
                this.controllerTxTimePl1Millis_ = visitor.visitLong(hasControllerTxTimePl1Millis(), this.controllerTxTimePl1Millis_, atomsProto$ModemActivityInfo.hasControllerTxTimePl1Millis(), atomsProto$ModemActivityInfo.controllerTxTimePl1Millis_);
                this.controllerTxTimePl2Millis_ = visitor.visitLong(hasControllerTxTimePl2Millis(), this.controllerTxTimePl2Millis_, atomsProto$ModemActivityInfo.hasControllerTxTimePl2Millis(), atomsProto$ModemActivityInfo.controllerTxTimePl2Millis_);
                this.controllerTxTimePl3Millis_ = visitor.visitLong(hasControllerTxTimePl3Millis(), this.controllerTxTimePl3Millis_, atomsProto$ModemActivityInfo.hasControllerTxTimePl3Millis(), atomsProto$ModemActivityInfo.controllerTxTimePl3Millis_);
                this.controllerTxTimePl4Millis_ = visitor.visitLong(hasControllerTxTimePl4Millis(), this.controllerTxTimePl4Millis_, atomsProto$ModemActivityInfo.hasControllerTxTimePl4Millis(), atomsProto$ModemActivityInfo.controllerTxTimePl4Millis_);
                this.controllerRxTimeMillis_ = visitor.visitLong(hasControllerRxTimeMillis(), this.controllerRxTimeMillis_, atomsProto$ModemActivityInfo.hasControllerRxTimeMillis(), atomsProto$ModemActivityInfo.controllerRxTimeMillis_);
                this.energyUsed_ = visitor.visitLong(hasEnergyUsed(), this.energyUsed_, atomsProto$ModemActivityInfo.hasEnergyUsed(), atomsProto$ModemActivityInfo.energyUsed_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ModemActivityInfo.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                z = true;
                            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                this.bitField0_ |= 1;
                                this.timestampMillis_ = codedInputStream.readUInt64();
                            case 16:
                                this.bitField0_ |= 2;
                                this.sleepTimeMillis_ = codedInputStream.readUInt64();
                            case 24:
                                this.bitField0_ |= 4;
                                this.controllerIdleTimeMillis_ = codedInputStream.readUInt64();
                            case 32:
                                this.bitField0_ |= 8;
                                this.controllerTxTimePl0Millis_ = codedInputStream.readUInt64();
                            case 40:
                                this.bitField0_ |= 16;
                                this.controllerTxTimePl1Millis_ = codedInputStream.readUInt64();
                            case 48:
                                this.bitField0_ |= 32;
                                this.controllerTxTimePl2Millis_ = codedInputStream.readUInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.controllerTxTimePl3Millis_ = codedInputStream.readUInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.controllerTxTimePl4Millis_ = codedInputStream.readUInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.controllerRxTimeMillis_ = codedInputStream.readUInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.energyUsed_ = codedInputStream.readUInt64();
                            default:
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                    z = true;
                                }
                        }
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
                    synchronized (AtomsProto$ModemActivityInfo.class) {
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
            computeUInt64Size += CodedOutputStream.computeUInt64Size(2, this.sleepTimeMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(3, this.controllerIdleTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(4, this.controllerTxTimePl0Millis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(5, this.controllerTxTimePl1Millis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(6, this.controllerTxTimePl2Millis_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(7, this.controllerTxTimePl3Millis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(8, this.controllerTxTimePl4Millis_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(9, this.controllerRxTimeMillis_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(10, this.energyUsed_);
        }
        int serializedSize = computeUInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasControllerIdleTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasControllerRxTimeMillis() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasControllerTxTimePl0Millis() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasControllerTxTimePl1Millis() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasControllerTxTimePl2Millis() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasControllerTxTimePl3Millis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasControllerTxTimePl4Millis() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasEnergyUsed() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasSleepTimeMillis() {
        return (this.bitField0_ & 2) == 2;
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
            codedOutputStream.writeUInt64(2, this.sleepTimeMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeUInt64(3, this.controllerIdleTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeUInt64(4, this.controllerTxTimePl0Millis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeUInt64(5, this.controllerTxTimePl1Millis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeUInt64(6, this.controllerTxTimePl2Millis_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeUInt64(7, this.controllerTxTimePl3Millis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeUInt64(8, this.controllerTxTimePl4Millis_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeUInt64(9, this.controllerRxTimeMillis_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeUInt64(10, this.energyUsed_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
