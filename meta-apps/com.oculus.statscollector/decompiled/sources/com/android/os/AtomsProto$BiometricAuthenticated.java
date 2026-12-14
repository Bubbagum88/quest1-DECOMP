package com.android.os;

import android.hardware.biometrics.ClientEnum;
import android.hardware.biometrics.ModalityEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BiometricAuthenticated extends GeneratedMessageLite<AtomsProto$BiometricAuthenticated, Builder> implements AtomsProto$BiometricAuthenticatedOrBuilder {
    private static final AtomsProto$BiometricAuthenticated DEFAULT_INSTANCE = new AtomsProto$BiometricAuthenticated();
    private static volatile Parser<AtomsProto$BiometricAuthenticated> PARSER;
    private int bitField0_;
    private int modality_ = 0;
    private int user_ = 0;
    private boolean isCrypto_ = false;
    private int client_ = 0;
    private boolean requireConfirmation_ = false;
    private int state_ = 0;
    private long latencyMillis_ = 0;
    private boolean debug_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BiometricAuthenticated, Builder> implements AtomsProto$BiometricAuthenticatedOrBuilder {
        private Builder() {
            super(AtomsProto$BiometricAuthenticated.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        UNKNOWN(0),
        REJECTED(1),
        PENDING_CONFIRMATION(2),
        CONFIRMED(3);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.BiometricAuthenticated.State.1
        };
        private final int value;

        State(int i) {
            this.value = i;
        }

        public static State forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return REJECTED;
            }
            if (i == 2) {
                return PENDING_CONFIRMATION;
            }
            if (i != 3) {
                return null;
            }
            return CONFIRMED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BiometricAuthenticated() {
    }

    public static Parser<AtomsProto$BiometricAuthenticated> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BiometricAuthenticated();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BiometricAuthenticated atomsProto$BiometricAuthenticated = (AtomsProto$BiometricAuthenticated) obj2;
                this.modality_ = visitor.visitInt(hasModality(), this.modality_, atomsProto$BiometricAuthenticated.hasModality(), atomsProto$BiometricAuthenticated.modality_);
                this.user_ = visitor.visitInt(hasUser(), this.user_, atomsProto$BiometricAuthenticated.hasUser(), atomsProto$BiometricAuthenticated.user_);
                this.isCrypto_ = visitor.visitBoolean(hasIsCrypto(), this.isCrypto_, atomsProto$BiometricAuthenticated.hasIsCrypto(), atomsProto$BiometricAuthenticated.isCrypto_);
                this.client_ = visitor.visitInt(hasClient(), this.client_, atomsProto$BiometricAuthenticated.hasClient(), atomsProto$BiometricAuthenticated.client_);
                this.requireConfirmation_ = visitor.visitBoolean(hasRequireConfirmation(), this.requireConfirmation_, atomsProto$BiometricAuthenticated.hasRequireConfirmation(), atomsProto$BiometricAuthenticated.requireConfirmation_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$BiometricAuthenticated.hasState(), atomsProto$BiometricAuthenticated.state_);
                this.latencyMillis_ = visitor.visitLong(hasLatencyMillis(), this.latencyMillis_, atomsProto$BiometricAuthenticated.hasLatencyMillis(), atomsProto$BiometricAuthenticated.latencyMillis_);
                this.debug_ = visitor.visitBoolean(hasDebug(), this.debug_, atomsProto$BiometricAuthenticated.hasDebug(), atomsProto$BiometricAuthenticated.debug_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BiometricAuthenticated.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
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
                                this.isCrypto_ = codedInputStream.readBool();
                            } else if (readTag == 32) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (ClientEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(4, readEnum2);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.client_ = readEnum2;
                                }
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.requireConfirmation_ = codedInputStream.readBool();
                            } else if (readTag == 48) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (State.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(6, readEnum3);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.state_ = readEnum3;
                                }
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.latencyMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 64) {
                                this.bitField0_ |= 128;
                                this.debug_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$BiometricAuthenticated.class) {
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
            computeEnumSize += CodedOutputStream.computeBoolSize(3, this.isCrypto_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeEnumSize(4, this.client_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeBoolSize(5, this.requireConfirmation_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeEnumSize(6, this.state_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeInt64Size(7, this.latencyMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeBoolSize(8, this.debug_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasClient() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasDebug() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasIsCrypto() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasLatencyMillis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasModality() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasRequireConfirmation() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasState() {
        return (this.bitField0_ & 32) == 32;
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
            codedOutputStream.writeBool(3, this.isCrypto_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.client_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.requireConfirmation_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.state_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.latencyMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeBool(8, this.debug_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
