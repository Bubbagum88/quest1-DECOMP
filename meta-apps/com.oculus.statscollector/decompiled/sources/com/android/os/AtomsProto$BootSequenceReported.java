package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BootSequenceReported extends GeneratedMessageLite<AtomsProto$BootSequenceReported, Builder> implements AtomsProto$BootSequenceReportedOrBuilder {
    private static final AtomsProto$BootSequenceReported DEFAULT_INSTANCE = new AtomsProto$BootSequenceReported();
    private static volatile Parser<AtomsProto$BootSequenceReported> PARSER;
    private int bitField0_;
    private String bootloaderReason_ = "";
    private String systemReason_ = "";
    private long endTimeMillis_ = 0;
    private long totalDurationMillis_ = 0;
    private long bootloaderDurationMillis_ = 0;
    private long timeSinceLastBoot_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BootSequenceReported, Builder> implements AtomsProto$BootSequenceReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BootSequenceReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BootSequenceReported() {
    }

    public static Parser<AtomsProto$BootSequenceReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BootSequenceReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BootSequenceReported atomsProto$BootSequenceReported = (AtomsProto$BootSequenceReported) obj2;
                this.bootloaderReason_ = visitor.visitString(hasBootloaderReason(), this.bootloaderReason_, atomsProto$BootSequenceReported.hasBootloaderReason(), atomsProto$BootSequenceReported.bootloaderReason_);
                this.systemReason_ = visitor.visitString(hasSystemReason(), this.systemReason_, atomsProto$BootSequenceReported.hasSystemReason(), atomsProto$BootSequenceReported.systemReason_);
                this.endTimeMillis_ = visitor.visitLong(hasEndTimeMillis(), this.endTimeMillis_, atomsProto$BootSequenceReported.hasEndTimeMillis(), atomsProto$BootSequenceReported.endTimeMillis_);
                this.totalDurationMillis_ = visitor.visitLong(hasTotalDurationMillis(), this.totalDurationMillis_, atomsProto$BootSequenceReported.hasTotalDurationMillis(), atomsProto$BootSequenceReported.totalDurationMillis_);
                this.bootloaderDurationMillis_ = visitor.visitLong(hasBootloaderDurationMillis(), this.bootloaderDurationMillis_, atomsProto$BootSequenceReported.hasBootloaderDurationMillis(), atomsProto$BootSequenceReported.bootloaderDurationMillis_);
                this.timeSinceLastBoot_ = visitor.visitLong(hasTimeSinceLastBoot(), this.timeSinceLastBoot_, atomsProto$BootSequenceReported.hasTimeSinceLastBoot(), atomsProto$BootSequenceReported.timeSinceLastBoot_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BootSequenceReported.bitField0_;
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
                                if (readTag == 10) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.bootloaderReason_ = readString;
                                } else if (readTag == 18) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.systemReason_ = readString2;
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.endTimeMillis_ = codedInputStream.readInt64();
                                } else if (readTag == 32) {
                                    this.bitField0_ |= 8;
                                    this.totalDurationMillis_ = codedInputStream.readInt64();
                                } else if (readTag == 40) {
                                    this.bitField0_ |= 16;
                                    this.bootloaderDurationMillis_ = codedInputStream.readInt64();
                                } else if (readTag == 48) {
                                    this.bitField0_ |= 32;
                                    this.timeSinceLastBoot_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$BootSequenceReported.class) {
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

    public String getBootloaderReason() {
        return this.bootloaderReason_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getBootloaderReason()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getSystemReason());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt64Size(3, this.endTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt64Size(4, this.totalDurationMillis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt64Size(5, this.bootloaderDurationMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeInt64Size(6, this.timeSinceLastBoot_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSystemReason() {
        return this.systemReason_;
    }

    public boolean hasBootloaderDurationMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasBootloaderReason() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasEndTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasSystemReason() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTimeSinceLastBoot() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasTotalDurationMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getBootloaderReason());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getSystemReason());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.endTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.totalDurationMillis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.bootloaderDurationMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.timeSinceLastBoot_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
