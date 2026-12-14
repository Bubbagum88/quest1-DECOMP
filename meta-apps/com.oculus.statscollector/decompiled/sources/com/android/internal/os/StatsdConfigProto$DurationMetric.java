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
public final class StatsdConfigProto$DurationMetric extends GeneratedMessageLite<StatsdConfigProto$DurationMetric, Builder> implements StatsdConfigProto$DurationMetricOrBuilder {
    private static final StatsdConfigProto$DurationMetric DEFAULT_INSTANCE = new StatsdConfigProto$DurationMetric();
    private static volatile Parser<StatsdConfigProto$DurationMetric> PARSER;
    private int bitField0_;
    private StatsdConfigProto$FieldMatcher dimensionsInCondition_;
    private StatsdConfigProto$FieldMatcher dimensionsInWhat_;
    private long id_ = 0;
    private long what_ = 0;
    private long condition_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$MetricConditionLink> links_ = GeneratedMessageLite.emptyProtobufList();
    private int aggregationType_ = 1;
    private int bucket_ = 0;

    private StatsdConfigProto$DurationMetric() {
    }

    public enum AggregationType implements Internal.EnumLite {
        SUM(1),
        MAX_SPARSE(2);

        private static final Internal.EnumLiteMap<AggregationType> internalValueMap = new Internal.EnumLiteMap<AggregationType>() { // from class: com.android.internal.os.StatsdConfigProto.DurationMetric.AggregationType.1
        };
        private final int value;

        public static AggregationType forNumber(int i) {
            if (i == 1) {
                return SUM;
            }
            if (i != 2) {
                return null;
            }
            return MAX_SPARSE;
        }

        AggregationType(int i) {
            this.value = i;
        }
    }

    public boolean hasId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasWhat() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasCondition() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasAggregationType() {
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

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.id_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.what_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.condition_);
        }
        for (int i = 0; i < this.links_.size(); i++) {
            codedOutputStream.writeMessage(4, this.links_.get(i));
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(5, this.aggregationType_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeMessage(6, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeEnum(7, this.bucket_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeMessage(8, getDimensionsInCondition());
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
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.condition_);
        }
        for (int i2 = 0; i2 < this.links_.size(); i2++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(4, this.links_.get(i2));
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeEnumSize(5, this.aggregationType_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeMessageSize(6, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt64Size += CodedOutputStream.computeEnumSize(7, this.bucket_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeMessageSize(8, getDimensionsInCondition());
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$DurationMetric, Builder> implements StatsdConfigProto$DurationMetricOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$DurationMetric.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$DurationMetric();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.links_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$DurationMetric statsdConfigProto$DurationMetric = (StatsdConfigProto$DurationMetric) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$DurationMetric.hasId(), statsdConfigProto$DurationMetric.id_);
                this.what_ = visitor.visitLong(hasWhat(), this.what_, statsdConfigProto$DurationMetric.hasWhat(), statsdConfigProto$DurationMetric.what_);
                this.condition_ = visitor.visitLong(hasCondition(), this.condition_, statsdConfigProto$DurationMetric.hasCondition(), statsdConfigProto$DurationMetric.condition_);
                this.links_ = visitor.visitList(this.links_, statsdConfigProto$DurationMetric.links_);
                this.aggregationType_ = visitor.visitInt(hasAggregationType(), this.aggregationType_, statsdConfigProto$DurationMetric.hasAggregationType(), statsdConfigProto$DurationMetric.aggregationType_);
                this.dimensionsInWhat_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensionsInWhat_, statsdConfigProto$DurationMetric.dimensionsInWhat_);
                this.dimensionsInCondition_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensionsInCondition_, statsdConfigProto$DurationMetric.dimensionsInCondition_);
                this.bucket_ = visitor.visitInt(hasBucket(), this.bucket_, statsdConfigProto$DurationMetric.hasBucket(), statsdConfigProto$DurationMetric.bucket_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$DurationMetric.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.id_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.what_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.condition_ = codedInputStream.readInt64();
                            } else if (readTag == 34) {
                                if (!this.links_.isModifiable()) {
                                    this.links_ = GeneratedMessageLite.mutableCopy(this.links_);
                                }
                                this.links_.add((StatsdConfigProto$MetricConditionLink) codedInputStream.readMessage(StatsdConfigProto$MetricConditionLink.parser(), extensionRegistryLite));
                            } else if (readTag == 40) {
                                int readEnum = codedInputStream.readEnum();
                                if (AggregationType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(5, readEnum);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.aggregationType_ = readEnum;
                                }
                            } else if (readTag == 50) {
                                StatsdConfigProto$FieldMatcher.Builder builder = (this.bitField0_ & 16) == 16 ? this.dimensionsInWhat_.toBuilder() : null;
                                this.dimensionsInWhat_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensionsInWhat_);
                                    this.dimensionsInWhat_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 16;
                            } else if (readTag == 56) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (StatsdConfigProto$TimeUnit.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(7, readEnum2);
                                } else {
                                    this.bitField0_ |= 64;
                                    this.bucket_ = readEnum2;
                                }
                            } else if (readTag != 66) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                StatsdConfigProto$FieldMatcher.Builder builder2 = (this.bitField0_ & 32) == 32 ? this.dimensionsInCondition_.toBuilder() : null;
                                this.dimensionsInCondition_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensionsInCondition_);
                                    this.dimensionsInCondition_ = builder2.buildPartial();
                                }
                                this.bitField0_ |= 32;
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
                    synchronized (StatsdConfigProto$DurationMetric.class) {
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

    public static Parser<StatsdConfigProto$DurationMetric> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
