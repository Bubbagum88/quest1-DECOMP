package android.stats.mediametrics;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Mediametrics$AudioThreadData extends GeneratedMessageLite<Mediametrics$AudioThreadData, Builder> implements Mediametrics$AudioThreadDataOrBuilder {
    private static final Mediametrics$AudioThreadData DEFAULT_INSTANCE = new Mediametrics$AudioThreadData();
    private static volatile Parser<Mediametrics$AudioThreadData> PARSER;
    private int bitField0_;
    private String type_ = "";
    private int framecount_ = 0;
    private int samplerate_ = 0;
    private String workMillisHist_ = "";
    private String latencyMillisHist_ = "";
    private String warmupMillisHist_ = "";
    private long underruns_ = 0;
    private long overruns_ = 0;
    private long activeMillis_ = 0;
    private long durationMillis_ = 0;
    private int id_ = 0;
    private int portId_ = 0;
    private int sampleRate_ = 0;
    private long channelMask_ = 0;
    private String encoding_ = "";
    private int frameCount_ = 0;
    private String outputDevice_ = "";
    private String inputDevice_ = "";
    private double ioJitterMeanMillis_ = 0.0d;
    private double ioJitterStddevMillis_ = 0.0d;
    private double processTimeMeanMillis_ = 0.0d;
    private double processTimeStddevMillis_ = 0.0d;
    private double timestampJitterMeanMillis_ = 0.0d;
    private double timestampJitterStddevMillis_ = 0.0d;
    private double latencyMeanMillis_ = 0.0d;
    private double latencyStddevMillis_ = 0.0d;

    private Mediametrics$AudioThreadData() {
    }

    public boolean hasType() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getType() {
        return this.type_;
    }

    public boolean hasFramecount() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSamplerate() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasWorkMillisHist() {
        return (this.bitField0_ & 8) == 8;
    }

    public String getWorkMillisHist() {
        return this.workMillisHist_;
    }

    public boolean hasLatencyMillisHist() {
        return (this.bitField0_ & 16) == 16;
    }

    public String getLatencyMillisHist() {
        return this.latencyMillisHist_;
    }

    public boolean hasWarmupMillisHist() {
        return (this.bitField0_ & 32) == 32;
    }

    public String getWarmupMillisHist() {
        return this.warmupMillisHist_;
    }

    public boolean hasUnderruns() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasOverruns() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasActiveMillis() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasId() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasPortId() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasSampleRate() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasChannelMask() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasEncoding() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public String getEncoding() {
        return this.encoding_;
    }

    public boolean hasFrameCount() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public boolean hasOutputDevice() {
        return (this.bitField0_ & 65536) == 65536;
    }

    public String getOutputDevice() {
        return this.outputDevice_;
    }

    public boolean hasInputDevice() {
        return (this.bitField0_ & 131072) == 131072;
    }

    public String getInputDevice() {
        return this.inputDevice_;
    }

    public boolean hasIoJitterMeanMillis() {
        return (this.bitField0_ & 262144) == 262144;
    }

    public boolean hasIoJitterStddevMillis() {
        return (this.bitField0_ & 524288) == 524288;
    }

    public boolean hasProcessTimeMeanMillis() {
        return (this.bitField0_ & 1048576) == 1048576;
    }

    public boolean hasProcessTimeStddevMillis() {
        return (this.bitField0_ & 2097152) == 2097152;
    }

    public boolean hasTimestampJitterMeanMillis() {
        return (this.bitField0_ & 4194304) == 4194304;
    }

    public boolean hasTimestampJitterStddevMillis() {
        return (this.bitField0_ & 8388608) == 8388608;
    }

    public boolean hasLatencyMeanMillis() {
        return (this.bitField0_ & 16777216) == 16777216;
    }

    public boolean hasLatencyStddevMillis() {
        return (this.bitField0_ & 33554432) == 33554432;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getType());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.framecount_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.samplerate_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getWorkMillisHist());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getLatencyMillisHist());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeString(6, getWarmupMillisHist());
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.underruns_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.overruns_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(9, this.activeMillis_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt64(10, this.durationMillis_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.id_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(12, this.portId_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt32(13, this.sampleRate_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt64(14, this.channelMask_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeString(15, getEncoding());
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeInt32(16, this.frameCount_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeString(17, getOutputDevice());
        }
        if ((this.bitField0_ & 131072) == 131072) {
            codedOutputStream.writeString(18, getInputDevice());
        }
        if ((this.bitField0_ & 262144) == 262144) {
            codedOutputStream.writeDouble(19, this.ioJitterMeanMillis_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            codedOutputStream.writeDouble(20, this.ioJitterStddevMillis_);
        }
        if ((this.bitField0_ & 1048576) == 1048576) {
            codedOutputStream.writeDouble(21, this.processTimeMeanMillis_);
        }
        if ((this.bitField0_ & 2097152) == 2097152) {
            codedOutputStream.writeDouble(22, this.processTimeStddevMillis_);
        }
        if ((this.bitField0_ & 4194304) == 4194304) {
            codedOutputStream.writeDouble(23, this.timestampJitterMeanMillis_);
        }
        if ((this.bitField0_ & 8388608) == 8388608) {
            codedOutputStream.writeDouble(24, this.timestampJitterStddevMillis_);
        }
        if ((this.bitField0_ & 16777216) == 16777216) {
            codedOutputStream.writeDouble(25, this.latencyMeanMillis_);
        }
        if ((this.bitField0_ & 33554432) == 33554432) {
            codedOutputStream.writeDouble(26, this.latencyStddevMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getType()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt32Size(2, this.framecount_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt32Size(3, this.samplerate_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeStringSize(4, getWorkMillisHist());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeStringSize(5, getLatencyMillisHist());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeStringSize(6, getWarmupMillisHist());
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt64Size(7, this.underruns_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeInt64Size(8, this.overruns_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeInt64Size(9, this.activeMillis_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeInt64Size(10, this.durationMillis_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeInt32Size(11, this.id_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeStringSize += CodedOutputStream.computeInt32Size(12, this.portId_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeStringSize += CodedOutputStream.computeInt32Size(13, this.sampleRate_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeStringSize += CodedOutputStream.computeInt64Size(14, this.channelMask_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeStringSize += CodedOutputStream.computeStringSize(15, getEncoding());
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeStringSize += CodedOutputStream.computeInt32Size(16, this.frameCount_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            computeStringSize += CodedOutputStream.computeStringSize(17, getOutputDevice());
        }
        if ((this.bitField0_ & 131072) == 131072) {
            computeStringSize += CodedOutputStream.computeStringSize(18, getInputDevice());
        }
        if ((this.bitField0_ & 262144) == 262144) {
            computeStringSize += CodedOutputStream.computeDoubleSize(19, this.ioJitterMeanMillis_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            computeStringSize += CodedOutputStream.computeDoubleSize(20, this.ioJitterStddevMillis_);
        }
        if ((this.bitField0_ & 1048576) == 1048576) {
            computeStringSize += CodedOutputStream.computeDoubleSize(21, this.processTimeMeanMillis_);
        }
        if ((this.bitField0_ & 2097152) == 2097152) {
            computeStringSize += CodedOutputStream.computeDoubleSize(22, this.processTimeStddevMillis_);
        }
        if ((this.bitField0_ & 4194304) == 4194304) {
            computeStringSize += CodedOutputStream.computeDoubleSize(23, this.timestampJitterMeanMillis_);
        }
        if ((this.bitField0_ & 8388608) == 8388608) {
            computeStringSize += CodedOutputStream.computeDoubleSize(24, this.timestampJitterStddevMillis_);
        }
        if ((this.bitField0_ & 16777216) == 16777216) {
            computeStringSize += CodedOutputStream.computeDoubleSize(25, this.latencyMeanMillis_);
        }
        if ((this.bitField0_ & 33554432) == 33554432) {
            computeStringSize += CodedOutputStream.computeDoubleSize(26, this.latencyStddevMillis_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<Mediametrics$AudioThreadData, Builder> implements Mediametrics$AudioThreadDataOrBuilder {
        /* synthetic */ Builder(Mediametrics$1 mediametrics$1) {
            this();
        }

        private Builder() {
            super(Mediametrics$AudioThreadData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        Mediametrics$1 mediametrics$1 = null;
        switch (Mediametrics$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new Mediametrics$AudioThreadData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(mediametrics$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                Mediametrics$AudioThreadData mediametrics$AudioThreadData = (Mediametrics$AudioThreadData) obj2;
                this.type_ = visitor.visitString(hasType(), this.type_, mediametrics$AudioThreadData.hasType(), mediametrics$AudioThreadData.type_);
                this.framecount_ = visitor.visitInt(hasFramecount(), this.framecount_, mediametrics$AudioThreadData.hasFramecount(), mediametrics$AudioThreadData.framecount_);
                this.samplerate_ = visitor.visitInt(hasSamplerate(), this.samplerate_, mediametrics$AudioThreadData.hasSamplerate(), mediametrics$AudioThreadData.samplerate_);
                this.workMillisHist_ = visitor.visitString(hasWorkMillisHist(), this.workMillisHist_, mediametrics$AudioThreadData.hasWorkMillisHist(), mediametrics$AudioThreadData.workMillisHist_);
                this.latencyMillisHist_ = visitor.visitString(hasLatencyMillisHist(), this.latencyMillisHist_, mediametrics$AudioThreadData.hasLatencyMillisHist(), mediametrics$AudioThreadData.latencyMillisHist_);
                this.warmupMillisHist_ = visitor.visitString(hasWarmupMillisHist(), this.warmupMillisHist_, mediametrics$AudioThreadData.hasWarmupMillisHist(), mediametrics$AudioThreadData.warmupMillisHist_);
                this.underruns_ = visitor.visitLong(hasUnderruns(), this.underruns_, mediametrics$AudioThreadData.hasUnderruns(), mediametrics$AudioThreadData.underruns_);
                this.overruns_ = visitor.visitLong(hasOverruns(), this.overruns_, mediametrics$AudioThreadData.hasOverruns(), mediametrics$AudioThreadData.overruns_);
                this.activeMillis_ = visitor.visitLong(hasActiveMillis(), this.activeMillis_, mediametrics$AudioThreadData.hasActiveMillis(), mediametrics$AudioThreadData.activeMillis_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, mediametrics$AudioThreadData.hasDurationMillis(), mediametrics$AudioThreadData.durationMillis_);
                this.id_ = visitor.visitInt(hasId(), this.id_, mediametrics$AudioThreadData.hasId(), mediametrics$AudioThreadData.id_);
                this.portId_ = visitor.visitInt(hasPortId(), this.portId_, mediametrics$AudioThreadData.hasPortId(), mediametrics$AudioThreadData.portId_);
                this.sampleRate_ = visitor.visitInt(hasSampleRate(), this.sampleRate_, mediametrics$AudioThreadData.hasSampleRate(), mediametrics$AudioThreadData.sampleRate_);
                this.channelMask_ = visitor.visitLong(hasChannelMask(), this.channelMask_, mediametrics$AudioThreadData.hasChannelMask(), mediametrics$AudioThreadData.channelMask_);
                this.encoding_ = visitor.visitString(hasEncoding(), this.encoding_, mediametrics$AudioThreadData.hasEncoding(), mediametrics$AudioThreadData.encoding_);
                this.frameCount_ = visitor.visitInt(hasFrameCount(), this.frameCount_, mediametrics$AudioThreadData.hasFrameCount(), mediametrics$AudioThreadData.frameCount_);
                this.outputDevice_ = visitor.visitString(hasOutputDevice(), this.outputDevice_, mediametrics$AudioThreadData.hasOutputDevice(), mediametrics$AudioThreadData.outputDevice_);
                this.inputDevice_ = visitor.visitString(hasInputDevice(), this.inputDevice_, mediametrics$AudioThreadData.hasInputDevice(), mediametrics$AudioThreadData.inputDevice_);
                this.ioJitterMeanMillis_ = visitor.visitDouble(hasIoJitterMeanMillis(), this.ioJitterMeanMillis_, mediametrics$AudioThreadData.hasIoJitterMeanMillis(), mediametrics$AudioThreadData.ioJitterMeanMillis_);
                this.ioJitterStddevMillis_ = visitor.visitDouble(hasIoJitterStddevMillis(), this.ioJitterStddevMillis_, mediametrics$AudioThreadData.hasIoJitterStddevMillis(), mediametrics$AudioThreadData.ioJitterStddevMillis_);
                this.processTimeMeanMillis_ = visitor.visitDouble(hasProcessTimeMeanMillis(), this.processTimeMeanMillis_, mediametrics$AudioThreadData.hasProcessTimeMeanMillis(), mediametrics$AudioThreadData.processTimeMeanMillis_);
                this.processTimeStddevMillis_ = visitor.visitDouble(hasProcessTimeStddevMillis(), this.processTimeStddevMillis_, mediametrics$AudioThreadData.hasProcessTimeStddevMillis(), mediametrics$AudioThreadData.processTimeStddevMillis_);
                this.timestampJitterMeanMillis_ = visitor.visitDouble(hasTimestampJitterMeanMillis(), this.timestampJitterMeanMillis_, mediametrics$AudioThreadData.hasTimestampJitterMeanMillis(), mediametrics$AudioThreadData.timestampJitterMeanMillis_);
                this.timestampJitterStddevMillis_ = visitor.visitDouble(hasTimestampJitterStddevMillis(), this.timestampJitterStddevMillis_, mediametrics$AudioThreadData.hasTimestampJitterStddevMillis(), mediametrics$AudioThreadData.timestampJitterStddevMillis_);
                this.latencyMeanMillis_ = visitor.visitDouble(hasLatencyMeanMillis(), this.latencyMeanMillis_, mediametrics$AudioThreadData.hasLatencyMeanMillis(), mediametrics$AudioThreadData.latencyMeanMillis_);
                this.latencyStddevMillis_ = visitor.visitDouble(hasLatencyStddevMillis(), this.latencyStddevMillis_, mediametrics$AudioThreadData.hasLatencyStddevMillis(), mediametrics$AudioThreadData.latencyStddevMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= mediametrics$AudioThreadData.bitField0_;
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
                            case 10:
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.type_ = readString;
                            case 16:
                                this.bitField0_ |= 2;
                                this.framecount_ = codedInputStream.readInt32();
                            case 24:
                                this.bitField0_ |= 4;
                                this.samplerate_ = codedInputStream.readInt32();
                            case 34:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.workMillisHist_ = readString2;
                            case 42:
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.latencyMillisHist_ = readString3;
                            case 50:
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 32;
                                this.warmupMillisHist_ = readString4;
                            case 56:
                                this.bitField0_ |= 64;
                                this.underruns_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.overruns_ = codedInputStream.readInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.activeMillis_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.durationMillis_ = codedInputStream.readInt64();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.id_ = codedInputStream.readInt32();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.portId_ = codedInputStream.readInt32();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.sampleRate_ = codedInputStream.readInt32();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.channelMask_ = codedInputStream.readInt64();
                            case 122:
                                String readString5 = codedInputStream.readString();
                                this.bitField0_ |= 16384;
                                this.encoding_ = readString5;
                            case 128:
                                this.bitField0_ |= 32768;
                                this.frameCount_ = codedInputStream.readInt32();
                            case 138:
                                String readString6 = codedInputStream.readString();
                                this.bitField0_ |= 65536;
                                this.outputDevice_ = readString6;
                            case 146:
                                String readString7 = codedInputStream.readString();
                                this.bitField0_ |= 131072;
                                this.inputDevice_ = readString7;
                            case 153:
                                this.bitField0_ |= 262144;
                                this.ioJitterMeanMillis_ = codedInputStream.readDouble();
                            case 161:
                                this.bitField0_ |= 524288;
                                this.ioJitterStddevMillis_ = codedInputStream.readDouble();
                            case 169:
                                this.bitField0_ |= 1048576;
                                this.processTimeMeanMillis_ = codedInputStream.readDouble();
                            case 177:
                                this.bitField0_ |= 2097152;
                                this.processTimeStddevMillis_ = codedInputStream.readDouble();
                            case 185:
                                this.bitField0_ |= 4194304;
                                this.timestampJitterMeanMillis_ = codedInputStream.readDouble();
                            case 193:
                                this.bitField0_ |= 8388608;
                                this.timestampJitterStddevMillis_ = codedInputStream.readDouble();
                            case 201:
                                this.bitField0_ |= 16777216;
                                this.latencyMeanMillis_ = codedInputStream.readDouble();
                            case 209:
                                this.bitField0_ |= 33554432;
                                this.latencyStddevMillis_ = codedInputStream.readDouble();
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
                    synchronized (Mediametrics$AudioThreadData.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static Mediametrics$AudioThreadData getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<Mediametrics$AudioThreadData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
