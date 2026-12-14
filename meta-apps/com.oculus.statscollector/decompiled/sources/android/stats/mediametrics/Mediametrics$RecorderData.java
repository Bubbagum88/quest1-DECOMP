package android.stats.mediametrics;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Mediametrics$RecorderData extends GeneratedMessageLite<Mediametrics$RecorderData, Builder> implements Mediametrics$RecorderDataOrBuilder {
    private static final Mediametrics$RecorderData DEFAULT_INSTANCE = new Mediametrics$RecorderData();
    private static volatile Parser<Mediametrics$RecorderData> PARSER;
    private int bitField0_;
    private String audioMime_ = "";
    private String videoMime_ = "";
    private int videoProfile_ = 0;
    private int videoLevel_ = 0;
    private int width_ = 0;
    private int height_ = 0;
    private int rotation_ = 0;
    private int framerate_ = 0;
    private int captureFps_ = 0;
    private double captureFpsEnable_ = 0.0d;
    private long durationMillis_ = 0;
    private long pausedMillis_ = 0;
    private int pausedCount_ = 0;
    private int audioBitrate_ = 0;
    private int audioChannels_ = 0;
    private int audioSamplerate_ = 0;
    private int movieTimescale_ = 0;
    private int audioTimescale_ = 0;
    private int videoTimescale_ = 0;
    private int videoBitrate_ = 0;
    private int iframeInterval_ = 0;

    private Mediametrics$RecorderData() {
    }

    public boolean hasAudioMime() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getAudioMime() {
        return this.audioMime_;
    }

    public boolean hasVideoMime() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getVideoMime() {
        return this.videoMime_;
    }

    public boolean hasVideoProfile() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasVideoLevel() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasWidth() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasHeight() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasRotation() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasFramerate() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasCaptureFps() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasCaptureFpsEnable() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasPausedMillis() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasPausedCount() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasAudioBitrate() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasAudioChannels() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasAudioSamplerate() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public boolean hasMovieTimescale() {
        return (this.bitField0_ & 65536) == 65536;
    }

    public boolean hasAudioTimescale() {
        return (this.bitField0_ & 131072) == 131072;
    }

    public boolean hasVideoTimescale() {
        return (this.bitField0_ & 262144) == 262144;
    }

    public boolean hasVideoBitrate() {
        return (this.bitField0_ & 524288) == 524288;
    }

    public boolean hasIframeInterval() {
        return (this.bitField0_ & 1048576) == 1048576;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getAudioMime());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getVideoMime());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.videoProfile_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.videoLevel_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.width_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.height_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.rotation_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.framerate_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.captureFps_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeDouble(10, this.captureFpsEnable_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt64(11, this.durationMillis_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt64(12, this.pausedMillis_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt32(13, this.pausedCount_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt32(14, this.audioBitrate_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt32(15, this.audioChannels_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeInt32(16, this.audioSamplerate_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeInt32(17, this.movieTimescale_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            codedOutputStream.writeInt32(18, this.audioTimescale_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            codedOutputStream.writeInt32(19, this.videoTimescale_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            codedOutputStream.writeInt32(20, this.videoBitrate_);
        }
        if ((this.bitField0_ & 1048576) == 1048576) {
            codedOutputStream.writeInt32(21, this.iframeInterval_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getAudioMime()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getVideoMime());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt32Size(3, this.videoProfile_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt32Size(4, this.videoLevel_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt32Size(5, this.width_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeInt32Size(6, this.height_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt32Size(7, this.rotation_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeInt32Size(8, this.framerate_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeInt32Size(9, this.captureFps_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeDoubleSize(10, this.captureFpsEnable_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeInt64Size(11, this.durationMillis_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeStringSize += CodedOutputStream.computeInt64Size(12, this.pausedMillis_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeStringSize += CodedOutputStream.computeInt32Size(13, this.pausedCount_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeStringSize += CodedOutputStream.computeInt32Size(14, this.audioBitrate_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeStringSize += CodedOutputStream.computeInt32Size(15, this.audioChannels_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeStringSize += CodedOutputStream.computeInt32Size(16, this.audioSamplerate_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            computeStringSize += CodedOutputStream.computeInt32Size(17, this.movieTimescale_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            computeStringSize += CodedOutputStream.computeInt32Size(18, this.audioTimescale_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            computeStringSize += CodedOutputStream.computeInt32Size(19, this.videoTimescale_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            computeStringSize += CodedOutputStream.computeInt32Size(20, this.videoBitrate_);
        }
        if ((this.bitField0_ & 1048576) == 1048576) {
            computeStringSize += CodedOutputStream.computeInt32Size(21, this.iframeInterval_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<Mediametrics$RecorderData, Builder> implements Mediametrics$RecorderDataOrBuilder {
        /* synthetic */ Builder(Mediametrics$1 mediametrics$1) {
            this();
        }

        private Builder() {
            super(Mediametrics$RecorderData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        Mediametrics$1 mediametrics$1 = null;
        switch (Mediametrics$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new Mediametrics$RecorderData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(mediametrics$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                Mediametrics$RecorderData mediametrics$RecorderData = (Mediametrics$RecorderData) obj2;
                this.audioMime_ = visitor.visitString(hasAudioMime(), this.audioMime_, mediametrics$RecorderData.hasAudioMime(), mediametrics$RecorderData.audioMime_);
                this.videoMime_ = visitor.visitString(hasVideoMime(), this.videoMime_, mediametrics$RecorderData.hasVideoMime(), mediametrics$RecorderData.videoMime_);
                this.videoProfile_ = visitor.visitInt(hasVideoProfile(), this.videoProfile_, mediametrics$RecorderData.hasVideoProfile(), mediametrics$RecorderData.videoProfile_);
                this.videoLevel_ = visitor.visitInt(hasVideoLevel(), this.videoLevel_, mediametrics$RecorderData.hasVideoLevel(), mediametrics$RecorderData.videoLevel_);
                this.width_ = visitor.visitInt(hasWidth(), this.width_, mediametrics$RecorderData.hasWidth(), mediametrics$RecorderData.width_);
                this.height_ = visitor.visitInt(hasHeight(), this.height_, mediametrics$RecorderData.hasHeight(), mediametrics$RecorderData.height_);
                this.rotation_ = visitor.visitInt(hasRotation(), this.rotation_, mediametrics$RecorderData.hasRotation(), mediametrics$RecorderData.rotation_);
                this.framerate_ = visitor.visitInt(hasFramerate(), this.framerate_, mediametrics$RecorderData.hasFramerate(), mediametrics$RecorderData.framerate_);
                this.captureFps_ = visitor.visitInt(hasCaptureFps(), this.captureFps_, mediametrics$RecorderData.hasCaptureFps(), mediametrics$RecorderData.captureFps_);
                this.captureFpsEnable_ = visitor.visitDouble(hasCaptureFpsEnable(), this.captureFpsEnable_, mediametrics$RecorderData.hasCaptureFpsEnable(), mediametrics$RecorderData.captureFpsEnable_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, mediametrics$RecorderData.hasDurationMillis(), mediametrics$RecorderData.durationMillis_);
                this.pausedMillis_ = visitor.visitLong(hasPausedMillis(), this.pausedMillis_, mediametrics$RecorderData.hasPausedMillis(), mediametrics$RecorderData.pausedMillis_);
                this.pausedCount_ = visitor.visitInt(hasPausedCount(), this.pausedCount_, mediametrics$RecorderData.hasPausedCount(), mediametrics$RecorderData.pausedCount_);
                this.audioBitrate_ = visitor.visitInt(hasAudioBitrate(), this.audioBitrate_, mediametrics$RecorderData.hasAudioBitrate(), mediametrics$RecorderData.audioBitrate_);
                this.audioChannels_ = visitor.visitInt(hasAudioChannels(), this.audioChannels_, mediametrics$RecorderData.hasAudioChannels(), mediametrics$RecorderData.audioChannels_);
                this.audioSamplerate_ = visitor.visitInt(hasAudioSamplerate(), this.audioSamplerate_, mediametrics$RecorderData.hasAudioSamplerate(), mediametrics$RecorderData.audioSamplerate_);
                this.movieTimescale_ = visitor.visitInt(hasMovieTimescale(), this.movieTimescale_, mediametrics$RecorderData.hasMovieTimescale(), mediametrics$RecorderData.movieTimescale_);
                this.audioTimescale_ = visitor.visitInt(hasAudioTimescale(), this.audioTimescale_, mediametrics$RecorderData.hasAudioTimescale(), mediametrics$RecorderData.audioTimescale_);
                this.videoTimescale_ = visitor.visitInt(hasVideoTimescale(), this.videoTimescale_, mediametrics$RecorderData.hasVideoTimescale(), mediametrics$RecorderData.videoTimescale_);
                this.videoBitrate_ = visitor.visitInt(hasVideoBitrate(), this.videoBitrate_, mediametrics$RecorderData.hasVideoBitrate(), mediametrics$RecorderData.videoBitrate_);
                this.iframeInterval_ = visitor.visitInt(hasIframeInterval(), this.iframeInterval_, mediametrics$RecorderData.hasIframeInterval(), mediametrics$RecorderData.iframeInterval_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= mediametrics$RecorderData.bitField0_;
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
                                this.audioMime_ = readString;
                            case 18:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.videoMime_ = readString2;
                            case 24:
                                this.bitField0_ |= 4;
                                this.videoProfile_ = codedInputStream.readInt32();
                            case 32:
                                this.bitField0_ |= 8;
                                this.videoLevel_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.width_ = codedInputStream.readInt32();
                            case 48:
                                this.bitField0_ |= 32;
                                this.height_ = codedInputStream.readInt32();
                            case 56:
                                this.bitField0_ |= 64;
                                this.rotation_ = codedInputStream.readInt32();
                            case 64:
                                this.bitField0_ |= 128;
                                this.framerate_ = codedInputStream.readInt32();
                            case 72:
                                this.bitField0_ |= 256;
                                this.captureFps_ = codedInputStream.readInt32();
                            case 81:
                                this.bitField0_ |= 512;
                                this.captureFpsEnable_ = codedInputStream.readDouble();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.durationMillis_ = codedInputStream.readInt64();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.pausedMillis_ = codedInputStream.readInt64();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.pausedCount_ = codedInputStream.readInt32();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.audioBitrate_ = codedInputStream.readInt32();
                            case 120:
                                this.bitField0_ |= 16384;
                                this.audioChannels_ = codedInputStream.readInt32();
                            case 128:
                                this.bitField0_ |= 32768;
                                this.audioSamplerate_ = codedInputStream.readInt32();
                            case 136:
                                this.bitField0_ |= 65536;
                                this.movieTimescale_ = codedInputStream.readInt32();
                            case 144:
                                this.bitField0_ |= 131072;
                                this.audioTimescale_ = codedInputStream.readInt32();
                            case 152:
                                this.bitField0_ |= 262144;
                                this.videoTimescale_ = codedInputStream.readInt32();
                            case 160:
                                this.bitField0_ |= 524288;
                                this.videoBitrate_ = codedInputStream.readInt32();
                            case 168:
                                this.bitField0_ |= 1048576;
                                this.iframeInterval_ = codedInputStream.readInt32();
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
                    synchronized (Mediametrics$RecorderData.class) {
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

    public static Mediametrics$RecorderData getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<Mediametrics$RecorderData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
