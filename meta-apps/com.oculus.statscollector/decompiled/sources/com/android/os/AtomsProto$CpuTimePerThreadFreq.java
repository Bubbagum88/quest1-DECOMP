package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$CpuTimePerThreadFreq extends GeneratedMessageLite<AtomsProto$CpuTimePerThreadFreq, Builder> implements AtomsProto$CpuTimePerThreadFreqOrBuilder {
    private static final AtomsProto$CpuTimePerThreadFreq DEFAULT_INSTANCE = new AtomsProto$CpuTimePerThreadFreq();
    private static volatile Parser<AtomsProto$CpuTimePerThreadFreq> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private int processId_ = 0;
    private int threadId_ = 0;
    private String processName_ = "";
    private String threadName_ = "";
    private int frequency1Khz_ = 0;
    private int time1Millis_ = 0;
    private int frequency2Khz_ = 0;
    private int time2Millis_ = 0;
    private int frequency3Khz_ = 0;
    private int time3Millis_ = 0;
    private int frequency4Khz_ = 0;
    private int time4Millis_ = 0;
    private int frequency5Khz_ = 0;
    private int time5Millis_ = 0;
    private int frequency6Khz_ = 0;
    private int time6Millis_ = 0;
    private int frequency7Khz_ = 0;
    private int time7Millis_ = 0;
    private int frequency8Khz_ = 0;
    private int time8Millis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$CpuTimePerThreadFreq, Builder> implements AtomsProto$CpuTimePerThreadFreqOrBuilder {
        private Builder() {
            super(AtomsProto$CpuTimePerThreadFreq.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$CpuTimePerThreadFreq() {
    }

    public static Parser<AtomsProto$CpuTimePerThreadFreq> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$CpuTimePerThreadFreq();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$CpuTimePerThreadFreq atomsProto$CpuTimePerThreadFreq = (AtomsProto$CpuTimePerThreadFreq) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$CpuTimePerThreadFreq.hasUid(), atomsProto$CpuTimePerThreadFreq.uid_);
                this.processId_ = visitor.visitInt(hasProcessId(), this.processId_, atomsProto$CpuTimePerThreadFreq.hasProcessId(), atomsProto$CpuTimePerThreadFreq.processId_);
                this.threadId_ = visitor.visitInt(hasThreadId(), this.threadId_, atomsProto$CpuTimePerThreadFreq.hasThreadId(), atomsProto$CpuTimePerThreadFreq.threadId_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$CpuTimePerThreadFreq.hasProcessName(), atomsProto$CpuTimePerThreadFreq.processName_);
                this.threadName_ = visitor.visitString(hasThreadName(), this.threadName_, atomsProto$CpuTimePerThreadFreq.hasThreadName(), atomsProto$CpuTimePerThreadFreq.threadName_);
                this.frequency1Khz_ = visitor.visitInt(hasFrequency1Khz(), this.frequency1Khz_, atomsProto$CpuTimePerThreadFreq.hasFrequency1Khz(), atomsProto$CpuTimePerThreadFreq.frequency1Khz_);
                this.time1Millis_ = visitor.visitInt(hasTime1Millis(), this.time1Millis_, atomsProto$CpuTimePerThreadFreq.hasTime1Millis(), atomsProto$CpuTimePerThreadFreq.time1Millis_);
                this.frequency2Khz_ = visitor.visitInt(hasFrequency2Khz(), this.frequency2Khz_, atomsProto$CpuTimePerThreadFreq.hasFrequency2Khz(), atomsProto$CpuTimePerThreadFreq.frequency2Khz_);
                this.time2Millis_ = visitor.visitInt(hasTime2Millis(), this.time2Millis_, atomsProto$CpuTimePerThreadFreq.hasTime2Millis(), atomsProto$CpuTimePerThreadFreq.time2Millis_);
                this.frequency3Khz_ = visitor.visitInt(hasFrequency3Khz(), this.frequency3Khz_, atomsProto$CpuTimePerThreadFreq.hasFrequency3Khz(), atomsProto$CpuTimePerThreadFreq.frequency3Khz_);
                this.time3Millis_ = visitor.visitInt(hasTime3Millis(), this.time3Millis_, atomsProto$CpuTimePerThreadFreq.hasTime3Millis(), atomsProto$CpuTimePerThreadFreq.time3Millis_);
                this.frequency4Khz_ = visitor.visitInt(hasFrequency4Khz(), this.frequency4Khz_, atomsProto$CpuTimePerThreadFreq.hasFrequency4Khz(), atomsProto$CpuTimePerThreadFreq.frequency4Khz_);
                this.time4Millis_ = visitor.visitInt(hasTime4Millis(), this.time4Millis_, atomsProto$CpuTimePerThreadFreq.hasTime4Millis(), atomsProto$CpuTimePerThreadFreq.time4Millis_);
                this.frequency5Khz_ = visitor.visitInt(hasFrequency5Khz(), this.frequency5Khz_, atomsProto$CpuTimePerThreadFreq.hasFrequency5Khz(), atomsProto$CpuTimePerThreadFreq.frequency5Khz_);
                this.time5Millis_ = visitor.visitInt(hasTime5Millis(), this.time5Millis_, atomsProto$CpuTimePerThreadFreq.hasTime5Millis(), atomsProto$CpuTimePerThreadFreq.time5Millis_);
                this.frequency6Khz_ = visitor.visitInt(hasFrequency6Khz(), this.frequency6Khz_, atomsProto$CpuTimePerThreadFreq.hasFrequency6Khz(), atomsProto$CpuTimePerThreadFreq.frequency6Khz_);
                this.time6Millis_ = visitor.visitInt(hasTime6Millis(), this.time6Millis_, atomsProto$CpuTimePerThreadFreq.hasTime6Millis(), atomsProto$CpuTimePerThreadFreq.time6Millis_);
                this.frequency7Khz_ = visitor.visitInt(hasFrequency7Khz(), this.frequency7Khz_, atomsProto$CpuTimePerThreadFreq.hasFrequency7Khz(), atomsProto$CpuTimePerThreadFreq.frequency7Khz_);
                this.time7Millis_ = visitor.visitInt(hasTime7Millis(), this.time7Millis_, atomsProto$CpuTimePerThreadFreq.hasTime7Millis(), atomsProto$CpuTimePerThreadFreq.time7Millis_);
                this.frequency8Khz_ = visitor.visitInt(hasFrequency8Khz(), this.frequency8Khz_, atomsProto$CpuTimePerThreadFreq.hasFrequency8Khz(), atomsProto$CpuTimePerThreadFreq.frequency8Khz_);
                this.time8Millis_ = visitor.visitInt(hasTime8Millis(), this.time8Millis_, atomsProto$CpuTimePerThreadFreq.hasTime8Millis(), atomsProto$CpuTimePerThreadFreq.time8Millis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$CpuTimePerThreadFreq.bitField0_;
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
                            case 16:
                                this.bitField0_ |= 2;
                                this.processId_ = codedInputStream.readInt32();
                            case 24:
                                this.bitField0_ |= 4;
                                this.threadId_ = codedInputStream.readInt32();
                            case 34:
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.processName_ = readString;
                            case 42:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.threadName_ = readString2;
                            case 48:
                                this.bitField0_ |= 32;
                                this.frequency1Khz_ = codedInputStream.readInt32();
                            case 56:
                                this.bitField0_ |= 64;
                                this.time1Millis_ = codedInputStream.readInt32();
                            case 64:
                                this.bitField0_ |= 128;
                                this.frequency2Khz_ = codedInputStream.readInt32();
                            case 72:
                                this.bitField0_ |= 256;
                                this.time2Millis_ = codedInputStream.readInt32();
                            case 80:
                                this.bitField0_ |= 512;
                                this.frequency3Khz_ = codedInputStream.readInt32();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.time3Millis_ = codedInputStream.readInt32();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.frequency4Khz_ = codedInputStream.readInt32();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.time4Millis_ = codedInputStream.readInt32();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.frequency5Khz_ = codedInputStream.readInt32();
                            case 120:
                                this.bitField0_ |= 16384;
                                this.time5Millis_ = codedInputStream.readInt32();
                            case 128:
                                this.bitField0_ |= 32768;
                                this.frequency6Khz_ = codedInputStream.readInt32();
                            case 136:
                                this.bitField0_ |= 65536;
                                this.time6Millis_ = codedInputStream.readInt32();
                            case 144:
                                this.bitField0_ |= 131072;
                                this.frequency7Khz_ = codedInputStream.readInt32();
                            case 152:
                                this.bitField0_ |= 262144;
                                this.time7Millis_ = codedInputStream.readInt32();
                            case 160:
                                this.bitField0_ |= 524288;
                                this.frequency8Khz_ = codedInputStream.readInt32();
                            case 168:
                                this.bitField0_ |= 1048576;
                                this.time8Millis_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$CpuTimePerThreadFreq.class) {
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

    public String getProcessName() {
        return this.processName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.processId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.threadId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getProcessName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeStringSize(5, getThreadName());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt32Size(6, this.frequency1Khz_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt32Size(7, this.time1Millis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt32Size(8, this.frequency2Khz_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt32Size(9, this.time2Millis_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt32Size(10, this.frequency3Khz_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt32Size(11, this.time3Millis_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt32Size += CodedOutputStream.computeInt32Size(12, this.frequency4Khz_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt32Size += CodedOutputStream.computeInt32Size(13, this.time4Millis_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeInt32Size += CodedOutputStream.computeInt32Size(14, this.frequency5Khz_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeInt32Size += CodedOutputStream.computeInt32Size(15, this.time5Millis_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeInt32Size += CodedOutputStream.computeInt32Size(16, this.frequency6Khz_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            computeInt32Size += CodedOutputStream.computeInt32Size(17, this.time6Millis_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            computeInt32Size += CodedOutputStream.computeInt32Size(18, this.frequency7Khz_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            computeInt32Size += CodedOutputStream.computeInt32Size(19, this.time7Millis_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            computeInt32Size += CodedOutputStream.computeInt32Size(20, this.frequency8Khz_);
        }
        if ((this.bitField0_ & 1048576) == 1048576) {
            computeInt32Size += CodedOutputStream.computeInt32Size(21, this.time8Millis_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getThreadName() {
        return this.threadName_;
    }

    public boolean hasFrequency1Khz() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasFrequency2Khz() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasFrequency3Khz() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasFrequency4Khz() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasFrequency5Khz() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasFrequency6Khz() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public boolean hasFrequency7Khz() {
        return (this.bitField0_ & 131072) == 131072;
    }

    public boolean hasFrequency8Khz() {
        return (this.bitField0_ & 524288) == 524288;
    }

    public boolean hasProcessId() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasThreadId() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasThreadName() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasTime1Millis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasTime2Millis() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasTime3Millis() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasTime4Millis() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasTime5Millis() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasTime6Millis() {
        return (this.bitField0_ & 65536) == 65536;
    }

    public boolean hasTime7Millis() {
        return (this.bitField0_ & 262144) == 262144;
    }

    public boolean hasTime8Millis() {
        return (this.bitField0_ & 1048576) == 1048576;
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
            codedOutputStream.writeInt32(2, this.processId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.threadId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getProcessName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getThreadName());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.frequency1Khz_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.time1Millis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.frequency2Khz_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.time2Millis_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.frequency3Khz_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.time3Millis_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(12, this.frequency4Khz_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt32(13, this.time4Millis_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt32(14, this.frequency5Khz_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt32(15, this.time5Millis_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeInt32(16, this.frequency6Khz_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeInt32(17, this.time6Millis_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            codedOutputStream.writeInt32(18, this.frequency7Khz_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            codedOutputStream.writeInt32(19, this.time7Millis_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            codedOutputStream.writeInt32(20, this.frequency8Khz_);
        }
        if ((this.bitField0_ & 1048576) == 1048576) {
            codedOutputStream.writeInt32(21, this.time8Millis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
