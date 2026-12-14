package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AppStartMemoryStateCaptured extends GeneratedMessageLite<AtomsProto$AppStartMemoryStateCaptured, Builder> implements AtomsProto$AppStartMemoryStateCapturedOrBuilder {
    private static final AtomsProto$AppStartMemoryStateCaptured DEFAULT_INSTANCE = new AtomsProto$AppStartMemoryStateCaptured();
    private static volatile Parser<AtomsProto$AppStartMemoryStateCaptured> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private String activityName_ = "";
    private long pageFault_ = 0;
    private long pageMajorFault_ = 0;
    private long rssInBytes_ = 0;
    private long cacheInBytes_ = 0;
    private long swapInBytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppStartMemoryStateCaptured, Builder> implements AtomsProto$AppStartMemoryStateCapturedOrBuilder {
        private Builder() {
            super(AtomsProto$AppStartMemoryStateCaptured.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppStartMemoryStateCaptured() {
    }

    public static Parser<AtomsProto$AppStartMemoryStateCaptured> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppStartMemoryStateCaptured();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppStartMemoryStateCaptured atomsProto$AppStartMemoryStateCaptured = (AtomsProto$AppStartMemoryStateCaptured) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$AppStartMemoryStateCaptured.hasUid(), atomsProto$AppStartMemoryStateCaptured.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$AppStartMemoryStateCaptured.hasProcessName(), atomsProto$AppStartMemoryStateCaptured.processName_);
                this.activityName_ = visitor.visitString(hasActivityName(), this.activityName_, atomsProto$AppStartMemoryStateCaptured.hasActivityName(), atomsProto$AppStartMemoryStateCaptured.activityName_);
                this.pageFault_ = visitor.visitLong(hasPageFault(), this.pageFault_, atomsProto$AppStartMemoryStateCaptured.hasPageFault(), atomsProto$AppStartMemoryStateCaptured.pageFault_);
                this.pageMajorFault_ = visitor.visitLong(hasPageMajorFault(), this.pageMajorFault_, atomsProto$AppStartMemoryStateCaptured.hasPageMajorFault(), atomsProto$AppStartMemoryStateCaptured.pageMajorFault_);
                this.rssInBytes_ = visitor.visitLong(hasRssInBytes(), this.rssInBytes_, atomsProto$AppStartMemoryStateCaptured.hasRssInBytes(), atomsProto$AppStartMemoryStateCaptured.rssInBytes_);
                this.cacheInBytes_ = visitor.visitLong(hasCacheInBytes(), this.cacheInBytes_, atomsProto$AppStartMemoryStateCaptured.hasCacheInBytes(), atomsProto$AppStartMemoryStateCaptured.cacheInBytes_);
                this.swapInBytes_ = visitor.visitLong(hasSwapInBytes(), this.swapInBytes_, atomsProto$AppStartMemoryStateCaptured.hasSwapInBytes(), atomsProto$AppStartMemoryStateCaptured.swapInBytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppStartMemoryStateCaptured.bitField0_;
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
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.activityName_ = readString2;
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.pageFault_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.pageMajorFault_ = codedInputStream.readInt64();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.rssInBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.cacheInBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 64) {
                                this.bitField0_ |= 128;
                                this.swapInBytes_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$AppStartMemoryStateCaptured.class) {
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

    public String getActivityName() {
        return this.activityName_;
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
            computeInt32Size += CodedOutputStream.computeStringSize(3, getActivityName());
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
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasActivityName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasCacheInBytes() {
        return (this.bitField0_ & 64) == 64;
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

    public boolean hasRssInBytes() {
        return (this.bitField0_ & 32) == 32;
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
            codedOutputStream.writeString(3, getActivityName());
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
        this.unknownFields.writeTo(codedOutputStream);
    }
}
