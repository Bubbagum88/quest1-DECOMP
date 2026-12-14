package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BinderCalls extends GeneratedMessageLite<AtomsProto$BinderCalls, Builder> implements AtomsProto$BinderCallsOrBuilder {
    private static final AtomsProto$BinderCalls DEFAULT_INSTANCE = new AtomsProto$BinderCalls();
    private static volatile Parser<AtomsProto$BinderCalls> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private int directCallerUid_ = 0;
    private String serviceClassName_ = "";
    private String serviceMethodName_ = "";
    private long callCount_ = 0;
    private boolean screenInteractive_ = false;
    private long recordedCallCount_ = 0;
    private long recordedExceptionCount_ = 0;
    private long recordedTotalLatencyMicros_ = 0;
    private long recordedMaxLatencyMicros_ = 0;
    private long recordedTotalCpuMicros_ = 0;
    private long recordedMaxCpuMicros_ = 0;
    private long recordedMaxReplySizeBytes_ = 0;
    private long recordedMaxRequestSizeBytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BinderCalls, Builder> implements AtomsProto$BinderCallsOrBuilder {
        private Builder() {
            super(AtomsProto$BinderCalls.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BinderCalls() {
    }

    public static Parser<AtomsProto$BinderCalls> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BinderCalls();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BinderCalls atomsProto$BinderCalls = (AtomsProto$BinderCalls) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$BinderCalls.hasUid(), atomsProto$BinderCalls.uid_);
                this.directCallerUid_ = visitor.visitInt(hasDirectCallerUid(), this.directCallerUid_, atomsProto$BinderCalls.hasDirectCallerUid(), atomsProto$BinderCalls.directCallerUid_);
                this.serviceClassName_ = visitor.visitString(hasServiceClassName(), this.serviceClassName_, atomsProto$BinderCalls.hasServiceClassName(), atomsProto$BinderCalls.serviceClassName_);
                this.serviceMethodName_ = visitor.visitString(hasServiceMethodName(), this.serviceMethodName_, atomsProto$BinderCalls.hasServiceMethodName(), atomsProto$BinderCalls.serviceMethodName_);
                this.callCount_ = visitor.visitLong(hasCallCount(), this.callCount_, atomsProto$BinderCalls.hasCallCount(), atomsProto$BinderCalls.callCount_);
                this.screenInteractive_ = visitor.visitBoolean(hasScreenInteractive(), this.screenInteractive_, atomsProto$BinderCalls.hasScreenInteractive(), atomsProto$BinderCalls.screenInteractive_);
                this.recordedCallCount_ = visitor.visitLong(hasRecordedCallCount(), this.recordedCallCount_, atomsProto$BinderCalls.hasRecordedCallCount(), atomsProto$BinderCalls.recordedCallCount_);
                this.recordedExceptionCount_ = visitor.visitLong(hasRecordedExceptionCount(), this.recordedExceptionCount_, atomsProto$BinderCalls.hasRecordedExceptionCount(), atomsProto$BinderCalls.recordedExceptionCount_);
                this.recordedTotalLatencyMicros_ = visitor.visitLong(hasRecordedTotalLatencyMicros(), this.recordedTotalLatencyMicros_, atomsProto$BinderCalls.hasRecordedTotalLatencyMicros(), atomsProto$BinderCalls.recordedTotalLatencyMicros_);
                this.recordedMaxLatencyMicros_ = visitor.visitLong(hasRecordedMaxLatencyMicros(), this.recordedMaxLatencyMicros_, atomsProto$BinderCalls.hasRecordedMaxLatencyMicros(), atomsProto$BinderCalls.recordedMaxLatencyMicros_);
                this.recordedTotalCpuMicros_ = visitor.visitLong(hasRecordedTotalCpuMicros(), this.recordedTotalCpuMicros_, atomsProto$BinderCalls.hasRecordedTotalCpuMicros(), atomsProto$BinderCalls.recordedTotalCpuMicros_);
                this.recordedMaxCpuMicros_ = visitor.visitLong(hasRecordedMaxCpuMicros(), this.recordedMaxCpuMicros_, atomsProto$BinderCalls.hasRecordedMaxCpuMicros(), atomsProto$BinderCalls.recordedMaxCpuMicros_);
                this.recordedMaxReplySizeBytes_ = visitor.visitLong(hasRecordedMaxReplySizeBytes(), this.recordedMaxReplySizeBytes_, atomsProto$BinderCalls.hasRecordedMaxReplySizeBytes(), atomsProto$BinderCalls.recordedMaxReplySizeBytes_);
                this.recordedMaxRequestSizeBytes_ = visitor.visitLong(hasRecordedMaxRequestSizeBytes(), this.recordedMaxRequestSizeBytes_, atomsProto$BinderCalls.hasRecordedMaxRequestSizeBytes(), atomsProto$BinderCalls.recordedMaxRequestSizeBytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BinderCalls.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            switch (readTag) {
                                case 0:
                                    z = true;
                                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                    this.bitField0_ |= 1;
                                    this.uid_ = codedInputStream.readInt32();
                                case 18:
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.serviceClassName_ = readString;
                                case 26:
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 8;
                                    this.serviceMethodName_ = readString2;
                                case 32:
                                    this.bitField0_ |= 16;
                                    this.callCount_ = codedInputStream.readInt64();
                                case 40:
                                    this.bitField0_ |= 128;
                                    this.recordedExceptionCount_ = codedInputStream.readInt64();
                                case 48:
                                    this.bitField0_ |= 256;
                                    this.recordedTotalLatencyMicros_ = codedInputStream.readInt64();
                                case 56:
                                    this.bitField0_ |= 512;
                                    this.recordedMaxLatencyMicros_ = codedInputStream.readInt64();
                                case 64:
                                    this.bitField0_ |= 1024;
                                    this.recordedTotalCpuMicros_ = codedInputStream.readInt64();
                                case 72:
                                    this.bitField0_ |= 2048;
                                    this.recordedMaxCpuMicros_ = codedInputStream.readInt64();
                                case 80:
                                    this.bitField0_ |= 4096;
                                    this.recordedMaxReplySizeBytes_ = codedInputStream.readInt64();
                                case 88:
                                    this.bitField0_ |= 8192;
                                    this.recordedMaxRequestSizeBytes_ = codedInputStream.readInt64();
                                case 96:
                                    this.bitField0_ |= 64;
                                    this.recordedCallCount_ = codedInputStream.readInt64();
                                case 104:
                                    this.bitField0_ |= 32;
                                    this.screenInteractive_ = codedInputStream.readBool();
                                case 112:
                                    this.bitField0_ |= 2;
                                    this.directCallerUid_ = codedInputStream.readInt32();
                                default:
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                        z = true;
                                    }
                            }
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$BinderCalls.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getServiceClassName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getServiceMethodName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.callCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.recordedExceptionCount_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.recordedTotalLatencyMicros_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.recordedMaxLatencyMicros_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.recordedTotalCpuMicros_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.recordedMaxCpuMicros_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt32Size += CodedOutputStream.computeInt64Size(10, this.recordedMaxReplySizeBytes_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeInt32Size += CodedOutputStream.computeInt64Size(11, this.recordedMaxRequestSizeBytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(12, this.recordedCallCount_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeBoolSize(13, this.screenInteractive_);
        }
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(14, this.directCallerUid_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getServiceClassName() {
        return this.serviceClassName_;
    }

    public String getServiceMethodName() {
        return this.serviceMethodName_;
    }

    public boolean hasCallCount() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasDirectCallerUid() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasRecordedCallCount() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasRecordedExceptionCount() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasRecordedMaxCpuMicros() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasRecordedMaxLatencyMicros() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasRecordedMaxReplySizeBytes() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasRecordedMaxRequestSizeBytes() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasRecordedTotalCpuMicros() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasRecordedTotalLatencyMicros() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasScreenInteractive() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasServiceClassName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasServiceMethodName() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(2, getServiceClassName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(3, getServiceMethodName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(4, this.callCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(5, this.recordedExceptionCount_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(6, this.recordedTotalLatencyMicros_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt64(7, this.recordedMaxLatencyMicros_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt64(8, this.recordedTotalCpuMicros_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt64(9, this.recordedMaxCpuMicros_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt64(10, this.recordedMaxReplySizeBytes_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt64(11, this.recordedMaxRequestSizeBytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(12, this.recordedCallCount_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(13, this.screenInteractive_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(14, this.directCallerUid_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
