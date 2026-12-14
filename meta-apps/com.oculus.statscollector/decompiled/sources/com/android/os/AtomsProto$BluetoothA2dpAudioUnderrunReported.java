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
public final class AtomsProto$BluetoothA2dpAudioUnderrunReported extends GeneratedMessageLite<AtomsProto$BluetoothA2dpAudioUnderrunReported, Builder> implements AtomsProto$BluetoothA2dpAudioUnderrunReportedOrBuilder {
    private static final AtomsProto$BluetoothA2dpAudioUnderrunReported DEFAULT_INSTANCE = new AtomsProto$BluetoothA2dpAudioUnderrunReported();
    private static volatile Parser<AtomsProto$BluetoothA2dpAudioUnderrunReported> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private long encodingIntervalNanos_ = 0;
    private int numMissingPcmBytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothA2dpAudioUnderrunReported, Builder> implements AtomsProto$BluetoothA2dpAudioUnderrunReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothA2dpAudioUnderrunReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothA2dpAudioUnderrunReported() {
    }

    public static Parser<AtomsProto$BluetoothA2dpAudioUnderrunReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothA2dpAudioUnderrunReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothA2dpAudioUnderrunReported atomsProto$BluetoothA2dpAudioUnderrunReported = (AtomsProto$BluetoothA2dpAudioUnderrunReported) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothA2dpAudioUnderrunReported.hasObfuscatedId(), atomsProto$BluetoothA2dpAudioUnderrunReported.obfuscatedId_);
                this.encodingIntervalNanos_ = visitor.visitLong(hasEncodingIntervalNanos(), this.encodingIntervalNanos_, atomsProto$BluetoothA2dpAudioUnderrunReported.hasEncodingIntervalNanos(), atomsProto$BluetoothA2dpAudioUnderrunReported.encodingIntervalNanos_);
                this.numMissingPcmBytes_ = visitor.visitInt(hasNumMissingPcmBytes(), this.numMissingPcmBytes_, atomsProto$BluetoothA2dpAudioUnderrunReported.hasNumMissingPcmBytes(), atomsProto$BluetoothA2dpAudioUnderrunReported.numMissingPcmBytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothA2dpAudioUnderrunReported.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                this.bitField0_ |= 1;
                                this.obfuscatedId_ = codedInputStream.readBytes();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.encodingIntervalNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.numMissingPcmBytes_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$BluetoothA2dpAudioUnderrunReported.class) {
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
            computeBytesSize += CodedOutputStream.computeInt64Size(2, this.encodingIntervalNanos_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeInt32Size(3, this.numMissingPcmBytes_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasEncodingIntervalNanos() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasNumMissingPcmBytes() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.encodingIntervalNanos_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.numMissingPcmBytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
