package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$CpuTimePerUidFreq extends GeneratedMessageLite<AtomsProto$CpuTimePerUidFreq, Builder> implements AtomsProto$CpuTimePerUidFreqOrBuilder {
    private static final AtomsProto$CpuTimePerUidFreq DEFAULT_INSTANCE = new AtomsProto$CpuTimePerUidFreq();
    private static volatile Parser<AtomsProto$CpuTimePerUidFreq> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private int freqIndex_ = 0;
    private long timeMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$CpuTimePerUidFreq, Builder> implements AtomsProto$CpuTimePerUidFreqOrBuilder {
        private Builder() {
            super(AtomsProto$CpuTimePerUidFreq.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$CpuTimePerUidFreq() {
    }

    public static Parser<AtomsProto$CpuTimePerUidFreq> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$CpuTimePerUidFreq();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$CpuTimePerUidFreq atomsProto$CpuTimePerUidFreq = (AtomsProto$CpuTimePerUidFreq) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$CpuTimePerUidFreq.hasUid(), atomsProto$CpuTimePerUidFreq.uid_);
                this.freqIndex_ = visitor.visitInt(hasFreqIndex(), this.freqIndex_, atomsProto$CpuTimePerUidFreq.hasFreqIndex(), atomsProto$CpuTimePerUidFreq.freqIndex_);
                this.timeMillis_ = visitor.visitLong(hasTimeMillis(), this.timeMillis_, atomsProto$CpuTimePerUidFreq.hasTimeMillis(), atomsProto$CpuTimePerUidFreq.timeMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$CpuTimePerUidFreq.bitField0_;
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
                                this.uid_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$CpuTimePerUidFreq.class) {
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
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeUInt32Size(2, this.freqIndex_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeUInt64Size(3, this.timeMillis_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasFreqIndex() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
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
