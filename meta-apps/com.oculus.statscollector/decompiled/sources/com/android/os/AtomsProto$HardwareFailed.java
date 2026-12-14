package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$HardwareFailed extends GeneratedMessageLite<AtomsProto$HardwareFailed, Builder> implements AtomsProto$HardwareFailedOrBuilder {
    private static final AtomsProto$HardwareFailed DEFAULT_INSTANCE = new AtomsProto$HardwareFailed();
    private static volatile Parser<AtomsProto$HardwareFailed> PARSER;
    private int bitField0_;
    private int hardwareType_ = 0;
    private int hardwareLocation_ = 0;
    private int failureCode_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$HardwareFailed, Builder> implements AtomsProto$HardwareFailedOrBuilder {
        private Builder() {
            super(AtomsProto$HardwareFailed.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum HardwareType implements Internal.EnumLite {
        HARDWARE_FAILED_UNKNOWN(0),
        HARDWARE_FAILED_MICROPHONE(1),
        HARDWARE_FAILED_CODEC(2),
        HARDWARE_FAILED_SPEAKER(3),
        HARDWARE_FAILED_FINGERPRINT(4);

        private static final Internal.EnumLiteMap<HardwareType> internalValueMap = new Internal.EnumLiteMap<HardwareType>() { // from class: com.android.os.AtomsProto.HardwareFailed.HardwareType.1
        };
        private final int value;

        HardwareType(int i) {
            this.value = i;
        }

        public static HardwareType forNumber(int i) {
            if (i == 0) {
                return HARDWARE_FAILED_UNKNOWN;
            }
            if (i == 1) {
                return HARDWARE_FAILED_MICROPHONE;
            }
            if (i == 2) {
                return HARDWARE_FAILED_CODEC;
            }
            if (i == 3) {
                return HARDWARE_FAILED_SPEAKER;
            }
            if (i != 4) {
                return null;
            }
            return HARDWARE_FAILED_FINGERPRINT;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$HardwareFailed() {
    }

    public static Parser<AtomsProto$HardwareFailed> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$HardwareFailed();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$HardwareFailed atomsProto$HardwareFailed = (AtomsProto$HardwareFailed) obj2;
                this.hardwareType_ = visitor.visitInt(hasHardwareType(), this.hardwareType_, atomsProto$HardwareFailed.hasHardwareType(), atomsProto$HardwareFailed.hardwareType_);
                this.hardwareLocation_ = visitor.visitInt(hasHardwareLocation(), this.hardwareLocation_, atomsProto$HardwareFailed.hasHardwareLocation(), atomsProto$HardwareFailed.hardwareLocation_);
                this.failureCode_ = visitor.visitInt(hasFailureCode(), this.failureCode_, atomsProto$HardwareFailed.hasFailureCode(), atomsProto$HardwareFailed.failureCode_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$HardwareFailed.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (HardwareType.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.hardwareType_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.hardwareLocation_ = codedInputStream.readInt32();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.failureCode_ = codedInputStream.readInt32();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$HardwareFailed.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.hardwareType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.hardwareLocation_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.failureCode_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasFailureCode() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasHardwareLocation() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasHardwareType() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.hardwareType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.hardwareLocation_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.failureCode_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
