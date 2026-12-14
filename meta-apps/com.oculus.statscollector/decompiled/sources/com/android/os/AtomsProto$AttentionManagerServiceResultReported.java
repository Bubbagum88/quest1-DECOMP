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
public final class AtomsProto$AttentionManagerServiceResultReported extends GeneratedMessageLite<AtomsProto$AttentionManagerServiceResultReported, Builder> implements AtomsProto$AttentionManagerServiceResultReportedOrBuilder {
    private static final AtomsProto$AttentionManagerServiceResultReported DEFAULT_INSTANCE = new AtomsProto$AttentionManagerServiceResultReported();
    private static volatile Parser<AtomsProto$AttentionManagerServiceResultReported> PARSER;
    private int attentionCheckResult_ = 20;
    private int bitField0_;

    public enum AttentionCheckResult implements Internal.EnumLite {
        UNKNOWN(20),
        ATTENTION_SUCCESS_ABSENT(0),
        ATTENTION_SUCCESS_PRESENT(1),
        ATTENTION_FAILURE_UNKNOWN(2),
        ATTENTION_FAILURE_CANCELLED(3),
        ATTENTION_FAILURE_PREEMPTED(4),
        ATTENTION_FAILURE_TIMED_OUT(5),
        ATTENTION_FAILURE_CAMERA_PERMISSION_ABSENT(6);

        private static final Internal.EnumLiteMap<AttentionCheckResult> internalValueMap = new Internal.EnumLiteMap<AttentionCheckResult>() { // from class: com.android.os.AtomsProto.AttentionManagerServiceResultReported.AttentionCheckResult.1
        };
        private final int value;

        AttentionCheckResult(int i) {
            this.value = i;
        }

        public static AttentionCheckResult forNumber(int i) {
            if (i == 20) {
                return UNKNOWN;
            }
            switch (i) {
                case 0:
                    return ATTENTION_SUCCESS_ABSENT;
                case 1:
                    return ATTENTION_SUCCESS_PRESENT;
                case 2:
                    return ATTENTION_FAILURE_UNKNOWN;
                case 3:
                    return ATTENTION_FAILURE_CANCELLED;
                case 4:
                    return ATTENTION_FAILURE_PREEMPTED;
                case 5:
                    return ATTENTION_FAILURE_TIMED_OUT;
                case 6:
                    return ATTENTION_FAILURE_CAMERA_PERMISSION_ABSENT;
                default:
                    return null;
            }
        }
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AttentionManagerServiceResultReported, Builder> implements AtomsProto$AttentionManagerServiceResultReportedOrBuilder {
        private Builder() {
            super(AtomsProto$AttentionManagerServiceResultReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AttentionManagerServiceResultReported() {
    }

    public static Parser<AtomsProto$AttentionManagerServiceResultReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AttentionManagerServiceResultReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AttentionManagerServiceResultReported atomsProto$AttentionManagerServiceResultReported = (AtomsProto$AttentionManagerServiceResultReported) obj2;
                this.attentionCheckResult_ = visitor.visitInt(hasAttentionCheckResult(), this.attentionCheckResult_, atomsProto$AttentionManagerServiceResultReported.hasAttentionCheckResult(), atomsProto$AttentionManagerServiceResultReported.attentionCheckResult_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AttentionManagerServiceResultReported.bitField0_;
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
                                if (AttentionCheckResult.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.attentionCheckResult_ = readEnum;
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
                    synchronized (AtomsProto$AttentionManagerServiceResultReported.class) {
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
        int computeEnumSize = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.attentionCheckResult_) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeEnumSize;
        return computeEnumSize;
    }

    public boolean hasAttentionCheckResult() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.attentionCheckResult_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
