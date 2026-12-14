package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$FieldFilter;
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
public final class StatsdConfigProto$GaugeMetric extends GeneratedMessageLite<StatsdConfigProto$GaugeMetric, Builder> implements StatsdConfigProto$GaugeMetricOrBuilder {
    private static final StatsdConfigProto$GaugeMetric DEFAULT_INSTANCE = new StatsdConfigProto$GaugeMetric();
    private static volatile Parser<StatsdConfigProto$GaugeMetric> PARSER;
    private int bitField0_;
    private StatsdConfigProto$FieldMatcher dimensionsInCondition_;
    private StatsdConfigProto$FieldMatcher dimensionsInWhat_;
    private StatsdConfigProto$FieldFilter gaugeFieldsFilter_;
    private long id_ = 0;
    private long what_ = 0;
    private long triggerEvent_ = 0;
    private long condition_ = 0;
    private int bucket_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$MetricConditionLink> links_ = GeneratedMessageLite.emptyProtobufList();
    private int samplingType_ = 1;
    private long minBucketSizeNanos_ = 0;
    private long maxNumGaugeAtomsPerBucket_ = 10;
    private int maxPullDelaySec_ = 10;
    private boolean splitBucketForAppUpgrade_ = true;

    private StatsdConfigProto$GaugeMetric() {
    }

    public enum SamplingType implements Internal.EnumLite {
        RANDOM_ONE_SAMPLE(1),
        ALL_CONDITION_CHANGES(2),
        CONDITION_CHANGE_TO_TRUE(3),
        FIRST_N_SAMPLES(4);

        private static final Internal.EnumLiteMap<SamplingType> internalValueMap = new Internal.EnumLiteMap<SamplingType>() { // from class: com.android.internal.os.StatsdConfigProto.GaugeMetric.SamplingType.1
        };
        private final int value;

        public static SamplingType forNumber(int i) {
            if (i == 1) {
                return RANDOM_ONE_SAMPLE;
            }
            if (i == 2) {
                return ALL_CONDITION_CHANGES;
            }
            if (i == 3) {
                return CONDITION_CHANGE_TO_TRUE;
            }
            if (i != 4) {
                return null;
            }
            return FIRST_N_SAMPLES;
        }

        SamplingType(int i) {
            this.value = i;
        }
    }

    public boolean hasId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasWhat() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTriggerEvent() {
        return (this.bitField0_ & 4) == 4;
    }

    public StatsdConfigProto$FieldFilter getGaugeFieldsFilter() {
        StatsdConfigProto$FieldFilter statsdConfigProto$FieldFilter = this.gaugeFieldsFilter_;
        return statsdConfigProto$FieldFilter == null ? StatsdConfigProto$FieldFilter.getDefaultInstance() : statsdConfigProto$FieldFilter;
    }

    public boolean hasCondition() {
        return (this.bitField0_ & 16) == 16;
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
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasSamplingType() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasMinBucketSizeNanos() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasMaxNumGaugeAtomsPerBucket() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasMaxPullDelaySec() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasSplitBucketForAppUpgrade() {
        return (this.bitField0_ & 4096) == 4096;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.id_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.what_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeMessage(3, getGaugeFieldsFilter());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(4, this.condition_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeMessage(5, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeEnum(6, this.bucket_);
        }
        for (int i = 0; i < this.links_.size(); i++) {
            codedOutputStream.writeMessage(7, this.links_.get(i));
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeMessage(8, getDimensionsInCondition());
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeEnum(9, this.samplingType_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt64(10, this.minBucketSizeNanos_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt64(11, this.maxNumGaugeAtomsPerBucket_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(12, this.triggerEvent_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(13, this.maxPullDelaySec_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeBool(14, this.splitBucketForAppUpgrade_);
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
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeMessageSize(3, getGaugeFieldsFilter());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeInt64Size(4, this.condition_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeMessageSize(5, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt64Size += CodedOutputStream.computeEnumSize(6, this.bucket_);
        }
        for (int i2 = 0; i2 < this.links_.size(); i2++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(7, this.links_.get(i2));
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt64Size += CodedOutputStream.computeMessageSize(8, getDimensionsInCondition());
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt64Size += CodedOutputStream.computeEnumSize(9, this.samplingType_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt64Size += CodedOutputStream.computeInt64Size(10, this.minBucketSizeNanos_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt64Size += CodedOutputStream.computeInt64Size(11, this.maxNumGaugeAtomsPerBucket_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(12, this.triggerEvent_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt64Size += CodedOutputStream.computeInt32Size(13, this.maxPullDelaySec_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt64Size += CodedOutputStream.computeBoolSize(14, this.splitBucketForAppUpgrade_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$GaugeMetric, Builder> implements StatsdConfigProto$GaugeMetricOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$GaugeMetric.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$GaugeMetric();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.links_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$GaugeMetric statsdConfigProto$GaugeMetric = (StatsdConfigProto$GaugeMetric) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$GaugeMetric.hasId(), statsdConfigProto$GaugeMetric.id_);
                this.what_ = visitor.visitLong(hasWhat(), this.what_, statsdConfigProto$GaugeMetric.hasWhat(), statsdConfigProto$GaugeMetric.what_);
                this.triggerEvent_ = visitor.visitLong(hasTriggerEvent(), this.triggerEvent_, statsdConfigProto$GaugeMetric.hasTriggerEvent(), statsdConfigProto$GaugeMetric.triggerEvent_);
                this.gaugeFieldsFilter_ = (StatsdConfigProto$FieldFilter) visitor.visitMessage(this.gaugeFieldsFilter_, statsdConfigProto$GaugeMetric.gaugeFieldsFilter_);
                this.condition_ = visitor.visitLong(hasCondition(), this.condition_, statsdConfigProto$GaugeMetric.hasCondition(), statsdConfigProto$GaugeMetric.condition_);
                this.dimensionsInWhat_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensionsInWhat_, statsdConfigProto$GaugeMetric.dimensionsInWhat_);
                this.dimensionsInCondition_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensionsInCondition_, statsdConfigProto$GaugeMetric.dimensionsInCondition_);
                this.bucket_ = visitor.visitInt(hasBucket(), this.bucket_, statsdConfigProto$GaugeMetric.hasBucket(), statsdConfigProto$GaugeMetric.bucket_);
                this.links_ = visitor.visitList(this.links_, statsdConfigProto$GaugeMetric.links_);
                this.samplingType_ = visitor.visitInt(hasSamplingType(), this.samplingType_, statsdConfigProto$GaugeMetric.hasSamplingType(), statsdConfigProto$GaugeMetric.samplingType_);
                this.minBucketSizeNanos_ = visitor.visitLong(hasMinBucketSizeNanos(), this.minBucketSizeNanos_, statsdConfigProto$GaugeMetric.hasMinBucketSizeNanos(), statsdConfigProto$GaugeMetric.minBucketSizeNanos_);
                this.maxNumGaugeAtomsPerBucket_ = visitor.visitLong(hasMaxNumGaugeAtomsPerBucket(), this.maxNumGaugeAtomsPerBucket_, statsdConfigProto$GaugeMetric.hasMaxNumGaugeAtomsPerBucket(), statsdConfigProto$GaugeMetric.maxNumGaugeAtomsPerBucket_);
                this.maxPullDelaySec_ = visitor.visitInt(hasMaxPullDelaySec(), this.maxPullDelaySec_, statsdConfigProto$GaugeMetric.hasMaxPullDelaySec(), statsdConfigProto$GaugeMetric.maxPullDelaySec_);
                this.splitBucketForAppUpgrade_ = visitor.visitBoolean(hasSplitBucketForAppUpgrade(), this.splitBucketForAppUpgrade_, statsdConfigProto$GaugeMetric.hasSplitBucketForAppUpgrade(), statsdConfigProto$GaugeMetric.splitBucketForAppUpgrade_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$GaugeMetric.bitField0_;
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
                                StatsdConfigProto$FieldFilter.Builder builder = (this.bitField0_ & 8) == 8 ? this.gaugeFieldsFilter_.toBuilder() : null;
                                this.gaugeFieldsFilter_ = (StatsdConfigProto$FieldFilter) codedInputStream.readMessage(StatsdConfigProto$FieldFilter.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$FieldFilter.Builder) this.gaugeFieldsFilter_);
                                    this.gaugeFieldsFilter_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 8;
                            case 32:
                                this.bitField0_ |= 16;
                                this.condition_ = codedInputStream.readInt64();
                            case 42:
                                StatsdConfigProto$FieldMatcher.Builder builder2 = (this.bitField0_ & 32) == 32 ? this.dimensionsInWhat_.toBuilder() : null;
                                this.dimensionsInWhat_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensionsInWhat_);
                                    this.dimensionsInWhat_ = builder2.buildPartial();
                                }
                                this.bitField0_ |= 32;
                            case 48:
                                int readEnum = codedInputStream.readEnum();
                                if (StatsdConfigProto$TimeUnit.forNumber(readEnum) == null) {
                                    super.mergeVarintField(6, readEnum);
                                } else {
                                    this.bitField0_ |= 128;
                                    this.bucket_ = readEnum;
                                }
                            case 58:
                                if (!this.links_.isModifiable()) {
                                    this.links_ = GeneratedMessageLite.mutableCopy(this.links_);
                                }
                                this.links_.add((StatsdConfigProto$MetricConditionLink) codedInputStream.readMessage(StatsdConfigProto$MetricConditionLink.parser(), extensionRegistryLite));
                            case 66:
                                StatsdConfigProto$FieldMatcher.Builder builder3 = (this.bitField0_ & 64) == 64 ? this.dimensionsInCondition_.toBuilder() : null;
                                this.dimensionsInCondition_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder3 != null) {
                                    builder3.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensionsInCondition_);
                                    this.dimensionsInCondition_ = builder3.buildPartial();
                                }
                                this.bitField0_ |= 64;
                            case 72:
                                int readEnum2 = codedInputStream.readEnum();
                                if (SamplingType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(9, readEnum2);
                                } else {
                                    this.bitField0_ |= 256;
                                    this.samplingType_ = readEnum2;
                                }
                            case 80:
                                this.bitField0_ |= 512;
                                this.minBucketSizeNanos_ = codedInputStream.readInt64();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.maxNumGaugeAtomsPerBucket_ = codedInputStream.readInt64();
                            case 96:
                                this.bitField0_ |= 4;
                                this.triggerEvent_ = codedInputStream.readInt64();
                            case 104:
                                this.bitField0_ |= 2048;
                                this.maxPullDelaySec_ = codedInputStream.readInt32();
                            case 112:
                                this.bitField0_ |= 4096;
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
                    synchronized (StatsdConfigProto$GaugeMetric.class) {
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

    public static Parser<StatsdConfigProto$GaugeMetric> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
