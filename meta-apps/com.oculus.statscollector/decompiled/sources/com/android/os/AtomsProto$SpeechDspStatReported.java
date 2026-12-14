package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$SpeechDspStatReported extends GeneratedMessageLite<AtomsProto$SpeechDspStatReported, Builder> implements AtomsProto$SpeechDspStatReportedOrBuilder {
    private static final AtomsProto$SpeechDspStatReported DEFAULT_INSTANCE = new AtomsProto$SpeechDspStatReported();
    private static volatile Parser<AtomsProto$SpeechDspStatReported> PARSER;
    private int bitField0_;
    private int totalUptimeMillis_ = 0;
    private int totalDowntimeMillis_ = 0;
    private int totalCrashCount_ = 0;
    private int totalRecoverCount_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$SpeechDspStatReported, Builder> implements AtomsProto$SpeechDspStatReportedOrBuilder {
        private Builder() {
            super(AtomsProto$SpeechDspStatReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$SpeechDspStatReported() {
    }

    public static Parser<AtomsProto$SpeechDspStatReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$SpeechDspStatReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$SpeechDspStatReported atomsProto$SpeechDspStatReported = (AtomsProto$SpeechDspStatReported) obj2;
                this.totalUptimeMillis_ = visitor.visitInt(hasTotalUptimeMillis(), this.totalUptimeMillis_, atomsProto$SpeechDspStatReported.hasTotalUptimeMillis(), atomsProto$SpeechDspStatReported.totalUptimeMillis_);
                this.totalDowntimeMillis_ = visitor.visitInt(hasTotalDowntimeMillis(), this.totalDowntimeMillis_, atomsProto$SpeechDspStatReported.hasTotalDowntimeMillis(), atomsProto$SpeechDspStatReported.totalDowntimeMillis_);
                this.totalCrashCount_ = visitor.visitInt(hasTotalCrashCount(), this.totalCrashCount_, atomsProto$SpeechDspStatReported.hasTotalCrashCount(), atomsProto$SpeechDspStatReported.totalCrashCount_);
                this.totalRecoverCount_ = visitor.visitInt(hasTotalRecoverCount(), this.totalRecoverCount_, atomsProto$SpeechDspStatReported.hasTotalRecoverCount(), atomsProto$SpeechDspStatReported.totalRecoverCount_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$SpeechDspStatReported.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.totalUptimeMillis_ = codedInputStream.readInt32();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.totalDowntimeMillis_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.totalCrashCount_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.totalRecoverCount_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$SpeechDspStatReported.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.totalUptimeMillis_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.totalDowntimeMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.totalCrashCount_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.totalRecoverCount_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasTotalCrashCount() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasTotalDowntimeMillis() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTotalRecoverCount() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTotalUptimeMillis() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.totalUptimeMillis_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.totalDowntimeMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.totalCrashCount_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.totalRecoverCount_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
