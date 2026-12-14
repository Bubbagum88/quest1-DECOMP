package com.android.os;

import android.bluetooth.a2dp.AudioCodingModeEnum;
import android.bluetooth.a2dp.PlaybackStateEnum;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothA2dpPlaybackStateChanged extends GeneratedMessageLite<AtomsProto$BluetoothA2dpPlaybackStateChanged, Builder> implements AtomsProto$BluetoothA2dpPlaybackStateChangedOrBuilder {
    private static final AtomsProto$BluetoothA2dpPlaybackStateChanged DEFAULT_INSTANCE = new AtomsProto$BluetoothA2dpPlaybackStateChanged();
    private static volatile Parser<AtomsProto$BluetoothA2dpPlaybackStateChanged> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int playbackState_ = 0;
    private int audioCodingMode_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothA2dpPlaybackStateChanged, Builder> implements AtomsProto$BluetoothA2dpPlaybackStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothA2dpPlaybackStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothA2dpPlaybackStateChanged() {
    }

    public static Parser<AtomsProto$BluetoothA2dpPlaybackStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothA2dpPlaybackStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothA2dpPlaybackStateChanged atomsProto$BluetoothA2dpPlaybackStateChanged = (AtomsProto$BluetoothA2dpPlaybackStateChanged) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothA2dpPlaybackStateChanged.hasObfuscatedId(), atomsProto$BluetoothA2dpPlaybackStateChanged.obfuscatedId_);
                this.playbackState_ = visitor.visitInt(hasPlaybackState(), this.playbackState_, atomsProto$BluetoothA2dpPlaybackStateChanged.hasPlaybackState(), atomsProto$BluetoothA2dpPlaybackStateChanged.playbackState_);
                this.audioCodingMode_ = visitor.visitInt(hasAudioCodingMode(), this.audioCodingMode_, atomsProto$BluetoothA2dpPlaybackStateChanged.hasAudioCodingMode(), atomsProto$BluetoothA2dpPlaybackStateChanged.audioCodingMode_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothA2dpPlaybackStateChanged.bitField0_;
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
                                int readEnum = codedInputStream.readEnum();
                                if (PlaybackStateEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(2, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.playbackState_ = readEnum;
                                }
                            } else if (readTag == 24) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (AudioCodingModeEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(3, readEnum2);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.audioCodingMode_ = readEnum2;
                                }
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
                    synchronized (AtomsProto$BluetoothA2dpPlaybackStateChanged.class) {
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
            computeBytesSize += CodedOutputStream.computeEnumSize(2, this.playbackState_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeEnumSize(3, this.audioCodingMode_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAudioCodingMode() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasPlaybackState() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.playbackState_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.audioCodingMode_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
