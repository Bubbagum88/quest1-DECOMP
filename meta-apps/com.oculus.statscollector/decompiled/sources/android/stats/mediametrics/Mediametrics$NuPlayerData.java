package android.stats.mediametrics;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Mediametrics$NuPlayerData extends GeneratedMessageLite<Mediametrics$NuPlayerData, Builder> implements Mediametrics$NuPlayerDataOrBuilder {
    private static final Mediametrics$NuPlayerData DEFAULT_INSTANCE = new Mediametrics$NuPlayerData();
    private static volatile Parser<Mediametrics$NuPlayerData> PARSER;
    private int bitField0_;
    private String whichPlayer_ = "";
    private String videoMime_ = "";
    private String videoCodec_ = "";
    private int width_ = 0;
    private int height_ = 0;
    private long frames_ = 0;
    private long framesDropped_ = 0;
    private double framerate_ = 0.0d;
    private String audioMime_ = "";
    private String audioCodec_ = "";
    private long durationMillis_ = 0;
    private long playingMillis_ = 0;
    private int error_ = 0;
    private int errorCode_ = 0;
    private String errorState_ = "";
    private String dataSourceType_ = "";
    private long rebufferingMillis_ = 0;
    private int rebuffers_ = 0;
    private int rebufferAtExit_ = 0;
    private long framesDroppedStartup_ = 0;

    private Mediametrics$NuPlayerData() {
    }

    public boolean hasWhichPlayer() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getWhichPlayer() {
        return this.whichPlayer_;
    }

    public boolean hasVideoMime() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getVideoMime() {
        return this.videoMime_;
    }

    public boolean hasVideoCodec() {
        return (this.bitField0_ & 4) == 4;
    }

    public String getVideoCodec() {
        return this.videoCodec_;
    }

    public boolean hasWidth() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasHeight() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasFrames() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasFramesDropped() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasFramerate() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasAudioMime() {
        return (this.bitField0_ & 256) == 256;
    }

    public String getAudioMime() {
        return this.audioMime_;
    }

    public boolean hasAudioCodec() {
        return (this.bitField0_ & 512) == 512;
    }

    public String getAudioCodec() {
        return this.audioCodec_;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasPlayingMillis() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasError() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasErrorCode() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasErrorState() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public String getErrorState() {
        return this.errorState_;
    }

    public boolean hasDataSourceType() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public String getDataSourceType() {
        return this.dataSourceType_;
    }

    public boolean hasRebufferingMillis() {
        return (this.bitField0_ & 65536) == 65536;
    }

    public boolean hasRebuffers() {
        return (this.bitField0_ & 131072) == 131072;
    }

    public boolean hasRebufferAtExit() {
        return (this.bitField0_ & 262144) == 262144;
    }

    public boolean hasFramesDroppedStartup() {
        return (this.bitField0_ & 524288) == 524288;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getWhichPlayer());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getVideoMime());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getVideoCodec());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.width_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.height_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.frames_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.framesDropped_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeDouble(8, this.framerate_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeString(9, getAudioMime());
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeString(10, getAudioCodec());
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt64(11, this.durationMillis_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt64(12, this.playingMillis_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt32(13, this.error_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt32(14, this.errorCode_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeString(15, getErrorState());
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeString(16, getDataSourceType());
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeInt64(17, this.rebufferingMillis_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            codedOutputStream.writeInt32(18, this.rebuffers_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            codedOutputStream.writeInt32(19, this.rebufferAtExit_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            codedOutputStream.writeInt64(20, this.framesDroppedStartup_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getWhichPlayer()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getVideoMime());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getVideoCodec());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt32Size(4, this.width_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt32Size(5, this.height_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeInt64Size(6, this.frames_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt64Size(7, this.framesDropped_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeDoubleSize(8, this.framerate_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeStringSize(9, getAudioMime());
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeStringSize(10, getAudioCodec());
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeInt64Size(11, this.durationMillis_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeStringSize += CodedOutputStream.computeInt64Size(12, this.playingMillis_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeStringSize += CodedOutputStream.computeInt32Size(13, this.error_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeStringSize += CodedOutputStream.computeInt32Size(14, this.errorCode_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeStringSize += CodedOutputStream.computeStringSize(15, getErrorState());
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeStringSize += CodedOutputStream.computeStringSize(16, getDataSourceType());
        }
        if ((this.bitField0_ & 65536) == 65536) {
            computeStringSize += CodedOutputStream.computeInt64Size(17, this.rebufferingMillis_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            computeStringSize += CodedOutputStream.computeInt32Size(18, this.rebuffers_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            computeStringSize += CodedOutputStream.computeInt32Size(19, this.rebufferAtExit_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            computeStringSize += CodedOutputStream.computeInt64Size(20, this.framesDroppedStartup_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<Mediametrics$NuPlayerData, Builder> implements Mediametrics$NuPlayerDataOrBuilder {
        /* synthetic */ Builder(Mediametrics$1 mediametrics$1) {
            this();
        }

        private Builder() {
            super(Mediametrics$NuPlayerData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        Mediametrics$1 mediametrics$1 = null;
        switch (Mediametrics$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new Mediametrics$NuPlayerData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(mediametrics$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                Mediametrics$NuPlayerData mediametrics$NuPlayerData = (Mediametrics$NuPlayerData) obj2;
                this.whichPlayer_ = visitor.visitString(hasWhichPlayer(), this.whichPlayer_, mediametrics$NuPlayerData.hasWhichPlayer(), mediametrics$NuPlayerData.whichPlayer_);
                this.videoMime_ = visitor.visitString(hasVideoMime(), this.videoMime_, mediametrics$NuPlayerData.hasVideoMime(), mediametrics$NuPlayerData.videoMime_);
                this.videoCodec_ = visitor.visitString(hasVideoCodec(), this.videoCodec_, mediametrics$NuPlayerData.hasVideoCodec(), mediametrics$NuPlayerData.videoCodec_);
                this.width_ = visitor.visitInt(hasWidth(), this.width_, mediametrics$NuPlayerData.hasWidth(), mediametrics$NuPlayerData.width_);
                this.height_ = visitor.visitInt(hasHeight(), this.height_, mediametrics$NuPlayerData.hasHeight(), mediametrics$NuPlayerData.height_);
                this.frames_ = visitor.visitLong(hasFrames(), this.frames_, mediametrics$NuPlayerData.hasFrames(), mediametrics$NuPlayerData.frames_);
                this.framesDropped_ = visitor.visitLong(hasFramesDropped(), this.framesDropped_, mediametrics$NuPlayerData.hasFramesDropped(), mediametrics$NuPlayerData.framesDropped_);
                this.framerate_ = visitor.visitDouble(hasFramerate(), this.framerate_, mediametrics$NuPlayerData.hasFramerate(), mediametrics$NuPlayerData.framerate_);
                this.audioMime_ = visitor.visitString(hasAudioMime(), this.audioMime_, mediametrics$NuPlayerData.hasAudioMime(), mediametrics$NuPlayerData.audioMime_);
                this.audioCodec_ = visitor.visitString(hasAudioCodec(), this.audioCodec_, mediametrics$NuPlayerData.hasAudioCodec(), mediametrics$NuPlayerData.audioCodec_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, mediametrics$NuPlayerData.hasDurationMillis(), mediametrics$NuPlayerData.durationMillis_);
                this.playingMillis_ = visitor.visitLong(hasPlayingMillis(), this.playingMillis_, mediametrics$NuPlayerData.hasPlayingMillis(), mediametrics$NuPlayerData.playingMillis_);
                this.error_ = visitor.visitInt(hasError(), this.error_, mediametrics$NuPlayerData.hasError(), mediametrics$NuPlayerData.error_);
                this.errorCode_ = visitor.visitInt(hasErrorCode(), this.errorCode_, mediametrics$NuPlayerData.hasErrorCode(), mediametrics$NuPlayerData.errorCode_);
                this.errorState_ = visitor.visitString(hasErrorState(), this.errorState_, mediametrics$NuPlayerData.hasErrorState(), mediametrics$NuPlayerData.errorState_);
                this.dataSourceType_ = visitor.visitString(hasDataSourceType(), this.dataSourceType_, mediametrics$NuPlayerData.hasDataSourceType(), mediametrics$NuPlayerData.dataSourceType_);
                this.rebufferingMillis_ = visitor.visitLong(hasRebufferingMillis(), this.rebufferingMillis_, mediametrics$NuPlayerData.hasRebufferingMillis(), mediametrics$NuPlayerData.rebufferingMillis_);
                this.rebuffers_ = visitor.visitInt(hasRebuffers(), this.rebuffers_, mediametrics$NuPlayerData.hasRebuffers(), mediametrics$NuPlayerData.rebuffers_);
                this.rebufferAtExit_ = visitor.visitInt(hasRebufferAtExit(), this.rebufferAtExit_, mediametrics$NuPlayerData.hasRebufferAtExit(), mediametrics$NuPlayerData.rebufferAtExit_);
                this.framesDroppedStartup_ = visitor.visitLong(hasFramesDroppedStartup(), this.framesDroppedStartup_, mediametrics$NuPlayerData.hasFramesDroppedStartup(), mediametrics$NuPlayerData.framesDroppedStartup_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= mediametrics$NuPlayerData.bitField0_;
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
                                this.whichPlayer_ = readString;
                            case 18:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.videoMime_ = readString2;
                            case 26:
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.videoCodec_ = readString3;
                            case 32:
                                this.bitField0_ |= 8;
                                this.width_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.height_ = codedInputStream.readInt32();
                            case 48:
                                this.bitField0_ |= 32;
                                this.frames_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.framesDropped_ = codedInputStream.readInt64();
                            case 65:
                                this.bitField0_ |= 128;
                                this.framerate_ = codedInputStream.readDouble();
                            case 74:
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 256;
                                this.audioMime_ = readString4;
                            case 82:
                                String readString5 = codedInputStream.readString();
                                this.bitField0_ |= 512;
                                this.audioCodec_ = readString5;
                            case 88:
                                this.bitField0_ |= 1024;
                                this.durationMillis_ = codedInputStream.readInt64();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.playingMillis_ = codedInputStream.readInt64();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.error_ = codedInputStream.readInt32();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.errorCode_ = codedInputStream.readInt32();
                            case 122:
                                String readString6 = codedInputStream.readString();
                                this.bitField0_ |= 16384;
                                this.errorState_ = readString6;
                            case 130:
                                String readString7 = codedInputStream.readString();
                                this.bitField0_ |= 32768;
                                this.dataSourceType_ = readString7;
                            case 136:
                                this.bitField0_ |= 65536;
                                this.rebufferingMillis_ = codedInputStream.readInt64();
                            case 144:
                                this.bitField0_ |= 131072;
                                this.rebuffers_ = codedInputStream.readInt32();
                            case 152:
                                this.bitField0_ |= 262144;
                                this.rebufferAtExit_ = codedInputStream.readInt32();
                            case 160:
                                this.bitField0_ |= 524288;
                                this.framesDroppedStartup_ = codedInputStream.readInt64();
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
                    synchronized (Mediametrics$NuPlayerData.class) {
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

    public static Mediametrics$NuPlayerData getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<Mediametrics$NuPlayerData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
