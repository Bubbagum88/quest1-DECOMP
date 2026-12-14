package com.android.os;

import android.hardware.biometrics.IssueEnum;
import android.hardware.biometrics.ModalityEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BiometricSystemHealthIssueDetected extends GeneratedMessageLite<AtomsProto$BiometricSystemHealthIssueDetected, Builder> implements AtomsProto$BiometricSystemHealthIssueDetectedOrBuilder {
    private static final AtomsProto$BiometricSystemHealthIssueDetected DEFAULT_INSTANCE = new AtomsProto$BiometricSystemHealthIssueDetected();
    private static volatile Parser<AtomsProto$BiometricSystemHealthIssueDetected> PARSER;
    private int bitField0_;
    private int modality_ = 0;
    private int issue_ = 0;
    private boolean debug_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BiometricSystemHealthIssueDetected, Builder> implements AtomsProto$BiometricSystemHealthIssueDetectedOrBuilder {
        private Builder() {
            super(AtomsProto$BiometricSystemHealthIssueDetected.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BiometricSystemHealthIssueDetected() {
    }

    public static Parser<AtomsProto$BiometricSystemHealthIssueDetected> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BiometricSystemHealthIssueDetected();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BiometricSystemHealthIssueDetected atomsProto$BiometricSystemHealthIssueDetected = (AtomsProto$BiometricSystemHealthIssueDetected) obj2;
                this.modality_ = visitor.visitInt(hasModality(), this.modality_, atomsProto$BiometricSystemHealthIssueDetected.hasModality(), atomsProto$BiometricSystemHealthIssueDetected.modality_);
                this.issue_ = visitor.visitInt(hasIssue(), this.issue_, atomsProto$BiometricSystemHealthIssueDetected.hasIssue(), atomsProto$BiometricSystemHealthIssueDetected.issue_);
                this.debug_ = visitor.visitBoolean(hasDebug(), this.debug_, atomsProto$BiometricSystemHealthIssueDetected.hasDebug(), atomsProto$BiometricSystemHealthIssueDetected.debug_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BiometricSystemHealthIssueDetected.bitField0_;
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
                                int readEnum2 = codedInputStream.readEnum();
                                if (IssueEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.issue_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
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
                    synchronized (AtomsProto$BiometricSystemHealthIssueDetected.class) {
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
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.issue_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeBoolSize(3, this.debug_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDebug() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasIssue() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasModality() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.modality_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.issue_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(3, this.debug_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
