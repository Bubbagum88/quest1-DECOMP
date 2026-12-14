package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$NativeProcessMemoryState extends GeneratedMessageLite<AtomsProto$NativeProcessMemoryState, Builder> implements AtomsProto$NativeProcessMemoryStateOrBuilder {
    private static final AtomsProto$NativeProcessMemoryState DEFAULT_INSTANCE = new AtomsProto$NativeProcessMemoryState();
    private static volatile Parser<AtomsProto$NativeProcessMemoryState> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private long pageFault_ = 0;
    private long pageMajorFault_ = 0;
    private long rssInBytes_ = 0;
    private long rssHighWatermarkInBytes_ = 0;
    private long startTimeNanos_ = 0;
    private long swapInBytes_ = 0;
    private int anonRssAndSwapInKilobytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$NativeProcessMemoryState, Builder> implements AtomsProto$NativeProcessMemoryStateOrBuilder {
        private Builder() {
            super(AtomsProto$NativeProcessMemoryState.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$NativeProcessMemoryState() {
    }

    public static Parser<AtomsProto$NativeProcessMemoryState> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$NativeProcessMemoryState();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$NativeProcessMemoryState atomsProto$NativeProcessMemoryState = (AtomsProto$NativeProcessMemoryState) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$NativeProcessMemoryState.hasUid(), atomsProto$NativeProcessMemoryState.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$NativeProcessMemoryState.hasProcessName(), atomsProto$NativeProcessMemoryState.processName_);
                this.pageFault_ = visitor.visitLong(hasPageFault(), this.pageFault_, atomsProto$NativeProcessMemoryState.hasPageFault(), atomsProto$NativeProcessMemoryState.pageFault_);
                this.pageMajorFault_ = visitor.visitLong(hasPageMajorFault(), this.pageMajorFault_, atomsProto$NativeProcessMemoryState.hasPageMajorFault(), atomsProto$NativeProcessMemoryState.pageMajorFault_);
                this.rssInBytes_ = visitor.visitLong(hasRssInBytes(), this.rssInBytes_, atomsProto$NativeProcessMemoryState.hasRssInBytes(), atomsProto$NativeProcessMemoryState.rssInBytes_);
                this.rssHighWatermarkInBytes_ = visitor.visitLong(hasRssHighWatermarkInBytes(), this.rssHighWatermarkInBytes_, atomsProto$NativeProcessMemoryState.hasRssHighWatermarkInBytes(), atomsProto$NativeProcessMemoryState.rssHighWatermarkInBytes_);
                this.startTimeNanos_ = visitor.visitLong(hasStartTimeNanos(), this.startTimeNanos_, atomsProto$NativeProcessMemoryState.hasStartTimeNanos(), atomsProto$NativeProcessMemoryState.startTimeNanos_);
                this.swapInBytes_ = visitor.visitLong(hasSwapInBytes(), this.swapInBytes_, atomsProto$NativeProcessMemoryState.hasSwapInBytes(), atomsProto$NativeProcessMemoryState.swapInBytes_);
                this.anonRssAndSwapInKilobytes_ = visitor.visitInt(hasAnonRssAndSwapInKilobytes(), this.anonRssAndSwapInKilobytes_, atomsProto$NativeProcessMemoryState.hasAnonRssAndSwapInKilobytes(), atomsProto$NativeProcessMemoryState.anonRssAndSwapInKilobytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$NativeProcessMemoryState.bitField0_;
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
                                this.pageFault_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.pageMajorFault_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.rssInBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.rssHighWatermarkInBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.startTimeNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 64) {
                                this.bitField0_ |= 128;
                                this.swapInBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 72) {
                                this.bitField0_ |= 256;
                                this.anonRssAndSwapInKilobytes_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$NativeProcessMemoryState.class) {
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
            computeInt32Size += CodedOutputStream.computeInt64Size(3, this.pageFault_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.pageMajorFault_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.rssInBytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.rssHighWatermarkInBytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.startTimeNanos_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.swapInBytes_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt32Size(9, this.anonRssAndSwapInKilobytes_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAnonRssAndSwapInKilobytes() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasPageFault() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasPageMajorFault() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    @Deprecated
    public boolean hasRssHighWatermarkInBytes() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasRssInBytes() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasStartTimeNanos() {
        return (this.bitField0_ & 64) == 64;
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
            codedOutputStream.writeInt64(3, this.pageFault_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.pageMajorFault_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.rssInBytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.rssHighWatermarkInBytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.startTimeNanos_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.swapInBytes_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.anonRssAndSwapInKilobytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
