package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessCpuTime extends GeneratedMessageLite<AtomsProto$ProcessCpuTime, Builder> implements AtomsProto$ProcessCpuTimeOrBuilder {
    private static final AtomsProto$ProcessCpuTime DEFAULT_INSTANCE = new AtomsProto$ProcessCpuTime();
    private static volatile Parser<AtomsProto$ProcessCpuTime> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private long userTimeMillis_ = 0;
    private long systemTimeMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessCpuTime, Builder> implements AtomsProto$ProcessCpuTimeOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessCpuTime.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessCpuTime() {
    }

    public static Parser<AtomsProto$ProcessCpuTime> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessCpuTime();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessCpuTime atomsProto$ProcessCpuTime = (AtomsProto$ProcessCpuTime) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessCpuTime.hasUid(), atomsProto$ProcessCpuTime.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$ProcessCpuTime.hasProcessName(), atomsProto$ProcessCpuTime.processName_);
                this.userTimeMillis_ = visitor.visitLong(hasUserTimeMillis(), this.userTimeMillis_, atomsProto$ProcessCpuTime.hasUserTimeMillis(), atomsProto$ProcessCpuTime.userTimeMillis_);
                this.systemTimeMillis_ = visitor.visitLong(hasSystemTimeMillis(), this.systemTimeMillis_, atomsProto$ProcessCpuTime.hasSystemTimeMillis(), atomsProto$ProcessCpuTime.systemTimeMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessCpuTime.bitField0_;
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
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.processName_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.userTimeMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.systemTimeMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$ProcessCpuTime.class) {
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

    public String getProcessName() {
        return this.processName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt64Size(3, this.userTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.systemTimeMillis_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSystemTimeMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUserTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.userTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.systemTimeMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
