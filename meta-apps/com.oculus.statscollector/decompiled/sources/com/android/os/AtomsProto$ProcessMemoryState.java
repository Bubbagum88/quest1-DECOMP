package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessMemoryState extends GeneratedMessageLite<AtomsProto$ProcessMemoryState, Builder> implements AtomsProto$ProcessMemoryStateOrBuilder {
    private static final AtomsProto$ProcessMemoryState DEFAULT_INSTANCE = new AtomsProto$ProcessMemoryState();
    private static volatile Parser<AtomsProto$ProcessMemoryState> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private int oomAdjScore_ = 0;
    private long pageFault_ = 0;
    private long pageMajorFault_ = 0;
    private long rssInBytes_ = 0;
    private long cacheInBytes_ = 0;
    private long swapInBytes_ = 0;
    private long rssHighWatermarkInBytes_ = 0;
    private long startTimeNanos_ = 0;
    private int anonRssAndSwapInKilobytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessMemoryState, Builder> implements AtomsProto$ProcessMemoryStateOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessMemoryState.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessMemoryState() {
    }

    public static Parser<AtomsProto$ProcessMemoryState> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessMemoryState();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessMemoryState atomsProto$ProcessMemoryState = (AtomsProto$ProcessMemoryState) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessMemoryState.hasUid(), atomsProto$ProcessMemoryState.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$ProcessMemoryState.hasProcessName(), atomsProto$ProcessMemoryState.processName_);
                this.oomAdjScore_ = visitor.visitInt(hasOomAdjScore(), this.oomAdjScore_, atomsProto$ProcessMemoryState.hasOomAdjScore(), atomsProto$ProcessMemoryState.oomAdjScore_);
                this.pageFault_ = visitor.visitLong(hasPageFault(), this.pageFault_, atomsProto$ProcessMemoryState.hasPageFault(), atomsProto$ProcessMemoryState.pageFault_);
                this.pageMajorFault_ = visitor.visitLong(hasPageMajorFault(), this.pageMajorFault_, atomsProto$ProcessMemoryState.hasPageMajorFault(), atomsProto$ProcessMemoryState.pageMajorFault_);
                this.rssInBytes_ = visitor.visitLong(hasRssInBytes(), this.rssInBytes_, atomsProto$ProcessMemoryState.hasRssInBytes(), atomsProto$ProcessMemoryState.rssInBytes_);
                this.cacheInBytes_ = visitor.visitLong(hasCacheInBytes(), this.cacheInBytes_, atomsProto$ProcessMemoryState.hasCacheInBytes(), atomsProto$ProcessMemoryState.cacheInBytes_);
                this.swapInBytes_ = visitor.visitLong(hasSwapInBytes(), this.swapInBytes_, atomsProto$ProcessMemoryState.hasSwapInBytes(), atomsProto$ProcessMemoryState.swapInBytes_);
                this.rssHighWatermarkInBytes_ = visitor.visitLong(hasRssHighWatermarkInBytes(), this.rssHighWatermarkInBytes_, atomsProto$ProcessMemoryState.hasRssHighWatermarkInBytes(), atomsProto$ProcessMemoryState.rssHighWatermarkInBytes_);
                this.startTimeNanos_ = visitor.visitLong(hasStartTimeNanos(), this.startTimeNanos_, atomsProto$ProcessMemoryState.hasStartTimeNanos(), atomsProto$ProcessMemoryState.startTimeNanos_);
                this.anonRssAndSwapInKilobytes_ = visitor.visitInt(hasAnonRssAndSwapInKilobytes(), this.anonRssAndSwapInKilobytes_, atomsProto$ProcessMemoryState.hasAnonRssAndSwapInKilobytes(), atomsProto$ProcessMemoryState.anonRssAndSwapInKilobytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessMemoryState.bitField0_;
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
                                this.rssHighWatermarkInBytes_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.startTimeNanos_ = codedInputStream.readInt64();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.anonRssAndSwapInKilobytes_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$ProcessMemoryState.class) {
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
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.rssHighWatermarkInBytes_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt64Size(10, this.startTimeNanos_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt32Size(11, this.anonRssAndSwapInKilobytes_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAnonRssAndSwapInKilobytes() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasCacheInBytes() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasOomAdjScore() {
        return (this.bitField0_ & 4) == 4;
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

    @Deprecated
    public boolean hasRssHighWatermarkInBytes() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasRssInBytes() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasStartTimeNanos() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasSwapInBytes() {
        return (this.bitField0_ & 128) == 128;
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
            codedOutputStream.writeInt64(9, this.rssHighWatermarkInBytes_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt64(10, this.startTimeNanos_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.anonRssAndSwapInKilobytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
