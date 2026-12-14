package android.stats.mediametrics;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Mediametrics$AudioTrackData extends GeneratedMessageLite<Mediametrics$AudioTrackData, Builder> implements Mediametrics$AudioTrackDataOrBuilder {
    private static final Mediametrics$AudioTrackData DEFAULT_INSTANCE = new Mediametrics$AudioTrackData();
    private static volatile Parser<Mediametrics$AudioTrackData> PARSER;
    private int bitField0_;
    private String streamType_ = "";
    private String contentType_ = "";
    private String trackUsage_ = "";
    private int sampleRate_ = 0;
    private long channelMask_ = 0;
    private int underrunFrames_ = 0;
    private int startupGlitch_ = 0;
    private int portId_ = 0;
    private String encoding_ = "";
    private int frameCount_ = 0;
    private String attributes_ = "";

    private Mediametrics$AudioTrackData() {
    }

    public boolean hasStreamType() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getStreamType() {
        return this.streamType_;
    }

    public boolean hasContentType() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getContentType() {
        return this.contentType_;
    }

    public boolean hasTrackUsage() {
        return (this.bitField0_ & 4) == 4;
    }

    public String getTrackUsage() {
        return this.trackUsage_;
    }

    public boolean hasSampleRate() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasChannelMask() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasUnderrunFrames() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasStartupGlitch() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasPortId() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasEncoding() {
        return (this.bitField0_ & 256) == 256;
    }

    public String getEncoding() {
        return this.encoding_;
    }

    public boolean hasFrameCount() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasAttributes() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public String getAttributes() {
        return this.attributes_;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getStreamType());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getContentType());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getTrackUsage());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.sampleRate_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.channelMask_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.underrunFrames_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.startupGlitch_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.portId_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeString(9, getEncoding());
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.frameCount_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeString(11, getAttributes());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getStreamType()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getContentType());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getTrackUsage());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt32Size(4, this.sampleRate_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt64Size(5, this.channelMask_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeInt32Size(6, this.underrunFrames_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt32Size(7, this.startupGlitch_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeInt32Size(8, this.portId_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeStringSize(9, getEncoding());
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeInt32Size(10, this.frameCount_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeStringSize(11, getAttributes());
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<Mediametrics$AudioTrackData, Builder> implements Mediametrics$AudioTrackDataOrBuilder {
        /* synthetic */ Builder(Mediametrics$1 mediametrics$1) {
            this();
        }

        private Builder() {
            super(Mediametrics$AudioTrackData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        Mediametrics$1 mediametrics$1 = null;
        switch (Mediametrics$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new Mediametrics$AudioTrackData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(mediametrics$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                Mediametrics$AudioTrackData mediametrics$AudioTrackData = (Mediametrics$AudioTrackData) obj2;
                this.streamType_ = visitor.visitString(hasStreamType(), this.streamType_, mediametrics$AudioTrackData.hasStreamType(), mediametrics$AudioTrackData.streamType_);
                this.contentType_ = visitor.visitString(hasContentType(), this.contentType_, mediametrics$AudioTrackData.hasContentType(), mediametrics$AudioTrackData.contentType_);
                this.trackUsage_ = visitor.visitString(hasTrackUsage(), this.trackUsage_, mediametrics$AudioTrackData.hasTrackUsage(), mediametrics$AudioTrackData.trackUsage_);
                this.sampleRate_ = visitor.visitInt(hasSampleRate(), this.sampleRate_, mediametrics$AudioTrackData.hasSampleRate(), mediametrics$AudioTrackData.sampleRate_);
                this.channelMask_ = visitor.visitLong(hasChannelMask(), this.channelMask_, mediametrics$AudioTrackData.hasChannelMask(), mediametrics$AudioTrackData.channelMask_);
                this.underrunFrames_ = visitor.visitInt(hasUnderrunFrames(), this.underrunFrames_, mediametrics$AudioTrackData.hasUnderrunFrames(), mediametrics$AudioTrackData.underrunFrames_);
                this.startupGlitch_ = visitor.visitInt(hasStartupGlitch(), this.startupGlitch_, mediametrics$AudioTrackData.hasStartupGlitch(), mediametrics$AudioTrackData.startupGlitch_);
                this.portId_ = visitor.visitInt(hasPortId(), this.portId_, mediametrics$AudioTrackData.hasPortId(), mediametrics$AudioTrackData.portId_);
                this.encoding_ = visitor.visitString(hasEncoding(), this.encoding_, mediametrics$AudioTrackData.hasEncoding(), mediametrics$AudioTrackData.encoding_);
                this.frameCount_ = visitor.visitInt(hasFrameCount(), this.frameCount_, mediametrics$AudioTrackData.hasFrameCount(), mediametrics$AudioTrackData.frameCount_);
                this.attributes_ = visitor.visitString(hasAttributes(), this.attributes_, mediametrics$AudioTrackData.hasAttributes(), mediametrics$AudioTrackData.attributes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= mediametrics$AudioTrackData.bitField0_;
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
                                this.streamType_ = readString;
                            case 18:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.contentType_ = readString2;
                            case 26:
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.trackUsage_ = readString3;
                            case 32:
                                this.bitField0_ |= 8;
                                this.sampleRate_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.channelMask_ = codedInputStream.readInt64();
                            case 48:
                                this.bitField0_ |= 32;
                                this.underrunFrames_ = codedInputStream.readInt32();
                            case 56:
                                this.bitField0_ |= 64;
                                this.startupGlitch_ = codedInputStream.readInt32();
                            case 64:
                                this.bitField0_ |= 128;
                                this.portId_ = codedInputStream.readInt32();
                            case 74:
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 256;
                                this.encoding_ = readString4;
                            case 80:
                                this.bitField0_ |= 512;
                                this.frameCount_ = codedInputStream.readInt32();
                            case 90:
                                String readString5 = codedInputStream.readString();
                                this.bitField0_ |= 1024;
                                this.attributes_ = readString5;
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
                    synchronized (Mediametrics$AudioTrackData.class) {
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

    public static Mediametrics$AudioTrackData getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<Mediametrics$AudioTrackData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
