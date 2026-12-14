package android.stats.mediametrics;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Mediametrics$AudioRecordData extends GeneratedMessageLite<Mediametrics$AudioRecordData, Builder> implements Mediametrics$AudioRecordDataOrBuilder {
    private static final Mediametrics$AudioRecordData DEFAULT_INSTANCE = new Mediametrics$AudioRecordData();
    private static volatile Parser<Mediametrics$AudioRecordData> PARSER;
    private int bitField0_;
    private String encoding_ = "";
    private String source_ = "";
    private int latency_ = 0;
    private int samplerate_ = 0;
    private int channels_ = 0;
    private long createdMillis_ = 0;
    private long durationMillis_ = 0;
    private int count_ = 0;
    private int errorCode_ = 0;
    private String errorFunction_ = "";
    private int portId_ = 0;
    private int frameCount_ = 0;
    private String attributes_ = "";
    private long channelMask_ = 0;
    private long startCount_ = 0;

    private Mediametrics$AudioRecordData() {
    }

    public boolean hasEncoding() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getEncoding() {
        return this.encoding_;
    }

    public boolean hasSource() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getSource() {
        return this.source_;
    }

    public boolean hasLatency() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasSamplerate() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasChannels() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasCreatedMillis() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasCount() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasErrorCode() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasErrorFunction() {
        return (this.bitField0_ & 512) == 512;
    }

    public String getErrorFunction() {
        return this.errorFunction_;
    }

    public boolean hasPortId() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasFrameCount() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasAttributes() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public String getAttributes() {
        return this.attributes_;
    }

    public boolean hasChannelMask() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasStartCount() {
        return (this.bitField0_ & 16384) == 16384;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getEncoding());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getSource());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.latency_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.samplerate_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.channels_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.createdMillis_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.durationMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.count_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.errorCode_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeString(10, getErrorFunction());
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.portId_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(12, this.frameCount_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeString(13, getAttributes());
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt64(14, this.channelMask_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt64(15, this.startCount_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getEncoding()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getSource());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt32Size(3, this.latency_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt32Size(4, this.samplerate_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt32Size(5, this.channels_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeInt64Size(6, this.createdMillis_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt64Size(7, this.durationMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeInt32Size(8, this.count_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeInt32Size(9, this.errorCode_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeStringSize(10, getErrorFunction());
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeInt32Size(11, this.portId_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeStringSize += CodedOutputStream.computeInt32Size(12, this.frameCount_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeStringSize += CodedOutputStream.computeStringSize(13, getAttributes());
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeStringSize += CodedOutputStream.computeInt64Size(14, this.channelMask_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeStringSize += CodedOutputStream.computeInt64Size(15, this.startCount_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<Mediametrics$AudioRecordData, Builder> implements Mediametrics$AudioRecordDataOrBuilder {
        /* synthetic */ Builder(Mediametrics$1 mediametrics$1) {
            this();
        }

        private Builder() {
            super(Mediametrics$AudioRecordData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        Mediametrics$1 mediametrics$1 = null;
        switch (Mediametrics$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new Mediametrics$AudioRecordData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(mediametrics$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                Mediametrics$AudioRecordData mediametrics$AudioRecordData = (Mediametrics$AudioRecordData) obj2;
                this.encoding_ = visitor.visitString(hasEncoding(), this.encoding_, mediametrics$AudioRecordData.hasEncoding(), mediametrics$AudioRecordData.encoding_);
                this.source_ = visitor.visitString(hasSource(), this.source_, mediametrics$AudioRecordData.hasSource(), mediametrics$AudioRecordData.source_);
                this.latency_ = visitor.visitInt(hasLatency(), this.latency_, mediametrics$AudioRecordData.hasLatency(), mediametrics$AudioRecordData.latency_);
                this.samplerate_ = visitor.visitInt(hasSamplerate(), this.samplerate_, mediametrics$AudioRecordData.hasSamplerate(), mediametrics$AudioRecordData.samplerate_);
                this.channels_ = visitor.visitInt(hasChannels(), this.channels_, mediametrics$AudioRecordData.hasChannels(), mediametrics$AudioRecordData.channels_);
                this.createdMillis_ = visitor.visitLong(hasCreatedMillis(), this.createdMillis_, mediametrics$AudioRecordData.hasCreatedMillis(), mediametrics$AudioRecordData.createdMillis_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, mediametrics$AudioRecordData.hasDurationMillis(), mediametrics$AudioRecordData.durationMillis_);
                this.count_ = visitor.visitInt(hasCount(), this.count_, mediametrics$AudioRecordData.hasCount(), mediametrics$AudioRecordData.count_);
                this.errorCode_ = visitor.visitInt(hasErrorCode(), this.errorCode_, mediametrics$AudioRecordData.hasErrorCode(), mediametrics$AudioRecordData.errorCode_);
                this.errorFunction_ = visitor.visitString(hasErrorFunction(), this.errorFunction_, mediametrics$AudioRecordData.hasErrorFunction(), mediametrics$AudioRecordData.errorFunction_);
                this.portId_ = visitor.visitInt(hasPortId(), this.portId_, mediametrics$AudioRecordData.hasPortId(), mediametrics$AudioRecordData.portId_);
                this.frameCount_ = visitor.visitInt(hasFrameCount(), this.frameCount_, mediametrics$AudioRecordData.hasFrameCount(), mediametrics$AudioRecordData.frameCount_);
                this.attributes_ = visitor.visitString(hasAttributes(), this.attributes_, mediametrics$AudioRecordData.hasAttributes(), mediametrics$AudioRecordData.attributes_);
                this.channelMask_ = visitor.visitLong(hasChannelMask(), this.channelMask_, mediametrics$AudioRecordData.hasChannelMask(), mediametrics$AudioRecordData.channelMask_);
                this.startCount_ = visitor.visitLong(hasStartCount(), this.startCount_, mediametrics$AudioRecordData.hasStartCount(), mediametrics$AudioRecordData.startCount_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= mediametrics$AudioRecordData.bitField0_;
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
                                this.encoding_ = readString;
                            case 18:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.source_ = readString2;
                            case 24:
                                this.bitField0_ |= 4;
                                this.latency_ = codedInputStream.readInt32();
                            case 32:
                                this.bitField0_ |= 8;
                                this.samplerate_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.channels_ = codedInputStream.readInt32();
                            case 48:
                                this.bitField0_ |= 32;
                                this.createdMillis_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.durationMillis_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.count_ = codedInputStream.readInt32();
                            case 72:
                                this.bitField0_ |= 256;
                                this.errorCode_ = codedInputStream.readInt32();
                            case 82:
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 512;
                                this.errorFunction_ = readString3;
                            case 88:
                                this.bitField0_ |= 1024;
                                this.portId_ = codedInputStream.readInt32();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.frameCount_ = codedInputStream.readInt32();
                            case 106:
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 4096;
                                this.attributes_ = readString4;
                            case 112:
                                this.bitField0_ |= 8192;
                                this.channelMask_ = codedInputStream.readInt64();
                            case 120:
                                this.bitField0_ |= 16384;
                                this.startCount_ = codedInputStream.readInt64();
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
                    synchronized (Mediametrics$AudioRecordData.class) {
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

    public static Mediametrics$AudioRecordData getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<Mediametrics$AudioRecordData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
