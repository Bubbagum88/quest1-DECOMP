package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$FieldMatcher;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsdConfigProto$ValueMetric extends GeneratedMessageLite<StatsdConfigProto$ValueMetric, Builder> implements StatsdConfigProto$ValueMetricOrBuilder {
    private static final StatsdConfigProto$ValueMetric DEFAULT_INSTANCE = new StatsdConfigProto$ValueMetric();
    private static volatile Parser<StatsdConfigProto$ValueMetric> PARSER;
    private int bitField0_;
    private StatsdConfigProto$FieldMatcher dimensionsInCondition_;
    private StatsdConfigProto$FieldMatcher dimensionsInWhat_;
    private StatsdConfigProto$FieldMatcher valueField_;
    private long id_ = 0;
    private long what_ = 0;
    private long condition_ = 0;
    private int bucket_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$MetricConditionLink> links_ = GeneratedMessageLite.emptyProtobufList();
    private int aggregationType_ = 1;
    private long minBucketSizeNanos_ = 0;
    private boolean useAbsoluteValueOnReset_ = false;
    private boolean useDiff_ = false;
    private boolean useZeroDefaultBase_ = false;
    private int valueDirection_ = 1;
    private boolean skipZeroDiffOutput_ = true;
    private int maxPullDelaySec_ = 10;
    private boolean splitBucketForAppUpgrade_ = true;

    private StatsdConfigProto$ValueMetric() {
    }

    public enum AggregationType implements Internal.EnumLite {
        SUM(1),
        MIN(2),
        MAX(3),
        AVG(4);

        private static final Internal.EnumLiteMap<AggregationType> internalValueMap = new Internal.EnumLiteMap<AggregationType>() { // from class: com.android.internal.os.StatsdConfigProto.ValueMetric.AggregationType.1
        };
        private final int value;

        public static AggregationType forNumber(int i) {
            if (i == 1) {
                return SUM;
            }
            if (i == 2) {
                return MIN;
            }
            if (i == 3) {
                return MAX;
            }
            if (i != 4) {
                return null;
            }
            return AVG;
        }

        AggregationType(int i) {
            this.value = i;
        }
    }

    public enum ValueDirection implements Internal.EnumLite {
        UNKNOWN(0),
        INCREASING(1),
        DECREASING(2),
        ANY(3);

        private static final Internal.EnumLiteMap<ValueDirection> internalValueMap = new Internal.EnumLiteMap<ValueDirection>() { // from class: com.android.internal.os.StatsdConfigProto.ValueMetric.ValueDirection.1
        };
        private final int value;

        public static ValueDirection forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return INCREASING;
            }
            if (i == 2) {
                return DECREASING;
            }
            if (i != 3) {
                return null;
            }
            return ANY;
        }

        ValueDirection(int i) {
            this.value = i;
        }
    }

    public boolean hasId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasWhat() {
        return (this.bitField0_ & 2) == 2;
    }

    public StatsdConfigProto$FieldMatcher getValueField() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.valueField_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    public boolean hasCondition() {
        return (this.bitField0_ & 8) == 8;
    }

    public StatsdConfigProto$FieldMatcher getDimensionsInWhat() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.dimensionsInWhat_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    public StatsdConfigProto$FieldMatcher getDimensionsInCondition() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.dimensionsInCondition_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    public boolean hasBucket() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasAggregationType() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasMinBucketSizeNanos() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasUseAbsoluteValueOnReset() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasUseDiff() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasUseZeroDefaultBase() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasValueDirection() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasSkipZeroDiffOutput() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasMaxPullDelaySec() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasSplitBucketForAppUpgrade() {
        return (this.bitField0_ & 32768) == 32768;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.id_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.what_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeMessage(3, getValueField());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.condition_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeMessage(5, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeEnum(6, this.bucket_);
        }
        for (int i = 0; i < this.links_.size(); i++) {
            codedOutputStream.writeMessage(7, this.links_.get(i));
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeEnum(8, this.aggregationType_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeMessage(9, getDimensionsInCondition());
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(10, this.minBucketSizeNanos_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeBool(11, this.useAbsoluteValueOnReset_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeBool(12, this.useDiff_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeEnum(13, this.valueDirection_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeBool(14, this.skipZeroDiffOutput_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeBool(15, this.useZeroDefaultBase_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt32(16, this.maxPullDelaySec_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeBool(17, this.splitBucketForAppUpgrade_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt64Size(1, this.id_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.what_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeMessageSize(3, getValueField());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeInt64Size(4, this.condition_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeMessageSize(5, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt64Size += CodedOutputStream.computeEnumSize(6, this.bucket_);
        }
        for (int i2 = 0; i2 < this.links_.size(); i2++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(7, this.links_.get(i2));
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt64Size += CodedOutputStream.computeEnumSize(8, this.aggregationType_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeMessageSize(9, getDimensionsInCondition());
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt64Size += CodedOutputStream.computeInt64Size(10, this.minBucketSizeNanos_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt64Size += CodedOutputStream.computeBoolSize(11, this.useAbsoluteValueOnReset_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt64Size += CodedOutputStream.computeBoolSize(12, this.useDiff_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt64Size += CodedOutputStream.computeEnumSize(13, this.valueDirection_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeInt64Size += CodedOutputStream.computeBoolSize(14, this.skipZeroDiffOutput_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt64Size += CodedOutputStream.computeBoolSize(15, this.useZeroDefaultBase_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeInt64Size += CodedOutputStream.computeInt32Size(16, this.maxPullDelaySec_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeInt64Size += CodedOutputStream.computeBoolSize(17, this.splitBucketForAppUpgrade_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$ValueMetric, Builder> implements StatsdConfigProto$ValueMetricOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$ValueMetric.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$ValueMetric();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.links_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$ValueMetric statsdConfigProto$ValueMetric = (StatsdConfigProto$ValueMetric) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$ValueMetric.hasId(), statsdConfigProto$ValueMetric.id_);
                this.what_ = visitor.visitLong(hasWhat(), this.what_, statsdConfigProto$ValueMetric.hasWhat(), statsdConfigProto$ValueMetric.what_);
                this.valueField_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.valueField_, statsdConfigProto$ValueMetric.valueField_);
                this.condition_ = visitor.visitLong(hasCondition(), this.condition_, statsdConfigProto$ValueMetric.hasCondition(), statsdConfigProto$ValueMetric.condition_);
                this.dimensionsInWhat_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensionsInWhat_, statsdConfigProto$ValueMetric.dimensionsInWhat_);
                this.dimensionsInCondition_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensionsInCondition_, statsdConfigProto$ValueMetric.dimensionsInCondition_);
                this.bucket_ = visitor.visitInt(hasBucket(), this.bucket_, statsdConfigProto$ValueMetric.hasBucket(), statsdConfigProto$ValueMetric.bucket_);
                this.links_ = visitor.visitList(this.links_, statsdConfigProto$ValueMetric.links_);
                this.aggregationType_ = visitor.visitInt(hasAggregationType(), this.aggregationType_, statsdConfigProto$ValueMetric.hasAggregationType(), statsdConfigProto$ValueMetric.aggregationType_);
                this.minBucketSizeNanos_ = visitor.visitLong(hasMinBucketSizeNanos(), this.minBucketSizeNanos_, statsdConfigProto$ValueMetric.hasMinBucketSizeNanos(), statsdConfigProto$ValueMetric.minBucketSizeNanos_);
                this.useAbsoluteValueOnReset_ = visitor.visitBoolean(hasUseAbsoluteValueOnReset(), this.useAbsoluteValueOnReset_, statsdConfigProto$ValueMetric.hasUseAbsoluteValueOnReset(), statsdConfigProto$ValueMetric.useAbsoluteValueOnReset_);
                this.useDiff_ = visitor.visitBoolean(hasUseDiff(), this.useDiff_, statsdConfigProto$ValueMetric.hasUseDiff(), statsdConfigProto$ValueMetric.useDiff_);
                this.useZeroDefaultBase_ = visitor.visitBoolean(hasUseZeroDefaultBase(), this.useZeroDefaultBase_, statsdConfigProto$ValueMetric.hasUseZeroDefaultBase(), statsdConfigProto$ValueMetric.useZeroDefaultBase_);
                this.valueDirection_ = visitor.visitInt(hasValueDirection(), this.valueDirection_, statsdConfigProto$ValueMetric.hasValueDirection(), statsdConfigProto$ValueMetric.valueDirection_);
                this.skipZeroDiffOutput_ = visitor.visitBoolean(hasSkipZeroDiffOutput(), this.skipZeroDiffOutput_, statsdConfigProto$ValueMetric.hasSkipZeroDiffOutput(), statsdConfigProto$ValueMetric.skipZeroDiffOutput_);
                this.maxPullDelaySec_ = visitor.visitInt(hasMaxPullDelaySec(), this.maxPullDelaySec_, statsdConfigProto$ValueMetric.hasMaxPullDelaySec(), statsdConfigProto$ValueMetric.maxPullDelaySec_);
                this.splitBucketForAppUpgrade_ = visitor.visitBoolean(hasSplitBucketForAppUpgrade(), this.splitBucketForAppUpgrade_, statsdConfigProto$ValueMetric.hasSplitBucketForAppUpgrade(), statsdConfigProto$ValueMetric.splitBucketForAppUpgrade_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$ValueMetric.bitField0_;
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
                                this.id_ = codedInputStream.readInt64();
                            case 16:
                                this.bitField0_ |= 2;
                                this.what_ = codedInputStream.readInt64();
                            case 26:
                                StatsdConfigProto$FieldMatcher.Builder builder = (this.bitField0_ & 4) == 4 ? this.valueField_.toBuilder() : null;
                                this.valueField_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.valueField_);
                                    this.valueField_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 4;
                            case 32:
                                this.bitField0_ |= 8;
                                this.condition_ = codedInputStream.readInt64();
                            case 42:
                                StatsdConfigProto$FieldMatcher.Builder builder2 = (this.bitField0_ & 16) == 16 ? this.dimensionsInWhat_.toBuilder() : null;
                                this.dimensionsInWhat_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensionsInWhat_);
                                    this.dimensionsInWhat_ = builder2.buildPartial();
                                }
                                this.bitField0_ |= 16;
                            case 48:
                                int readEnum = codedInputStream.readEnum();
                                if (StatsdConfigProto$TimeUnit.forNumber(readEnum) == null) {
                                    super.mergeVarintField(6, readEnum);
                                } else {
                                    this.bitField0_ |= 64;
                                    this.bucket_ = readEnum;
                                }
                            case 58:
                                if (!this.links_.isModifiable()) {
                                    this.links_ = GeneratedMessageLite.mutableCopy(this.links_);
                                }
                                this.links_.add((StatsdConfigProto$MetricConditionLink) codedInputStream.readMessage(StatsdConfigProto$MetricConditionLink.parser(), extensionRegistryLite));
                            case 64:
                                int readEnum2 = codedInputStream.readEnum();
                                if (AggregationType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(8, readEnum2);
                                } else {
                                    this.bitField0_ |= 128;
                                    this.aggregationType_ = readEnum2;
                                }
                            case 74:
                                StatsdConfigProto$FieldMatcher.Builder builder3 = (this.bitField0_ & 32) == 32 ? this.dimensionsInCondition_.toBuilder() : null;
                                this.dimensionsInCondition_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder3 != null) {
                                    builder3.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensionsInCondition_);
                                    this.dimensionsInCondition_ = builder3.buildPartial();
                                }
                                this.bitField0_ |= 32;
                            case 80:
                                this.bitField0_ |= 256;
                                this.minBucketSizeNanos_ = codedInputStream.readInt64();
                            case 88:
                                this.bitField0_ |= 512;
                                this.useAbsoluteValueOnReset_ = codedInputStream.readBool();
                            case 96:
                                this.bitField0_ |= 1024;
                                this.useDiff_ = codedInputStream.readBool();
                            case 104:
                                int readEnum3 = codedInputStream.readEnum();
                                if (ValueDirection.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(13, readEnum3);
                                } else {
                                    this.bitField0_ |= 4096;
                                    this.valueDirection_ = readEnum3;
                                }
                            case 112:
                                this.bitField0_ |= 8192;
                                this.skipZeroDiffOutput_ = codedInputStream.readBool();
                            case 120:
                                this.bitField0_ |= 2048;
                                this.useZeroDefaultBase_ = codedInputStream.readBool();
                            case 128:
                                this.bitField0_ |= 16384;
                                this.maxPullDelaySec_ = codedInputStream.readInt32();
                            case 136:
                                this.bitField0_ |= 32768;
                                this.splitBucketForAppUpgrade_ = codedInputStream.readBool();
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
                    synchronized (StatsdConfigProto$ValueMetric.class) {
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

    public static Parser<StatsdConfigProto$ValueMetric> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
