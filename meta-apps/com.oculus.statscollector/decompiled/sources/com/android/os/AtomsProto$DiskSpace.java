package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DiskSpace extends GeneratedMessageLite<AtomsProto$DiskSpace, Builder> implements AtomsProto$DiskSpaceOrBuilder {
    private static final AtomsProto$DiskSpace DEFAULT_INSTANCE = new AtomsProto$DiskSpace();
    private static volatile Parser<AtomsProto$DiskSpace> PARSER;
    private int bitField0_;
    private long dataAvailableBytes_ = 0;
    private long systemAvailableBytes_ = 0;
    private long tempAvailableBytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DiskSpace, Builder> implements AtomsProto$DiskSpaceOrBuilder {
        private Builder() {
            super(AtomsProto$DiskSpace.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DiskSpace() {
    }

    public static Parser<AtomsProto$DiskSpace> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DiskSpace();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DiskSpace atomsProto$DiskSpace = (AtomsProto$DiskSpace) obj2;
                this.dataAvailableBytes_ = visitor.visitLong(hasDataAvailableBytes(), this.dataAvailableBytes_, atomsProto$DiskSpace.hasDataAvailableBytes(), atomsProto$DiskSpace.dataAvailableBytes_);
                this.systemAvailableBytes_ = visitor.visitLong(hasSystemAvailableBytes(), this.systemAvailableBytes_, atomsProto$DiskSpace.hasSystemAvailableBytes(), atomsProto$DiskSpace.systemAvailableBytes_);
                this.tempAvailableBytes_ = visitor.visitLong(hasTempAvailableBytes(), this.tempAvailableBytes_, atomsProto$DiskSpace.hasTempAvailableBytes(), atomsProto$DiskSpace.tempAvailableBytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DiskSpace.bitField0_;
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
                                this.dataAvailableBytes_ = codedInputStream.readUInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.systemAvailableBytes_ = codedInputStream.readUInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.tempAvailableBytes_ = codedInputStream.readUInt64();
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
                    synchronized (AtomsProto$DiskSpace.class) {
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
        int computeUInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeUInt64Size(1, this.dataAvailableBytes_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(2, this.systemAvailableBytes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeUInt64Size += CodedOutputStream.computeUInt64Size(3, this.tempAvailableBytes_);
        }
        int serializedSize = computeUInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDataAvailableBytes() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSystemAvailableBytes() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTempAvailableBytes() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeUInt64(1, this.dataAvailableBytes_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeUInt64(2, this.systemAvailableBytes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeUInt64(3, this.tempAvailableBytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
