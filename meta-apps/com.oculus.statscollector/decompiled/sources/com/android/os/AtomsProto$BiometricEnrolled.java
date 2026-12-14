package com.android.os;

import android.hardware.biometrics.ModalityEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BiometricEnrolled extends GeneratedMessageLite<AtomsProto$BiometricEnrolled, Builder> implements AtomsProto$BiometricEnrolledOrBuilder {
    private static final AtomsProto$BiometricEnrolled DEFAULT_INSTANCE = new AtomsProto$BiometricEnrolled();
    private static volatile Parser<AtomsProto$BiometricEnrolled> PARSER;
    private int bitField0_;
    private int modality_ = 0;
    private int user_ = 0;
    private long latencyMillis_ = 0;
    private boolean success_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BiometricEnrolled, Builder> implements AtomsProto$BiometricEnrolledOrBuilder {
        private Builder() {
            super(AtomsProto$BiometricEnrolled.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BiometricEnrolled() {
    }

    public static Parser<AtomsProto$BiometricEnrolled> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BiometricEnrolled();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BiometricEnrolled atomsProto$BiometricEnrolled = (AtomsProto$BiometricEnrolled) obj2;
                this.modality_ = visitor.visitInt(hasModality(), this.modality_, atomsProto$BiometricEnrolled.hasModality(), atomsProto$BiometricEnrolled.modality_);
                this.user_ = visitor.visitInt(hasUser(), this.user_, atomsProto$BiometricEnrolled.hasUser(), atomsProto$BiometricEnrolled.user_);
                this.latencyMillis_ = visitor.visitLong(hasLatencyMillis(), this.latencyMillis_, atomsProto$BiometricEnrolled.hasLatencyMillis(), atomsProto$BiometricEnrolled.latencyMillis_);
                this.success_ = visitor.visitBoolean(hasSuccess(), this.success_, atomsProto$BiometricEnrolled.hasSuccess(), atomsProto$BiometricEnrolled.success_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BiometricEnrolled.bitField0_;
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
                                    if (ModalityEnum.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.modality_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.user_ = codedInputStream.readInt32();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.latencyMillis_ = codedInputStream.readInt64();
                                } else if (readTag == 32) {
                                    this.bitField0_ |= 8;
                                    this.success_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$BiometricEnrolled.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.modality_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.user_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt64Size(3, this.latencyMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeBoolSize(4, this.success_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasLatencyMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasModality() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSuccess() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasUser() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.modality_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.user_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.latencyMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.success_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
