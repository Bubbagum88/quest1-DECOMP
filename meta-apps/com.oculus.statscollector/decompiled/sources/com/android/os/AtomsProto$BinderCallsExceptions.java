package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BinderCallsExceptions extends GeneratedMessageLite<AtomsProto$BinderCallsExceptions, Builder> implements AtomsProto$BinderCallsExceptionsOrBuilder {
    private static final AtomsProto$BinderCallsExceptions DEFAULT_INSTANCE = new AtomsProto$BinderCallsExceptions();
    private static volatile Parser<AtomsProto$BinderCallsExceptions> PARSER;
    private int bitField0_;
    private String exceptionClassName_ = "";
    private long exceptionCount_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BinderCallsExceptions, Builder> implements AtomsProto$BinderCallsExceptionsOrBuilder {
        private Builder() {
            super(AtomsProto$BinderCallsExceptions.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BinderCallsExceptions() {
    }

    public static Parser<AtomsProto$BinderCallsExceptions> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BinderCallsExceptions();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BinderCallsExceptions atomsProto$BinderCallsExceptions = (AtomsProto$BinderCallsExceptions) obj2;
                this.exceptionClassName_ = visitor.visitString(hasExceptionClassName(), this.exceptionClassName_, atomsProto$BinderCallsExceptions.hasExceptionClassName(), atomsProto$BinderCallsExceptions.exceptionClassName_);
                this.exceptionCount_ = visitor.visitLong(hasExceptionCount(), this.exceptionCount_, atomsProto$BinderCallsExceptions.hasExceptionCount(), atomsProto$BinderCallsExceptions.exceptionCount_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BinderCallsExceptions.bitField0_;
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
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.exceptionClassName_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.exceptionCount_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$BinderCallsExceptions.class) {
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

    public String getExceptionClassName() {
        return this.exceptionClassName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getExceptionClassName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt64Size(2, this.exceptionCount_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasExceptionClassName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasExceptionCount() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getExceptionClassName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.exceptionCount_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
