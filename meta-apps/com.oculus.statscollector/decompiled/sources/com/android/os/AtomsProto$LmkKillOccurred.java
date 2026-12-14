package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class AtomsProto$LmkKillOccurred extends GeneratedMessageLite<AtomsProto$LmkKillOccurred, Builder> implements AtomsProto$LmkKillOccurredOrBuilder {
    private static final AtomsProto$LmkKillOccurred DEFAULT_INSTANCE = new AtomsProto$LmkKillOccurred();
    private static volatile Parser<AtomsProto$LmkKillOccurred> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private int oomAdjScore_ = 0;
    private long pageFault_ = 0;
    private long pageMajorFault_ = 0;
    private long rssInBytes_ = 0;
    private long cacheInBytes_ = 0;
    private long swapInBytes_ = 0;
    private long processStartTimeNanos_ = 0;
    private int minOomScore_ = 0;
    private int minfree_ = 0;
    private long otherFree_ = 0;
    private long otherFile_ = 0;
    private long pssInBytes_ = 0;
    private String sysMeminfo_ = "";
    private long ussInBytes_ = 0;
    private Internal.ProtobufList<String> foregroundProcesses_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$LmkKillOccurred, Builder> implements AtomsProto$LmkKillOccurredOrBuilder {
        private Builder() {
            super(AtomsProto$LmkKillOccurred.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$LmkKillOccurred() {
    }

    public static AtomsProto$LmkKillOccurred getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$LmkKillOccurred> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$LmkKillOccurred();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.foregroundProcesses_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$LmkKillOccurred atomsProto$LmkKillOccurred = (AtomsProto$LmkKillOccurred) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$LmkKillOccurred.hasUid(), atomsProto$LmkKillOccurred.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$LmkKillOccurred.hasProcessName(), atomsProto$LmkKillOccurred.processName_);
                this.oomAdjScore_ = visitor.visitInt(hasOomAdjScore(), this.oomAdjScore_, atomsProto$LmkKillOccurred.hasOomAdjScore(), atomsProto$LmkKillOccurred.oomAdjScore_);
                this.pageFault_ = visitor.visitLong(hasPageFault(), this.pageFault_, atomsProto$LmkKillOccurred.hasPageFault(), atomsProto$LmkKillOccurred.pageFault_);
                this.pageMajorFault_ = visitor.visitLong(hasPageMajorFault(), this.pageMajorFault_, atomsProto$LmkKillOccurred.hasPageMajorFault(), atomsProto$LmkKillOccurred.pageMajorFault_);
                this.rssInBytes_ = visitor.visitLong(hasRssInBytes(), this.rssInBytes_, atomsProto$LmkKillOccurred.hasRssInBytes(), atomsProto$LmkKillOccurred.rssInBytes_);
                this.cacheInBytes_ = visitor.visitLong(hasCacheInBytes(), this.cacheInBytes_, atomsProto$LmkKillOccurred.hasCacheInBytes(), atomsProto$LmkKillOccurred.cacheInBytes_);
                this.swapInBytes_ = visitor.visitLong(hasSwapInBytes(), this.swapInBytes_, atomsProto$LmkKillOccurred.hasSwapInBytes(), atomsProto$LmkKillOccurred.swapInBytes_);
                this.processStartTimeNanos_ = visitor.visitLong(hasProcessStartTimeNanos(), this.processStartTimeNanos_, atomsProto$LmkKillOccurred.hasProcessStartTimeNanos(), atomsProto$LmkKillOccurred.processStartTimeNanos_);
                this.minOomScore_ = visitor.visitInt(hasMinOomScore(), this.minOomScore_, atomsProto$LmkKillOccurred.hasMinOomScore(), atomsProto$LmkKillOccurred.minOomScore_);
                this.minfree_ = visitor.visitInt(hasMinfree(), this.minfree_, atomsProto$LmkKillOccurred.hasMinfree(), atomsProto$LmkKillOccurred.minfree_);
                this.otherFree_ = visitor.visitLong(hasOtherFree(), this.otherFree_, atomsProto$LmkKillOccurred.hasOtherFree(), atomsProto$LmkKillOccurred.otherFree_);
                this.otherFile_ = visitor.visitLong(hasOtherFile(), this.otherFile_, atomsProto$LmkKillOccurred.hasOtherFile(), atomsProto$LmkKillOccurred.otherFile_);
                this.pssInBytes_ = visitor.visitLong(hasPssInBytes(), this.pssInBytes_, atomsProto$LmkKillOccurred.hasPssInBytes(), atomsProto$LmkKillOccurred.pssInBytes_);
                this.sysMeminfo_ = visitor.visitString(hasSysMeminfo(), this.sysMeminfo_, atomsProto$LmkKillOccurred.hasSysMeminfo(), atomsProto$LmkKillOccurred.sysMeminfo_);
                this.ussInBytes_ = visitor.visitLong(hasUssInBytes(), this.ussInBytes_, atomsProto$LmkKillOccurred.hasUssInBytes(), atomsProto$LmkKillOccurred.ussInBytes_);
                this.foregroundProcesses_ = visitor.visitList(this.foregroundProcesses_, atomsProto$LmkKillOccurred.foregroundProcesses_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$LmkKillOccurred.bitField0_;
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
                            case 18:
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.processName_ = readString;
                            case 24:
                                this.bitField0_ |= 4;
                                this.oomAdjScore_ = codedInputStream.readInt32();
                            case 32:
                                this.bitField0_ |= 8;
                                this.pageFault_ = codedInputStream.readInt64();
                            case 40:
                                this.bitField0_ |= 16;
                                this.pageMajorFault_ = codedInputStream.readInt64();
                            case 48:
                                this.bitField0_ |= 32;
                                this.rssInBytes_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.cacheInBytes_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.swapInBytes_ = codedInputStream.readInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.processStartTimeNanos_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.minOomScore_ = codedInputStream.readInt32();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.minfree_ = codedInputStream.readInt32();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.otherFree_ = codedInputStream.readInt64();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.otherFile_ = codedInputStream.readInt64();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.pssInBytes_ = codedInputStream.readInt64();
                            case 122:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 16384;
                                this.sysMeminfo_ = readString2;
                            case 128:
                                this.bitField0_ |= 32768;
                                this.ussInBytes_ = codedInputStream.readInt64();
                            case 138:
                                String readString3 = codedInputStream.readString();
                                if (!this.foregroundProcesses_.isModifiable()) {
                                    this.foregroundProcesses_ = GeneratedMessageLite.mutableCopy(this.foregroundProcesses_);
                                }
                                this.foregroundProcesses_.add(readString3);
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
                    synchronized (AtomsProto$LmkKillOccurred.class) {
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

    public List<String> getForegroundProcessesList() {
        return this.foregroundProcesses_;
    }

    public int getMinOomScore() {
        return this.minOomScore_;
    }

    public int getMinfree() {
        return this.minfree_;
    }

    public int getOomAdjScore() {
        return this.oomAdjScore_;
    }

    public long getOtherFile() {
        return this.otherFile_;
    }

    public long getOtherFree() {
        return this.otherFree_;
    }

    public String getProcessName() {
        return this.processName_;
    }

    public long getPssInBytes() {
        return this.pssInBytes_;
    }

    public long getRssInBytes() {
        return this.rssInBytes_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt32Size(1, this.uid_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.oomAdjScore_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.pageFault_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.pageMajorFault_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.rssInBytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.cacheInBytes_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.swapInBytes_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.processStartTimeNanos_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt32Size(10, this.minOomScore_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt32Size(11, this.minfree_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt32Size += CodedOutputStream.computeInt64Size(12, this.otherFree_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt32Size += CodedOutputStream.computeInt64Size(13, this.otherFile_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeInt32Size += CodedOutputStream.computeInt64Size(14, this.pssInBytes_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeInt32Size += CodedOutputStream.computeStringSize(15, getSysMeminfo());
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeInt32Size += CodedOutputStream.computeInt64Size(16, this.ussInBytes_);
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.foregroundProcesses_.size(); i3++) {
            i2 += CodedOutputStream.computeStringSizeNoTag(this.foregroundProcesses_.get(i3));
        }
        int size = computeInt32Size + i2 + (getForegroundProcessesList().size() * 2) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = size;
        return size;
    }

    public String getSysMeminfo() {
        return this.sysMeminfo_;
    }

    public int getUid() {
        return this.uid_;
    }

    public long getUssInBytes() {
        return this.ussInBytes_;
    }

    public boolean hasCacheInBytes() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasMinOomScore() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasMinfree() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasOomAdjScore() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasOtherFile() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasOtherFree() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasPageFault() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasPageMajorFault() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasProcessStartTimeNanos() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasPssInBytes() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasRssInBytes() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasSwapInBytes() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasSysMeminfo() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUssInBytes() {
        return (this.bitField0_ & 32768) == 32768;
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
            codedOutputStream.writeInt32(3, this.oomAdjScore_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.pageFault_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.pageMajorFault_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.rssInBytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.cacheInBytes_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.swapInBytes_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(9, this.processStartTimeNanos_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.minOomScore_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.minfree_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt64(12, this.otherFree_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt64(13, this.otherFile_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt64(14, this.pssInBytes_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeString(15, getSysMeminfo());
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeInt64(16, this.ussInBytes_);
        }
        for (int i = 0; i < this.foregroundProcesses_.size(); i++) {
            codedOutputStream.writeString(17, this.foregroundProcesses_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
