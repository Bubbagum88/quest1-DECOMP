package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class StatsLog$GaugeBucketInfo extends GeneratedMessageLite<StatsLog$GaugeBucketInfo, Builder> implements StatsLog$GaugeBucketInfoOrBuilder {
    private static final StatsLog$GaugeBucketInfo DEFAULT_INSTANCE = new StatsLog$GaugeBucketInfo();
    private static volatile Parser<StatsLog$GaugeBucketInfo> PARSER;
    private int bitField0_;
    private long startBucketElapsedNanos_ = 0;
    private long endBucketElapsedNanos_ = 0;
    private Internal.ProtobufList<AtomsProto$Atom> atom_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.LongList elapsedTimestampNanos_ = GeneratedMessageLite.emptyLongList();
    private Internal.LongList wallClockTimestampNanos_ = GeneratedMessageLite.emptyLongList();
    private long bucketNum_ = 0;
    private long startBucketElapsedMillis_ = 0;
    private long endBucketElapsedMillis_ = 0;

    private StatsLog$GaugeBucketInfo() {
    }

    public boolean hasStartBucketElapsedNanos() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasEndBucketElapsedNanos() {
        return (this.bitField0_ & 2) == 2;
    }

    public List<Long> getElapsedTimestampNanosList() {
        return this.elapsedTimestampNanos_;
    }

    @Deprecated
    public List<Long> getWallClockTimestampNanosList() {
        return this.wallClockTimestampNanos_;
    }

    public boolean hasBucketNum() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasStartBucketElapsedMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasEndBucketElapsedMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.startBucketElapsedNanos_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.endBucketElapsedNanos_);
        }
        for (int i = 0; i < this.atom_.size(); i++) {
            codedOutputStream.writeMessage(3, this.atom_.get(i));
        }
        for (int i2 = 0; i2 < this.elapsedTimestampNanos_.size(); i2++) {
            codedOutputStream.writeInt64(4, this.elapsedTimestampNanos_.getLong(i2));
        }
        for (int i3 = 0; i3 < this.wallClockTimestampNanos_.size(); i3++) {
            codedOutputStream.writeInt64(5, this.wallClockTimestampNanos_.getLong(i3));
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(6, this.bucketNum_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(7, this.startBucketElapsedMillis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(8, this.endBucketElapsedMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt64Size(1, this.startBucketElapsedNanos_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.endBucketElapsedNanos_);
        }
        int i2 = computeInt64Size;
        for (int i3 = 0; i3 < this.atom_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(3, this.atom_.get(i3));
        }
        int i4 = 0;
        for (int i5 = 0; i5 < this.elapsedTimestampNanos_.size(); i5++) {
            i4 += CodedOutputStream.computeInt64SizeNoTag(this.elapsedTimestampNanos_.getLong(i5));
        }
        int size = i2 + i4 + (getElapsedTimestampNanosList().size() * 1);
        int i6 = 0;
        for (int i7 = 0; i7 < this.wallClockTimestampNanos_.size(); i7++) {
            i6 += CodedOutputStream.computeInt64SizeNoTag(this.wallClockTimestampNanos_.getLong(i7));
        }
        int size2 = size + i6 + (getWallClockTimestampNanosList().size() * 1);
        if ((this.bitField0_ & 4) == 4) {
            size2 += CodedOutputStream.computeInt64Size(6, this.bucketNum_);
        }
        if ((this.bitField0_ & 8) == 8) {
            size2 += CodedOutputStream.computeInt64Size(7, this.startBucketElapsedMillis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            size2 += CodedOutputStream.computeInt64Size(8, this.endBucketElapsedMillis_);
        }
        int serializedSize = size2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$GaugeBucketInfo, Builder> implements StatsLog$GaugeBucketInfoOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$GaugeBucketInfo.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$GaugeBucketInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.atom_.makeImmutable();
                this.elapsedTimestampNanos_.makeImmutable();
                this.wallClockTimestampNanos_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$GaugeBucketInfo statsLog$GaugeBucketInfo = (StatsLog$GaugeBucketInfo) obj2;
                this.startBucketElapsedNanos_ = visitor.visitLong(hasStartBucketElapsedNanos(), this.startBucketElapsedNanos_, statsLog$GaugeBucketInfo.hasStartBucketElapsedNanos(), statsLog$GaugeBucketInfo.startBucketElapsedNanos_);
                this.endBucketElapsedNanos_ = visitor.visitLong(hasEndBucketElapsedNanos(), this.endBucketElapsedNanos_, statsLog$GaugeBucketInfo.hasEndBucketElapsedNanos(), statsLog$GaugeBucketInfo.endBucketElapsedNanos_);
                this.atom_ = visitor.visitList(this.atom_, statsLog$GaugeBucketInfo.atom_);
                this.elapsedTimestampNanos_ = visitor.visitLongList(this.elapsedTimestampNanos_, statsLog$GaugeBucketInfo.elapsedTimestampNanos_);
                this.wallClockTimestampNanos_ = visitor.visitLongList(this.wallClockTimestampNanos_, statsLog$GaugeBucketInfo.wallClockTimestampNanos_);
                this.bucketNum_ = visitor.visitLong(hasBucketNum(), this.bucketNum_, statsLog$GaugeBucketInfo.hasBucketNum(), statsLog$GaugeBucketInfo.bucketNum_);
                this.startBucketElapsedMillis_ = visitor.visitLong(hasStartBucketElapsedMillis(), this.startBucketElapsedMillis_, statsLog$GaugeBucketInfo.hasStartBucketElapsedMillis(), statsLog$GaugeBucketInfo.startBucketElapsedMillis_);
                this.endBucketElapsedMillis_ = visitor.visitLong(hasEndBucketElapsedMillis(), this.endBucketElapsedMillis_, statsLog$GaugeBucketInfo.hasEndBucketElapsedMillis(), statsLog$GaugeBucketInfo.endBucketElapsedMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsLog$GaugeBucketInfo.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                z = true;
                            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                this.bitField0_ |= 1;
                                this.startBucketElapsedNanos_ = codedInputStream.readInt64();
                            case 16:
                                this.bitField0_ |= 2;
                                this.endBucketElapsedNanos_ = codedInputStream.readInt64();
                            case 26:
                                if (!this.atom_.isModifiable()) {
                                    this.atom_ = GeneratedMessageLite.mutableCopy(this.atom_);
                                }
                                this.atom_.add((AtomsProto$Atom) codedInputStream.readMessage(AtomsProto$Atom.parser(), extensionRegistryLite));
                            case 32:
                                if (!this.elapsedTimestampNanos_.isModifiable()) {
                                    this.elapsedTimestampNanos_ = GeneratedMessageLite.mutableCopy(this.elapsedTimestampNanos_);
                                }
                                this.elapsedTimestampNanos_.addLong(codedInputStream.readInt64());
                            case 34:
                                int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                if (!this.elapsedTimestampNanos_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                    this.elapsedTimestampNanos_ = GeneratedMessageLite.mutableCopy(this.elapsedTimestampNanos_);
                                }
                                while (codedInputStream.getBytesUntilLimit() > 0) {
                                    this.elapsedTimestampNanos_.addLong(codedInputStream.readInt64());
                                }
                                codedInputStream.popLimit(pushLimit);
                                break;
                            case 40:
                                if (!this.wallClockTimestampNanos_.isModifiable()) {
                                    this.wallClockTimestampNanos_ = GeneratedMessageLite.mutableCopy(this.wallClockTimestampNanos_);
                                }
                                this.wallClockTimestampNanos_.addLong(codedInputStream.readInt64());
                            case 42:
                                int pushLimit2 = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                if (!this.wallClockTimestampNanos_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                    this.wallClockTimestampNanos_ = GeneratedMessageLite.mutableCopy(this.wallClockTimestampNanos_);
                                }
                                while (codedInputStream.getBytesUntilLimit() > 0) {
                                    this.wallClockTimestampNanos_.addLong(codedInputStream.readInt64());
                                }
                                codedInputStream.popLimit(pushLimit2);
                                break;
                            case 48:
                                this.bitField0_ |= 4;
                                this.bucketNum_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 8;
                                this.startBucketElapsedMillis_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 16;
                                this.endBucketElapsedMillis_ = codedInputStream.readInt64();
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
                    synchronized (StatsLog$GaugeBucketInfo.class) {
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

    public static Parser<StatsLog$GaugeBucketInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
