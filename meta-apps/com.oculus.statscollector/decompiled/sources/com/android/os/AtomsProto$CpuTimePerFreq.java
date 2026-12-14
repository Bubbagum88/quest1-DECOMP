package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$CpuTimePerFreq extends GeneratedMessageLite<AtomsProto$CpuTimePerFreq, Builder> implements AtomsProto$CpuTimePerFreqOrBuilder {
    private static final AtomsProto$CpuTimePerFreq DEFAULT_INSTANCE = new AtomsProto$CpuTimePerFreq();
    private static volatile Parser<AtomsProto$CpuTimePerFreq> PARSER;
    private int bitField0_;
    private int cluster_ = 0;
    private int freqIndex_ = 0;
    private long timeMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$CpuTimePerFreq, Builder> implements AtomsProto$CpuTimePerFreqOrBuilder {
        private Builder() {
            super(AtomsProto$CpuTimePerFreq.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$CpuTimePerFreq() {
    }

    public static Parser<AtomsProto$CpuTimePerFreq> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$CpuTimePerFreq();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$CpuTimePerFreq atomsProto$CpuTimePerFreq = (AtomsProto$CpuTimePerFreq) obj2;
                this.cluster_ = visitor.visitInt(hasCluster(), this.cluster_, atomsProto$CpuTimePerFreq.hasCluster(), atomsProto$CpuTimePerFreq.cluster_);
                this.freqIndex_ = visitor.visitInt(hasFreqIndex(), this.freqIndex_, atomsProto$CpuTimePerFreq.hasFreqIndex(), atomsProto$CpuTimePerFreq.freqIndex_);
                this.timeMillis_ = visitor.visitLong(hasTimeMillis(), this.timeMillis_, atomsProto$CpuTimePerFreq.hasTimeMillis(), atomsProto$CpuTimePerFreq.timeMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$CpuTimePerFreq.bitField0_;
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
                                this.cluster_ = codedInputStream.readUInt32();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.freqIndex_ = codedInputStream.readUInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.timeMillis_ = codedInputStream.readUInt64();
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
                    synchronized (AtomsProto$CpuTimePerFreq.class) {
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
        int computeUInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeUInt32Size(1, this.cluster_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeUInt32Size += CodedOutputStream.computeUInt32Size(2, this.freqIndex_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeUInt32Size += CodedOutputStream.computeUInt64Size(3, this.timeMillis_);
        }
        int serializedSize = computeUInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCluster() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasFreqIndex() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeUInt32(1, this.cluster_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeUInt32(2, this.freqIndex_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeUInt64(3, this.timeMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
