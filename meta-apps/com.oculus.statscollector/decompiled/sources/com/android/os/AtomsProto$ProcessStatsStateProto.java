package com.android.os;

import android.service.procstats.MemoryState;
import android.service.procstats.ProcessState;
import android.service.procstats.ScreenState;
import com.android.os.AtomsProto$AggStats;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessStatsStateProto extends GeneratedMessageLite<AtomsProto$ProcessStatsStateProto, Builder> implements AtomsProto$ProcessStatsStateProtoOrBuilder {
    private static final AtomsProto$ProcessStatsStateProto DEFAULT_INSTANCE = new AtomsProto$ProcessStatsStateProto();
    private static volatile Parser<AtomsProto$ProcessStatsStateProto> PARSER;
    private int bitField0_;
    private AtomsProto$AggStats pss_;
    private AtomsProto$AggStats rss_;
    private AtomsProto$AggStats uss_;
    private int screenState_ = 0;
    private int memoryState_ = 0;
    private int processState_ = 0;
    private long durationMillis_ = 0;
    private long realtimeDurationMillis_ = 0;
    private int sampleSize_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessStatsStateProto, Builder> implements AtomsProto$ProcessStatsStateProtoOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessStatsStateProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessStatsStateProto() {
    }

    public static AtomsProto$ProcessStatsStateProto getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$ProcessStatsStateProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        int i;
        int i2;
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessStatsStateProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessStatsStateProto atomsProto$ProcessStatsStateProto = (AtomsProto$ProcessStatsStateProto) obj2;
                this.screenState_ = visitor.visitInt(hasScreenState(), this.screenState_, atomsProto$ProcessStatsStateProto.hasScreenState(), atomsProto$ProcessStatsStateProto.screenState_);
                this.memoryState_ = visitor.visitInt(hasMemoryState(), this.memoryState_, atomsProto$ProcessStatsStateProto.hasMemoryState(), atomsProto$ProcessStatsStateProto.memoryState_);
                this.processState_ = visitor.visitInt(hasProcessState(), this.processState_, atomsProto$ProcessStatsStateProto.hasProcessState(), atomsProto$ProcessStatsStateProto.processState_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, atomsProto$ProcessStatsStateProto.hasDurationMillis(), atomsProto$ProcessStatsStateProto.durationMillis_);
                this.realtimeDurationMillis_ = visitor.visitLong(hasRealtimeDurationMillis(), this.realtimeDurationMillis_, atomsProto$ProcessStatsStateProto.hasRealtimeDurationMillis(), atomsProto$ProcessStatsStateProto.realtimeDurationMillis_);
                this.sampleSize_ = visitor.visitInt(hasSampleSize(), this.sampleSize_, atomsProto$ProcessStatsStateProto.hasSampleSize(), atomsProto$ProcessStatsStateProto.sampleSize_);
                this.pss_ = (AtomsProto$AggStats) visitor.visitMessage(this.pss_, atomsProto$ProcessStatsStateProto.pss_);
                this.uss_ = (AtomsProto$AggStats) visitor.visitMessage(this.uss_, atomsProto$ProcessStatsStateProto.uss_);
                this.rss_ = (AtomsProto$AggStats) visitor.visitMessage(this.rss_, atomsProto$ProcessStatsStateProto.rss_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessStatsStateProto.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (ScreenState.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.screenState_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (MemoryState.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.memoryState_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (ProcessState.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(3, readEnum3);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.processState_ = readEnum3;
                                }
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.durationMillis_ = codedInputStream.readInt64();
                            } else if (readTag != 40) {
                                if (readTag == 50) {
                                    i = 64;
                                    AtomsProto$AggStats.Builder builder = (this.bitField0_ & 64) == 64 ? this.pss_.toBuilder() : null;
                                    this.pss_ = (AtomsProto$AggStats) codedInputStream.readMessage(AtomsProto$AggStats.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((AtomsProto$AggStats.Builder) this.pss_);
                                        this.pss_ = builder.buildPartial();
                                    }
                                    i2 = this.bitField0_;
                                } else if (readTag == 58) {
                                    i = 128;
                                    AtomsProto$AggStats.Builder builder2 = (this.bitField0_ & 128) == 128 ? this.uss_.toBuilder() : null;
                                    this.uss_ = (AtomsProto$AggStats) codedInputStream.readMessage(AtomsProto$AggStats.parser(), extensionRegistryLite);
                                    if (builder2 != null) {
                                        builder2.mergeFrom((AtomsProto$AggStats.Builder) this.uss_);
                                        this.uss_ = builder2.buildPartial();
                                    }
                                    i2 = this.bitField0_;
                                } else if (readTag == 66) {
                                    i = 256;
                                    AtomsProto$AggStats.Builder builder3 = (this.bitField0_ & 256) == 256 ? this.rss_.toBuilder() : null;
                                    this.rss_ = (AtomsProto$AggStats) codedInputStream.readMessage(AtomsProto$AggStats.parser(), extensionRegistryLite);
                                    if (builder3 != null) {
                                        builder3.mergeFrom((AtomsProto$AggStats.Builder) this.rss_);
                                        this.rss_ = builder3.buildPartial();
                                    }
                                    i2 = this.bitField0_;
                                } else if (readTag == 72) {
                                    this.bitField0_ |= 16;
                                    this.realtimeDurationMillis_ = codedInputStream.readInt64();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                                this.bitField0_ = i2 | i;
                            } else {
                                this.bitField0_ |= 32;
                                this.sampleSize_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$ProcessStatsStateProto.class) {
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

    public AtomsProto$AggStats getPss() {
        AtomsProto$AggStats atomsProto$AggStats = this.pss_;
        return atomsProto$AggStats == null ? AtomsProto$AggStats.getDefaultInstance() : atomsProto$AggStats;
    }

    public AtomsProto$AggStats getRss() {
        AtomsProto$AggStats atomsProto$AggStats = this.rss_;
        return atomsProto$AggStats == null ? AtomsProto$AggStats.getDefaultInstance() : atomsProto$AggStats;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.screenState_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.memoryState_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeEnumSize(3, this.processState_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeInt64Size(4, this.durationMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeInt32Size(5, this.sampleSize_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeMessageSize(6, getPss());
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeMessageSize(7, getUss());
        }
        if ((this.bitField0_ & 256) == 256) {
            computeEnumSize += CodedOutputStream.computeMessageSize(8, getRss());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeInt64Size(9, this.realtimeDurationMillis_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public AtomsProto$AggStats getUss() {
        AtomsProto$AggStats atomsProto$AggStats = this.uss_;
        return atomsProto$AggStats == null ? AtomsProto$AggStats.getDefaultInstance() : atomsProto$AggStats;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasMemoryState() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasProcessState() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasRealtimeDurationMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasSampleSize() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasScreenState() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.screenState_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.memoryState_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.processState_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.durationMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(5, this.sampleSize_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeMessage(6, getPss());
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeMessage(7, getUss());
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeMessage(8, getRss());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(9, this.realtimeDurationMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
