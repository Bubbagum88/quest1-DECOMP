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
public final class AtomsProto$BluetoothA2dpAudioOverrunReported extends GeneratedMessageLite<AtomsProto$BluetoothA2dpAudioOverrunReported, Builder> implements AtomsProto$BluetoothA2dpAudioOverrunReportedOrBuilder {
    private static final AtomsProto$BluetoothA2dpAudioOverrunReported DEFAULT_INSTANCE = new AtomsProto$BluetoothA2dpAudioOverrunReported();
    private static volatile Parser<AtomsProto$BluetoothA2dpAudioOverrunReported> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private long encodingIntervalNanos_ = 0;
    private int numDroppedBuffers_ = 0;
    private int numDroppedEncodedFrames_ = 0;
    private int numDroppedEncodedBytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothA2dpAudioOverrunReported, Builder> implements AtomsProto$BluetoothA2dpAudioOverrunReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothA2dpAudioOverrunReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothA2dpAudioOverrunReported() {
    }

    public static Parser<AtomsProto$BluetoothA2dpAudioOverrunReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothA2dpAudioOverrunReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothA2dpAudioOverrunReported atomsProto$BluetoothA2dpAudioOverrunReported = (AtomsProto$BluetoothA2dpAudioOverrunReported) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothA2dpAudioOverrunReported.hasObfuscatedId(), atomsProto$BluetoothA2dpAudioOverrunReported.obfuscatedId_);
                this.encodingIntervalNanos_ = visitor.visitLong(hasEncodingIntervalNanos(), this.encodingIntervalNanos_, atomsProto$BluetoothA2dpAudioOverrunReported.hasEncodingIntervalNanos(), atomsProto$BluetoothA2dpAudioOverrunReported.encodingIntervalNanos_);
                this.numDroppedBuffers_ = visitor.visitInt(hasNumDroppedBuffers(), this.numDroppedBuffers_, atomsProto$BluetoothA2dpAudioOverrunReported.hasNumDroppedBuffers(), atomsProto$BluetoothA2dpAudioOverrunReported.numDroppedBuffers_);
                this.numDroppedEncodedFrames_ = visitor.visitInt(hasNumDroppedEncodedFrames(), this.numDroppedEncodedFrames_, atomsProto$BluetoothA2dpAudioOverrunReported.hasNumDroppedEncodedFrames(), atomsProto$BluetoothA2dpAudioOverrunReported.numDroppedEncodedFrames_);
                this.numDroppedEncodedBytes_ = visitor.visitInt(hasNumDroppedEncodedBytes(), this.numDroppedEncodedBytes_, atomsProto$BluetoothA2dpAudioOverrunReported.hasNumDroppedEncodedBytes(), atomsProto$BluetoothA2dpAudioOverrunReported.numDroppedEncodedBytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothA2dpAudioOverrunReported.bitField0_;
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
                                this.numDroppedBuffers_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.numDroppedEncodedFrames_ = codedInputStream.readInt32();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.numDroppedEncodedBytes_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$BluetoothA2dpAudioOverrunReported.class) {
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
            computeBytesSize += CodedOutputStream.computeInt32Size(3, this.numDroppedBuffers_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeInt32Size(4, this.numDroppedEncodedFrames_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeBytesSize += CodedOutputStream.computeInt32Size(5, this.numDroppedEncodedBytes_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasEncodingIntervalNanos() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasNumDroppedBuffers() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasNumDroppedEncodedBytes() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasNumDroppedEncodedFrames() {
        return (this.bitField0_ & 8) == 8;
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
            codedOutputStream.writeInt32(3, this.numDroppedBuffers_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.numDroppedEncodedFrames_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.numDroppedEncodedBytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
