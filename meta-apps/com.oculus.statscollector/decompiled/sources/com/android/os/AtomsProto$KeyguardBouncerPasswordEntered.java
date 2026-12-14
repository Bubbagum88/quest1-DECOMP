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
public final class AtomsProto$KeyguardBouncerPasswordEntered extends GeneratedMessageLite<AtomsProto$KeyguardBouncerPasswordEntered, Builder> implements AtomsProto$KeyguardBouncerPasswordEnteredOrBuilder {
    private static final AtomsProto$KeyguardBouncerPasswordEntered DEFAULT_INSTANCE = new AtomsProto$KeyguardBouncerPasswordEntered();
    private static volatile Parser<AtomsProto$KeyguardBouncerPasswordEntered> PARSER;
    private int bitField0_;
    private int result_ = 0;

    public enum BouncerResult implements Internal.EnumLite {
        UNKNOWN(0),
        FAILURE(1),
        SUCCESS(2);

        private static final Internal.EnumLiteMap<BouncerResult> internalValueMap = new Internal.EnumLiteMap<BouncerResult>() { // from class: com.android.os.AtomsProto.KeyguardBouncerPasswordEntered.BouncerResult.1
        };
        private final int value;

        BouncerResult(int i) {
            this.value = i;
        }

        public static BouncerResult forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return FAILURE;
            }
            if (i != 2) {
                return null;
            }
            return SUCCESS;
        }
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$KeyguardBouncerPasswordEntered, Builder> implements AtomsProto$KeyguardBouncerPasswordEnteredOrBuilder {
        private Builder() {
            super(AtomsProto$KeyguardBouncerPasswordEntered.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$KeyguardBouncerPasswordEntered() {
    }

    public static Parser<AtomsProto$KeyguardBouncerPasswordEntered> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$KeyguardBouncerPasswordEntered();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$KeyguardBouncerPasswordEntered atomsProto$KeyguardBouncerPasswordEntered = (AtomsProto$KeyguardBouncerPasswordEntered) obj2;
                this.result_ = visitor.visitInt(hasResult(), this.result_, atomsProto$KeyguardBouncerPasswordEntered.hasResult(), atomsProto$KeyguardBouncerPasswordEntered.result_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$KeyguardBouncerPasswordEntered.bitField0_;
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
                                if (BouncerResult.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.result_ = readEnum;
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
                    synchronized (AtomsProto$KeyguardBouncerPasswordEntered.class) {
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
        int computeEnumSize = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.result_) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeEnumSize;
        return computeEnumSize;
    }

    public boolean hasResult() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.result_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
