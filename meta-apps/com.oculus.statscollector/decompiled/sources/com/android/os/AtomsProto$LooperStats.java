package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$LooperStats extends GeneratedMessageLite<AtomsProto$LooperStats, Builder> implements AtomsProto$LooperStatsOrBuilder {
    private static final AtomsProto$LooperStats DEFAULT_INSTANCE = new AtomsProto$LooperStats();
    private static volatile Parser<AtomsProto$LooperStats> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String handlerClassName_ = "";
    private String looperThreadName_ = "";
    private String messageName_ = "";
    private long messageCount_ = 0;
    private long exceptionCount_ = 0;
    private long recordedMessageCount_ = 0;
    private long recordedTotalLatencyMicros_ = 0;
    private long recordedTotalCpuMicros_ = 0;
    private boolean screenInteractive_ = false;
    private long recordedMaxCpuMicros_ = 0;
    private long recordedMaxLatencyMicros_ = 0;
    private long recordedDelayMessageCount_ = 0;
    private long recordedTotalDelayMillis_ = 0;
    private long recordedMaxDelayMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$LooperStats, Builder> implements AtomsProto$LooperStatsOrBuilder {
        private Builder() {
            super(AtomsProto$LooperStats.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$LooperStats() {
    }

    public static Parser<AtomsProto$LooperStats> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$LooperStats();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$LooperStats atomsProto$LooperStats = (AtomsProto$LooperStats) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$LooperStats.hasUid(), atomsProto$LooperStats.uid_);
                this.handlerClassName_ = visitor.visitString(hasHandlerClassName(), this.handlerClassName_, atomsProto$LooperStats.hasHandlerClassName(), atomsProto$LooperStats.handlerClassName_);
                this.looperThreadName_ = visitor.visitString(hasLooperThreadName(), this.looperThreadName_, atomsProto$LooperStats.hasLooperThreadName(), atomsProto$LooperStats.looperThreadName_);
                this.messageName_ = visitor.visitString(hasMessageName(), this.messageName_, atomsProto$LooperStats.hasMessageName(), atomsProto$LooperStats.messageName_);
                this.messageCount_ = visitor.visitLong(hasMessageCount(), this.messageCount_, atomsProto$LooperStats.hasMessageCount(), atomsProto$LooperStats.messageCount_);
                this.exceptionCount_ = visitor.visitLong(hasExceptionCount(), this.exceptionCount_, atomsProto$LooperStats.hasExceptionCount(), atomsProto$LooperStats.exceptionCount_);
                this.recordedMessageCount_ = visitor.visitLong(hasRecordedMessageCount(), this.recordedMessageCount_, atomsProto$LooperStats.hasRecordedMessageCount(), atomsProto$LooperStats.recordedMessageCount_);
                this.recordedTotalLatencyMicros_ = visitor.visitLong(hasRecordedTotalLatencyMicros(), this.recordedTotalLatencyMicros_, atomsProto$LooperStats.hasRecordedTotalLatencyMicros(), atomsProto$LooperStats.recordedTotalLatencyMicros_);
                this.recordedTotalCpuMicros_ = visitor.visitLong(hasRecordedTotalCpuMicros(), this.recordedTotalCpuMicros_, atomsProto$LooperStats.hasRecordedTotalCpuMicros(), atomsProto$LooperStats.recordedTotalCpuMicros_);
                this.screenInteractive_ = visitor.visitBoolean(hasScreenInteractive(), this.screenInteractive_, atomsProto$LooperStats.hasScreenInteractive(), atomsProto$LooperStats.screenInteractive_);
                this.recordedMaxCpuMicros_ = visitor.visitLong(hasRecordedMaxCpuMicros(), this.recordedMaxCpuMicros_, atomsProto$LooperStats.hasRecordedMaxCpuMicros(), atomsProto$LooperStats.recordedMaxCpuMicros_);
                this.recordedMaxLatencyMicros_ = visitor.visitLong(hasRecordedMaxLatencyMicros(), this.recordedMaxLatencyMicros_, atomsProto$LooperStats.hasRecordedMaxLatencyMicros(), atomsProto$LooperStats.recordedMaxLatencyMicros_);
                this.recordedDelayMessageCount_ = visitor.visitLong(hasRecordedDelayMessageCount(), this.recordedDelayMessageCount_, atomsProto$LooperStats.hasRecordedDelayMessageCount(), atomsProto$LooperStats.recordedDelayMessageCount_);
                this.recordedTotalDelayMillis_ = visitor.visitLong(hasRecordedTotalDelayMillis(), this.recordedTotalDelayMillis_, atomsProto$LooperStats.hasRecordedTotalDelayMillis(), atomsProto$LooperStats.recordedTotalDelayMillis_);
                this.recordedMaxDelayMillis_ = visitor.visitLong(hasRecordedMaxDelayMillis(), this.recordedMaxDelayMillis_, atomsProto$LooperStats.hasRecordedMaxDelayMillis(), atomsProto$LooperStats.recordedMaxDelayMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$LooperStats.bitField0_;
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
                                this.uid_ = codedInputStream.readInt32();
                            case 18:
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.handlerClassName_ = readString;
                            case 26:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.looperThreadName_ = readString2;
                            case 34:
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.messageName_ = readString3;
                            case 40:
                                this.bitField0_ |= 16;
                                this.messageCount_ = codedInputStream.readInt64();
                            case 48:
                                this.bitField0_ |= 32;
                                this.exceptionCount_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.recordedMessageCount_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.recordedTotalLatencyMicros_ = codedInputStream.readInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.recordedTotalCpuMicros_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.screenInteractive_ = codedInputStream.readBool();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.recordedMaxCpuMicros_ = codedInputStream.readInt64();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.recordedMaxLatencyMicros_ = codedInputStream.readInt64();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.recordedDelayMessageCount_ = codedInputStream.readInt64();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.recordedTotalDelayMillis_ = codedInputStream.readInt64();
                            case 120:
                                this.bitField0_ |= 16384;
                                this.recordedMaxDelayMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$LooperStats.class) {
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

    public String getHandlerClassName() {
        return this.handlerClassName_;
    }

    public String getLooperThreadName() {
        return this.looperThreadName_;
    }

    public String getMessageName() {
        return this.messageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getHandlerClassName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getLooperThreadName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getMessageName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.messageCount_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.exceptionCount_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.recordedMessageCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.recordedTotalLatencyMicros_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.recordedTotalCpuMicros_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeBoolSize(10, this.screenInteractive_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt64Size(11, this.recordedMaxCpuMicros_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt32Size += CodedOutputStream.computeInt64Size(12, this.recordedMaxLatencyMicros_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt32Size += CodedOutputStream.computeInt64Size(13, this.recordedDelayMessageCount_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeInt32Size += CodedOutputStream.computeInt64Size(14, this.recordedTotalDelayMillis_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeInt32Size += CodedOutputStream.computeInt64Size(15, this.recordedMaxDelayMillis_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasExceptionCount() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasHandlerClassName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasLooperThreadName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasMessageCount() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasMessageName() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasRecordedDelayMessageCount() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasRecordedMaxCpuMicros() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasRecordedMaxDelayMillis() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasRecordedMaxLatencyMicros() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasRecordedMessageCount() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasRecordedTotalCpuMicros() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasRecordedTotalDelayMillis() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasRecordedTotalLatencyMicros() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasScreenInteractive() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getHandlerClassName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getLooperThreadName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getMessageName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.messageCount_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.exceptionCount_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.recordedMessageCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.recordedTotalLatencyMicros_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(9, this.recordedTotalCpuMicros_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeBool(10, this.screenInteractive_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt64(11, this.recordedMaxCpuMicros_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt64(12, this.recordedMaxLatencyMicros_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt64(13, this.recordedDelayMessageCount_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt64(14, this.recordedTotalDelayMillis_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt64(15, this.recordedMaxDelayMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
