package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$CpuTimePerUid extends GeneratedMessageLite<AtomsProto$CpuTimePerUid, Builder> implements AtomsProto$CpuTimePerUidOrBuilder {
    private static final AtomsProto$CpuTimePerUid DEFAULT_INSTANCE = new AtomsProto$CpuTimePerUid();
    private static volatile Parser<AtomsProto$CpuTimePerUid> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private long userTimeMicros_ = 0;
    private long sysTimeMicros_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$CpuTimePerUid, Builder> implements AtomsProto$CpuTimePerUidOrBuilder {
        private Builder() {
            super(AtomsProto$CpuTimePerUid.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$CpuTimePerUid() {
    }

    public static Parser<AtomsProto$CpuTimePerUid> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$CpuTimePerUid();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$CpuTimePerUid atomsProto$CpuTimePerUid = (AtomsProto$CpuTimePerUid) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$CpuTimePerUid.hasUid(), atomsProto$CpuTimePerUid.uid_);
                this.userTimeMicros_ = visitor.visitLong(hasUserTimeMicros(), this.userTimeMicros_, atomsProto$CpuTimePerUid.hasUserTimeMicros(), atomsProto$CpuTimePerUid.userTimeMicros_);
                this.sysTimeMicros_ = visitor.visitLong(hasSysTimeMicros(), this.sysTimeMicros_, atomsProto$CpuTimePerUid.hasSysTimeMicros(), atomsProto$CpuTimePerUid.sysTimeMicros_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$CpuTimePerUid.bitField0_;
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
                                this.userTimeMicros_ = codedInputStream.readUInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.sysTimeMicros_ = codedInputStream.readUInt64();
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
                    synchronized (AtomsProto$CpuTimePerUid.class) {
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
            computeInt32Size += CodedOutputStream.computeUInt64Size(2, this.userTimeMicros_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeUInt64Size(3, this.sysTimeMicros_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasSysTimeMicros() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUserTimeMicros() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeUInt64(2, this.userTimeMicros_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeUInt64(3, this.sysTimeMicros_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
