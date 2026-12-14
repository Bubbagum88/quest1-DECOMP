package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$TouchEventReported extends GeneratedMessageLite<AtomsProto$TouchEventReported, Builder> implements AtomsProto$TouchEventReportedOrBuilder {
    private static final AtomsProto$TouchEventReported DEFAULT_INSTANCE = new AtomsProto$TouchEventReported();
    private static volatile Parser<AtomsProto$TouchEventReported> PARSER;
    private int bitField0_;
    private float latencyMinMicros_ = 0.0f;
    private float latencyMaxMicros_ = 0.0f;
    private float latencyMeanMicros_ = 0.0f;
    private float latencyStdevMicros_ = 0.0f;
    private int count_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$TouchEventReported, Builder> implements AtomsProto$TouchEventReportedOrBuilder {
        private Builder() {
            super(AtomsProto$TouchEventReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$TouchEventReported() {
    }

    public static Parser<AtomsProto$TouchEventReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$TouchEventReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$TouchEventReported atomsProto$TouchEventReported = (AtomsProto$TouchEventReported) obj2;
                this.latencyMinMicros_ = visitor.visitFloat(hasLatencyMinMicros(), this.latencyMinMicros_, atomsProto$TouchEventReported.hasLatencyMinMicros(), atomsProto$TouchEventReported.latencyMinMicros_);
                this.latencyMaxMicros_ = visitor.visitFloat(hasLatencyMaxMicros(), this.latencyMaxMicros_, atomsProto$TouchEventReported.hasLatencyMaxMicros(), atomsProto$TouchEventReported.latencyMaxMicros_);
                this.latencyMeanMicros_ = visitor.visitFloat(hasLatencyMeanMicros(), this.latencyMeanMicros_, atomsProto$TouchEventReported.hasLatencyMeanMicros(), atomsProto$TouchEventReported.latencyMeanMicros_);
                this.latencyStdevMicros_ = visitor.visitFloat(hasLatencyStdevMicros(), this.latencyStdevMicros_, atomsProto$TouchEventReported.hasLatencyStdevMicros(), atomsProto$TouchEventReported.latencyStdevMicros_);
                this.count_ = visitor.visitInt(hasCount(), this.count_, atomsProto$TouchEventReported.hasCount(), atomsProto$TouchEventReported.count_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$TouchEventReported.bitField0_;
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
                                if (readTag == 13) {
                                    this.bitField0_ |= 1;
                                    this.latencyMinMicros_ = codedInputStream.readFloat();
                                } else if (readTag == 21) {
                                    this.bitField0_ |= 2;
                                    this.latencyMaxMicros_ = codedInputStream.readFloat();
                                } else if (readTag == 29) {
                                    this.bitField0_ |= 4;
                                    this.latencyMeanMicros_ = codedInputStream.readFloat();
                                } else if (readTag == 37) {
                                    this.bitField0_ |= 8;
                                    this.latencyStdevMicros_ = codedInputStream.readFloat();
                                } else if (readTag == 40) {
                                    this.bitField0_ |= 16;
                                    this.count_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$TouchEventReported.class) {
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
        int computeFloatSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeFloatSize(1, this.latencyMinMicros_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeFloatSize += CodedOutputStream.computeFloatSize(2, this.latencyMaxMicros_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeFloatSize += CodedOutputStream.computeFloatSize(3, this.latencyMeanMicros_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeFloatSize += CodedOutputStream.computeFloatSize(4, this.latencyStdevMicros_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeFloatSize += CodedOutputStream.computeInt32Size(5, this.count_);
        }
        int serializedSize = computeFloatSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCount() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasLatencyMaxMicros() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasLatencyMeanMicros() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasLatencyMinMicros() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasLatencyStdevMicros() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeFloat(1, this.latencyMinMicros_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeFloat(2, this.latencyMaxMicros_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeFloat(3, this.latencyMeanMicros_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeFloat(4, this.latencyStdevMicros_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.count_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
