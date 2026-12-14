package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$WifiActivityInfo extends GeneratedMessageLite<AtomsProto$WifiActivityInfo, Builder> implements AtomsProto$WifiActivityInfoOrBuilder {
    private static final AtomsProto$WifiActivityInfo DEFAULT_INSTANCE = new AtomsProto$WifiActivityInfo();
    private static volatile Parser<AtomsProto$WifiActivityInfo> PARSER;
    private int bitField0_;
    private long timestampMillis_ = 0;
    private int stackState_ = 0;
    private long controllerTxTimeMillis_ = 0;
    private long controllerRxTimeMillis_ = 0;
    private long controllerIdleTimeMillis_ = 0;
    private long controllerEnergyUsed_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$WifiActivityInfo, Builder> implements AtomsProto$WifiActivityInfoOrBuilder {
        private Builder() {
            super(AtomsProto$WifiActivityInfo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$WifiActivityInfo() {
    }

    public static Parser<AtomsProto$WifiActivityInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$WifiActivityInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$WifiActivityInfo atomsProto$WifiActivityInfo = (AtomsProto$WifiActivityInfo) obj2;
                this.timestampMillis_ = visitor.visitLong(hasTimestampMillis(), this.timestampMillis_, atomsProto$WifiActivityInfo.hasTimestampMillis(), atomsProto$WifiActivityInfo.timestampMillis_);
                this.stackState_ = visitor.visitInt(hasStackState(), this.stackState_, atomsProto$WifiActivityInfo.hasStackState(), atomsProto$WifiActivityInfo.stackState_);
                this.controllerTxTimeMillis_ = visitor.visitLong(hasControllerTxTimeMillis(), this.controllerTxTimeMillis_, atomsProto$WifiActivityInfo.hasControllerTxTimeMillis(), atomsProto$WifiActivityInfo.controllerTxTimeMillis_);
                this.controllerRxTimeMillis_ = visitor.visitLong(hasControllerRxTimeMillis(), this.controllerRxTimeMillis_, atomsProto$WifiActivityInfo.hasControllerRxTimeMillis(), atomsProto$WifiActivityInfo.controllerRxTimeMillis_);
                this.controllerIdleTimeMillis_ = visitor.visitLong(hasControllerIdleTimeMillis(), this.controllerIdleTimeMillis_, atomsProto$WifiActivityInfo.hasControllerIdleTimeMillis(), atomsProto$WifiActivityInfo.controllerIdleTimeMillis_);
                this.controllerEnergyUsed_ = visitor.visitLong(hasControllerEnergyUsed(), this.controllerEnergyUsed_, atomsProto$WifiActivityInfo.hasControllerEnergyUsed(), atomsProto$WifiActivityInfo.controllerEnergyUsed_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$WifiActivityInfo.bitField0_;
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
                                this.stackState_ = codedInputStream.readInt32();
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
                                this.controllerEnergyUsed_ = codedInputStream.readUInt64();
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
                    synchronized (AtomsProto$WifiActivityInfo.class) {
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
            computeUInt64Size += CodedOutputStream.computeInt32Size(2, this.stackState_);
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
            computeUInt64Size += CodedOutputStream.computeUInt64Size(6, this.controllerEnergyUsed_);
        }
        int serializedSize = computeUInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasControllerEnergyUsed() {
        return (this.bitField0_ & 32) == 32;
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

    public boolean hasStackState() {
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
            codedOutputStream.writeInt32(2, this.stackState_);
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
            codedOutputStream.writeUInt64(6, this.controllerEnergyUsed_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
