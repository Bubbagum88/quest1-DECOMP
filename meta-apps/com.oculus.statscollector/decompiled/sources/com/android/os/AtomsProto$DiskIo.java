package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DiskIo extends GeneratedMessageLite<AtomsProto$DiskIo, Builder> implements AtomsProto$DiskIoOrBuilder {
    private static final AtomsProto$DiskIo DEFAULT_INSTANCE = new AtomsProto$DiskIo();
    private static volatile Parser<AtomsProto$DiskIo> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private long fgCharsRead_ = 0;
    private long fgCharsWrite_ = 0;
    private long fgBytesRead_ = 0;
    private long fgBytesWrite_ = 0;
    private long bgCharsRead_ = 0;
    private long bgCharsWrite_ = 0;
    private long bgBytesRead_ = 0;
    private long bgBytesWrite_ = 0;
    private long fgFsync_ = 0;
    private long bgFsync_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DiskIo, Builder> implements AtomsProto$DiskIoOrBuilder {
        private Builder() {
            super(AtomsProto$DiskIo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DiskIo() {
    }

    public static AtomsProto$DiskIo getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$DiskIo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DiskIo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DiskIo atomsProto$DiskIo = (AtomsProto$DiskIo) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$DiskIo.hasUid(), atomsProto$DiskIo.uid_);
                this.fgCharsRead_ = visitor.visitLong(hasFgCharsRead(), this.fgCharsRead_, atomsProto$DiskIo.hasFgCharsRead(), atomsProto$DiskIo.fgCharsRead_);
                this.fgCharsWrite_ = visitor.visitLong(hasFgCharsWrite(), this.fgCharsWrite_, atomsProto$DiskIo.hasFgCharsWrite(), atomsProto$DiskIo.fgCharsWrite_);
                this.fgBytesRead_ = visitor.visitLong(hasFgBytesRead(), this.fgBytesRead_, atomsProto$DiskIo.hasFgBytesRead(), atomsProto$DiskIo.fgBytesRead_);
                this.fgBytesWrite_ = visitor.visitLong(hasFgBytesWrite(), this.fgBytesWrite_, atomsProto$DiskIo.hasFgBytesWrite(), atomsProto$DiskIo.fgBytesWrite_);
                this.bgCharsRead_ = visitor.visitLong(hasBgCharsRead(), this.bgCharsRead_, atomsProto$DiskIo.hasBgCharsRead(), atomsProto$DiskIo.bgCharsRead_);
                this.bgCharsWrite_ = visitor.visitLong(hasBgCharsWrite(), this.bgCharsWrite_, atomsProto$DiskIo.hasBgCharsWrite(), atomsProto$DiskIo.bgCharsWrite_);
                this.bgBytesRead_ = visitor.visitLong(hasBgBytesRead(), this.bgBytesRead_, atomsProto$DiskIo.hasBgBytesRead(), atomsProto$DiskIo.bgBytesRead_);
                this.bgBytesWrite_ = visitor.visitLong(hasBgBytesWrite(), this.bgBytesWrite_, atomsProto$DiskIo.hasBgBytesWrite(), atomsProto$DiskIo.bgBytesWrite_);
                this.fgFsync_ = visitor.visitLong(hasFgFsync(), this.fgFsync_, atomsProto$DiskIo.hasFgFsync(), atomsProto$DiskIo.fgFsync_);
                this.bgFsync_ = visitor.visitLong(hasBgFsync(), this.bgFsync_, atomsProto$DiskIo.hasBgFsync(), atomsProto$DiskIo.bgFsync_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DiskIo.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                z = true;
                            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                this.bitField0_ |= 1;
                                this.uid_ = codedInputStream.readInt32();
                            case 16:
                                this.bitField0_ |= 2;
                                this.fgCharsRead_ = codedInputStream.readInt64();
                            case 24:
                                this.bitField0_ |= 4;
                                this.fgCharsWrite_ = codedInputStream.readInt64();
                            case 32:
                                this.bitField0_ |= 8;
                                this.fgBytesRead_ = codedInputStream.readInt64();
                            case 40:
                                this.bitField0_ |= 16;
                                this.fgBytesWrite_ = codedInputStream.readInt64();
                            case 48:
                                this.bitField0_ |= 32;
                                this.bgCharsRead_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.bgCharsWrite_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.bgBytesRead_ = codedInputStream.readInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.bgBytesWrite_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.fgFsync_ = codedInputStream.readInt64();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.bgFsync_ = codedInputStream.readInt64();
                            default:
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                    z = true;
                                }
                        }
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
                    synchronized (AtomsProto$DiskIo.class) {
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

    public long getBgBytesRead() {
        return this.bgBytesRead_;
    }

    public long getBgBytesWrite() {
        return this.bgBytesWrite_;
    }

    public long getFgBytesRead() {
        return this.fgBytesRead_;
    }

    public long getFgBytesWrite() {
        return this.fgBytesWrite_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt64Size(2, this.fgCharsRead_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt64Size(3, this.fgCharsWrite_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.fgBytesRead_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.fgBytesWrite_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.bgCharsRead_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.bgCharsWrite_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.bgBytesRead_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.bgBytesWrite_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt64Size(10, this.fgFsync_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt64Size(11, this.bgFsync_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public int getUid() {
        return this.uid_;
    }

    public boolean hasBgBytesRead() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasBgBytesWrite() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasBgCharsRead() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasBgCharsWrite() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasBgFsync() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasFgBytesRead() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasFgBytesWrite() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasFgCharsRead() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasFgCharsWrite() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasFgFsync() {
        return (this.bitField0_ & 512) == 512;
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
            codedOutputStream.writeInt64(2, this.fgCharsRead_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.fgCharsWrite_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.fgBytesRead_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.fgBytesWrite_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.bgCharsRead_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.bgCharsWrite_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.bgBytesRead_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(9, this.bgBytesWrite_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt64(10, this.fgFsync_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt64(11, this.bgFsync_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
