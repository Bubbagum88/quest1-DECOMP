package android.stats.mediametrics;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Mediametrics$CodecData extends GeneratedMessageLite<Mediametrics$CodecData, Builder> implements Mediametrics$CodecDataOrBuilder {
    private static final Mediametrics$CodecData DEFAULT_INSTANCE = new Mediametrics$CodecData();
    private static volatile Parser<Mediametrics$CodecData> PARSER;
    private int bitField0_;
    private String codec_ = "";
    private String mime_ = "";
    private String mode_ = "";
    private int encoder_ = 0;
    private int secure_ = 0;
    private int width_ = 0;
    private int height_ = 0;
    private int rotation_ = 0;
    private int crypto_ = 0;
    private int profile_ = 0;
    private int level_ = 0;
    private int maxWidth_ = 0;
    private int maxHeight_ = 0;
    private int errorCode_ = 0;
    private String errorState_ = "";
    private long latencyMax_ = 0;
    private long latencyMin_ = 0;
    private long latencyAvg_ = 0;
    private long latencyCount_ = 0;
    private long latencyUnknown_ = 0;

    private Mediametrics$CodecData() {
    }

    public boolean hasCodec() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getCodec() {
        return this.codec_;
    }

    public boolean hasMime() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getMime() {
        return this.mime_;
    }

    public boolean hasMode() {
        return (this.bitField0_ & 4) == 4;
    }

    public String getMode() {
        return this.mode_;
    }

    public boolean hasEncoder() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasSecure() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasWidth() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasHeight() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasRotation() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasCrypto() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasProfile() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasLevel() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasMaxWidth() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasMaxHeight() {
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

    public boolean hasLatencyMax() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public boolean hasLatencyMin() {
        return (this.bitField0_ & 65536) == 65536;
    }

    public boolean hasLatencyAvg() {
        return (this.bitField0_ & 131072) == 131072;
    }

    public boolean hasLatencyCount() {
        return (this.bitField0_ & 262144) == 262144;
    }

    public boolean hasLatencyUnknown() {
        return (this.bitField0_ & 524288) == 524288;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getCodec());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getMime());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getMode());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.encoder_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.secure_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.width_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.height_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.rotation_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.crypto_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.profile_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.level_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(12, this.maxWidth_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt32(13, this.maxHeight_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt32(14, this.errorCode_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeString(15, getErrorState());
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeInt64(16, this.latencyMax_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeInt64(17, this.latencyMin_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            codedOutputStream.writeInt64(18, this.latencyAvg_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            codedOutputStream.writeInt64(19, this.latencyCount_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            codedOutputStream.writeInt64(20, this.latencyUnknown_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getCodec()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getMime());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getMode());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt32Size(4, this.encoder_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt32Size(5, this.secure_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeInt32Size(6, this.width_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt32Size(7, this.height_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeInt32Size(8, this.rotation_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeInt32Size(9, this.crypto_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeInt32Size(10, this.profile_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeInt32Size(11, this.level_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeStringSize += CodedOutputStream.computeInt32Size(12, this.maxWidth_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeStringSize += CodedOutputStream.computeInt32Size(13, this.maxHeight_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeStringSize += CodedOutputStream.computeInt32Size(14, this.errorCode_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeStringSize += CodedOutputStream.computeStringSize(15, getErrorState());
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeStringSize += CodedOutputStream.computeInt64Size(16, this.latencyMax_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            computeStringSize += CodedOutputStream.computeInt64Size(17, this.latencyMin_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            computeStringSize += CodedOutputStream.computeInt64Size(18, this.latencyAvg_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            computeStringSize += CodedOutputStream.computeInt64Size(19, this.latencyCount_);
        }
        if ((this.bitField0_ & 524288) == 524288) {
            computeStringSize += CodedOutputStream.computeInt64Size(20, this.latencyUnknown_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<Mediametrics$CodecData, Builder> implements Mediametrics$CodecDataOrBuilder {
        /* synthetic */ Builder(Mediametrics$1 mediametrics$1) {
            this();
        }

        private Builder() {
            super(Mediametrics$CodecData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        Mediametrics$1 mediametrics$1 = null;
        switch (Mediametrics$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new Mediametrics$CodecData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(mediametrics$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                Mediametrics$CodecData mediametrics$CodecData = (Mediametrics$CodecData) obj2;
                this.codec_ = visitor.visitString(hasCodec(), this.codec_, mediametrics$CodecData.hasCodec(), mediametrics$CodecData.codec_);
                this.mime_ = visitor.visitString(hasMime(), this.mime_, mediametrics$CodecData.hasMime(), mediametrics$CodecData.mime_);
                this.mode_ = visitor.visitString(hasMode(), this.mode_, mediametrics$CodecData.hasMode(), mediametrics$CodecData.mode_);
                this.encoder_ = visitor.visitInt(hasEncoder(), this.encoder_, mediametrics$CodecData.hasEncoder(), mediametrics$CodecData.encoder_);
                this.secure_ = visitor.visitInt(hasSecure(), this.secure_, mediametrics$CodecData.hasSecure(), mediametrics$CodecData.secure_);
                this.width_ = visitor.visitInt(hasWidth(), this.width_, mediametrics$CodecData.hasWidth(), mediametrics$CodecData.width_);
                this.height_ = visitor.visitInt(hasHeight(), this.height_, mediametrics$CodecData.hasHeight(), mediametrics$CodecData.height_);
                this.rotation_ = visitor.visitInt(hasRotation(), this.rotation_, mediametrics$CodecData.hasRotation(), mediametrics$CodecData.rotation_);
                this.crypto_ = visitor.visitInt(hasCrypto(), this.crypto_, mediametrics$CodecData.hasCrypto(), mediametrics$CodecData.crypto_);
                this.profile_ = visitor.visitInt(hasProfile(), this.profile_, mediametrics$CodecData.hasProfile(), mediametrics$CodecData.profile_);
                this.level_ = visitor.visitInt(hasLevel(), this.level_, mediametrics$CodecData.hasLevel(), mediametrics$CodecData.level_);
                this.maxWidth_ = visitor.visitInt(hasMaxWidth(), this.maxWidth_, mediametrics$CodecData.hasMaxWidth(), mediametrics$CodecData.maxWidth_);
                this.maxHeight_ = visitor.visitInt(hasMaxHeight(), this.maxHeight_, mediametrics$CodecData.hasMaxHeight(), mediametrics$CodecData.maxHeight_);
                this.errorCode_ = visitor.visitInt(hasErrorCode(), this.errorCode_, mediametrics$CodecData.hasErrorCode(), mediametrics$CodecData.errorCode_);
                this.errorState_ = visitor.visitString(hasErrorState(), this.errorState_, mediametrics$CodecData.hasErrorState(), mediametrics$CodecData.errorState_);
                this.latencyMax_ = visitor.visitLong(hasLatencyMax(), this.latencyMax_, mediametrics$CodecData.hasLatencyMax(), mediametrics$CodecData.latencyMax_);
                this.latencyMin_ = visitor.visitLong(hasLatencyMin(), this.latencyMin_, mediametrics$CodecData.hasLatencyMin(), mediametrics$CodecData.latencyMin_);
                this.latencyAvg_ = visitor.visitLong(hasLatencyAvg(), this.latencyAvg_, mediametrics$CodecData.hasLatencyAvg(), mediametrics$CodecData.latencyAvg_);
                this.latencyCount_ = visitor.visitLong(hasLatencyCount(), this.latencyCount_, mediametrics$CodecData.hasLatencyCount(), mediametrics$CodecData.latencyCount_);
                this.latencyUnknown_ = visitor.visitLong(hasLatencyUnknown(), this.latencyUnknown_, mediametrics$CodecData.hasLatencyUnknown(), mediametrics$CodecData.latencyUnknown_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= mediametrics$CodecData.bitField0_;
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
                                this.codec_ = readString;
                            case 18:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.mime_ = readString2;
                            case 26:
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.mode_ = readString3;
                            case 32:
                                this.bitField0_ |= 8;
                                this.encoder_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.secure_ = codedInputStream.readInt32();
                            case 48:
                                this.bitField0_ |= 32;
                                this.width_ = codedInputStream.readInt32();
                            case 56:
                                this.bitField0_ |= 64;
                                this.height_ = codedInputStream.readInt32();
                            case 64:
                                this.bitField0_ |= 128;
                                this.rotation_ = codedInputStream.readInt32();
                            case 72:
                                this.bitField0_ |= 256;
                                this.crypto_ = codedInputStream.readInt32();
                            case 80:
                                this.bitField0_ |= 512;
                                this.profile_ = codedInputStream.readInt32();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.level_ = codedInputStream.readInt32();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.maxWidth_ = codedInputStream.readInt32();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.maxHeight_ = codedInputStream.readInt32();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.errorCode_ = codedInputStream.readInt32();
                            case 122:
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 16384;
                                this.errorState_ = readString4;
                            case 128:
                                this.bitField0_ |= 32768;
                                this.latencyMax_ = codedInputStream.readInt64();
                            case 136:
                                this.bitField0_ |= 65536;
                                this.latencyMin_ = codedInputStream.readInt64();
                            case 144:
                                this.bitField0_ |= 131072;
                                this.latencyAvg_ = codedInputStream.readInt64();
                            case 152:
                                this.bitField0_ |= 262144;
                                this.latencyCount_ = codedInputStream.readInt64();
                            case 160:
                                this.bitField0_ |= 524288;
                                this.latencyUnknown_ = codedInputStream.readInt64();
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
                    synchronized (Mediametrics$CodecData.class) {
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

    public static Mediametrics$CodecData getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<Mediametrics$CodecData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
