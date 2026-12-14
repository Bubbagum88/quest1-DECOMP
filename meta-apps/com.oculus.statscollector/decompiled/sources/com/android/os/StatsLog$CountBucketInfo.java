package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsLog$CountBucketInfo extends GeneratedMessageLite<StatsLog$CountBucketInfo, Builder> implements StatsLog$CountBucketInfoOrBuilder {
    private static final StatsLog$CountBucketInfo DEFAULT_INSTANCE = new StatsLog$CountBucketInfo();
    private static volatile Parser<StatsLog$CountBucketInfo> PARSER;
    private int bitField0_;
    private long startBucketElapsedNanos_ = 0;
    private long endBucketElapsedNanos_ = 0;
    private long count_ = 0;
    private long bucketNum_ = 0;
    private long startBucketElapsedMillis_ = 0;
    private long endBucketElapsedMillis_ = 0;

    private StatsLog$CountBucketInfo() {
    }

    public boolean hasStartBucketElapsedNanos() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasEndBucketElapsedNanos() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasCount() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasBucketNum() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasStartBucketElapsedMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasEndBucketElapsedMillis() {
        return (this.bitField0_ & 32) == 32;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.startBucketElapsedNanos_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.endBucketElapsedNanos_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.count_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.bucketNum_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.startBucketElapsedMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.endBucketElapsedMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.startBucketElapsedNanos_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.endBucketElapsedNanos_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.count_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeInt64Size(4, this.bucketNum_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeInt64Size(5, this.startBucketElapsedMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeInt64Size(6, this.endBucketElapsedMillis_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$CountBucketInfo, Builder> implements StatsLog$CountBucketInfoOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$CountBucketInfo.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$CountBucketInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$CountBucketInfo statsLog$CountBucketInfo = (StatsLog$CountBucketInfo) obj2;
                this.startBucketElapsedNanos_ = visitor.visitLong(hasStartBucketElapsedNanos(), this.startBucketElapsedNanos_, statsLog$CountBucketInfo.hasStartBucketElapsedNanos(), statsLog$CountBucketInfo.startBucketElapsedNanos_);
                this.endBucketElapsedNanos_ = visitor.visitLong(hasEndBucketElapsedNanos(), this.endBucketElapsedNanos_, statsLog$CountBucketInfo.hasEndBucketElapsedNanos(), statsLog$CountBucketInfo.endBucketElapsedNanos_);
                this.count_ = visitor.visitLong(hasCount(), this.count_, statsLog$CountBucketInfo.hasCount(), statsLog$CountBucketInfo.count_);
                this.bucketNum_ = visitor.visitLong(hasBucketNum(), this.bucketNum_, statsLog$CountBucketInfo.hasBucketNum(), statsLog$CountBucketInfo.bucketNum_);
                this.startBucketElapsedMillis_ = visitor.visitLong(hasStartBucketElapsedMillis(), this.startBucketElapsedMillis_, statsLog$CountBucketInfo.hasStartBucketElapsedMillis(), statsLog$CountBucketInfo.startBucketElapsedMillis_);
                this.endBucketElapsedMillis_ = visitor.visitLong(hasEndBucketElapsedMillis(), this.endBucketElapsedMillis_, statsLog$CountBucketInfo.hasEndBucketElapsedMillis(), statsLog$CountBucketInfo.endBucketElapsedMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsLog$CountBucketInfo.bitField0_;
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
                                this.startBucketElapsedNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.endBucketElapsedNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.count_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.bucketNum_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.startBucketElapsedMillis_ = codedInputStream.readInt64();
                            } else if (readTag != 48) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                this.bitField0_ |= 32;
                                this.endBucketElapsedMillis_ = codedInputStream.readInt64();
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
                    synchronized (StatsLog$CountBucketInfo.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static Parser<StatsLog$CountBucketInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
