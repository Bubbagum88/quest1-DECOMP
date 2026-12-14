package com.android.os;

import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothA2dpCodecCapabilityChanged extends GeneratedMessageLite<AtomsProto$BluetoothA2dpCodecCapabilityChanged, Builder> implements AtomsProto$BluetoothA2dpCodecCapabilityChangedOrBuilder {
    private static final AtomsProto$BluetoothA2dpCodecCapabilityChanged DEFAULT_INSTANCE = new AtomsProto$BluetoothA2dpCodecCapabilityChanged();
    private static volatile Parser<AtomsProto$BluetoothA2dpCodecCapabilityChanged> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int codecType_ = 0;
    private int codecPriority_ = 0;
    private int sampleRate_ = 0;
    private int bitsPerSample_ = 0;
    private int channelMode_ = 0;
    private long codecSpecific1_ = 0;
    private long codecSpecific2_ = 0;
    private long codecSpecific3_ = 0;
    private long codecSpecific4_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothA2dpCodecCapabilityChanged, Builder> implements AtomsProto$BluetoothA2dpCodecCapabilityChangedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothA2dpCodecCapabilityChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothA2dpCodecCapabilityChanged() {
    }

    public static Parser<AtomsProto$BluetoothA2dpCodecCapabilityChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothA2dpCodecCapabilityChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothA2dpCodecCapabilityChanged atomsProto$BluetoothA2dpCodecCapabilityChanged = (AtomsProto$BluetoothA2dpCodecCapabilityChanged) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasObfuscatedId(), atomsProto$BluetoothA2dpCodecCapabilityChanged.obfuscatedId_);
                this.codecType_ = visitor.visitInt(hasCodecType(), this.codecType_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasCodecType(), atomsProto$BluetoothA2dpCodecCapabilityChanged.codecType_);
                this.codecPriority_ = visitor.visitInt(hasCodecPriority(), this.codecPriority_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasCodecPriority(), atomsProto$BluetoothA2dpCodecCapabilityChanged.codecPriority_);
                this.sampleRate_ = visitor.visitInt(hasSampleRate(), this.sampleRate_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasSampleRate(), atomsProto$BluetoothA2dpCodecCapabilityChanged.sampleRate_);
                this.bitsPerSample_ = visitor.visitInt(hasBitsPerSample(), this.bitsPerSample_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasBitsPerSample(), atomsProto$BluetoothA2dpCodecCapabilityChanged.bitsPerSample_);
                this.channelMode_ = visitor.visitInt(hasChannelMode(), this.channelMode_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasChannelMode(), atomsProto$BluetoothA2dpCodecCapabilityChanged.channelMode_);
                this.codecSpecific1_ = visitor.visitLong(hasCodecSpecific1(), this.codecSpecific1_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasCodecSpecific1(), atomsProto$BluetoothA2dpCodecCapabilityChanged.codecSpecific1_);
                this.codecSpecific2_ = visitor.visitLong(hasCodecSpecific2(), this.codecSpecific2_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasCodecSpecific2(), atomsProto$BluetoothA2dpCodecCapabilityChanged.codecSpecific2_);
                this.codecSpecific3_ = visitor.visitLong(hasCodecSpecific3(), this.codecSpecific3_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasCodecSpecific3(), atomsProto$BluetoothA2dpCodecCapabilityChanged.codecSpecific3_);
                this.codecSpecific4_ = visitor.visitLong(hasCodecSpecific4(), this.codecSpecific4_, atomsProto$BluetoothA2dpCodecCapabilityChanged.hasCodecSpecific4(), atomsProto$BluetoothA2dpCodecCapabilityChanged.codecSpecific4_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothA2dpCodecCapabilityChanged.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.obfuscatedId_ = codedInputStream.readBytes();
                            case 16:
                                this.bitField0_ |= 2;
                                this.codecType_ = codedInputStream.readInt32();
                            case 24:
                                this.bitField0_ |= 4;
                                this.codecPriority_ = codedInputStream.readInt32();
                            case 32:
                                this.bitField0_ |= 8;
                                this.sampleRate_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.bitsPerSample_ = codedInputStream.readInt32();
                            case 48:
                                this.bitField0_ |= 32;
                                this.channelMode_ = codedInputStream.readInt32();
                            case 56:
                                this.bitField0_ |= 64;
                                this.codecSpecific1_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.codecSpecific2_ = codedInputStream.readInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.codecSpecific3_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.codecSpecific4_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$BluetoothA2dpCodecCapabilityChanged.class) {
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
        int computeBytesSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBytesSize(1, this.obfuscatedId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeBytesSize += CodedOutputStream.computeInt32Size(2, this.codecType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeInt32Size(3, this.codecPriority_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeInt32Size(4, this.sampleRate_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeBytesSize += CodedOutputStream.computeInt32Size(5, this.bitsPerSample_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeBytesSize += CodedOutputStream.computeInt32Size(6, this.channelMode_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeBytesSize += CodedOutputStream.computeInt64Size(7, this.codecSpecific1_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeBytesSize += CodedOutputStream.computeInt64Size(8, this.codecSpecific2_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeBytesSize += CodedOutputStream.computeInt64Size(9, this.codecSpecific3_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeBytesSize += CodedOutputStream.computeInt64Size(10, this.codecSpecific4_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasBitsPerSample() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasChannelMode() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasCodecPriority() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasCodecSpecific1() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasCodecSpecific2() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasCodecSpecific3() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasCodecSpecific4() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasCodecType() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSampleRate() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.codecType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.codecPriority_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.sampleRate_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.bitsPerSample_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.channelMode_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.codecSpecific1_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.codecSpecific2_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(9, this.codecSpecific3_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt64(10, this.codecSpecific4_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
