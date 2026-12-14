package com.android.os;

import android.hardware.biometrics.ActionEnum;
import android.hardware.biometrics.ClientEnum;
import android.hardware.biometrics.ModalityEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BiometricAcquired extends GeneratedMessageLite<AtomsProto$BiometricAcquired, Builder> implements AtomsProto$BiometricAcquiredOrBuilder {
    private static final AtomsProto$BiometricAcquired DEFAULT_INSTANCE = new AtomsProto$BiometricAcquired();
    private static volatile Parser<AtomsProto$BiometricAcquired> PARSER;
    private int bitField0_;
    private int modality_ = 0;
    private int user_ = 0;
    private boolean isCrypto_ = false;
    private int action_ = 0;
    private int client_ = 0;
    private int acquireInfo_ = 0;
    private int acquireInfoVendor_ = 0;
    private boolean debug_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BiometricAcquired, Builder> implements AtomsProto$BiometricAcquiredOrBuilder {
        private Builder() {
            super(AtomsProto$BiometricAcquired.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BiometricAcquired() {
    }

    public static Parser<AtomsProto$BiometricAcquired> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BiometricAcquired();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BiometricAcquired atomsProto$BiometricAcquired = (AtomsProto$BiometricAcquired) obj2;
                this.modality_ = visitor.visitInt(hasModality(), this.modality_, atomsProto$BiometricAcquired.hasModality(), atomsProto$BiometricAcquired.modality_);
                this.user_ = visitor.visitInt(hasUser(), this.user_, atomsProto$BiometricAcquired.hasUser(), atomsProto$BiometricAcquired.user_);
                this.isCrypto_ = visitor.visitBoolean(hasIsCrypto(), this.isCrypto_, atomsProto$BiometricAcquired.hasIsCrypto(), atomsProto$BiometricAcquired.isCrypto_);
                this.action_ = visitor.visitInt(hasAction(), this.action_, atomsProto$BiometricAcquired.hasAction(), atomsProto$BiometricAcquired.action_);
                this.client_ = visitor.visitInt(hasClient(), this.client_, atomsProto$BiometricAcquired.hasClient(), atomsProto$BiometricAcquired.client_);
                this.acquireInfo_ = visitor.visitInt(hasAcquireInfo(), this.acquireInfo_, atomsProto$BiometricAcquired.hasAcquireInfo(), atomsProto$BiometricAcquired.acquireInfo_);
                this.acquireInfoVendor_ = visitor.visitInt(hasAcquireInfoVendor(), this.acquireInfoVendor_, atomsProto$BiometricAcquired.hasAcquireInfoVendor(), atomsProto$BiometricAcquired.acquireInfoVendor_);
                this.debug_ = visitor.visitBoolean(hasDebug(), this.debug_, atomsProto$BiometricAcquired.hasDebug(), atomsProto$BiometricAcquired.debug_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BiometricAcquired.bitField0_;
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
                                if (ActionEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(4, readEnum2);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.action_ = readEnum2;
                                }
                            } else if (readTag == 40) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (ClientEnum.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(5, readEnum3);
                                } else {
                                    this.bitField0_ |= 16;
                                    this.client_ = readEnum3;
                                }
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.acquireInfo_ = codedInputStream.readInt32();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.acquireInfoVendor_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$BiometricAcquired.class) {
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
            computeEnumSize += CodedOutputStream.computeEnumSize(4, this.action_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeEnumSize(5, this.client_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeInt32Size(6, this.acquireInfo_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeInt32Size(7, this.acquireInfoVendor_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeBoolSize(8, this.debug_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAcquireInfo() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasAcquireInfoVendor() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasAction() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasClient() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasDebug() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasIsCrypto() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasModality() {
        return (this.bitField0_ & 1) == 1;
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
            codedOutputStream.writeEnum(4, this.action_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.client_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.acquireInfo_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.acquireInfoVendor_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeBool(8, this.debug_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
