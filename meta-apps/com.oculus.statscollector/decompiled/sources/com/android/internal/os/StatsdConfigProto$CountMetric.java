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
public final class StatsdConfigProto$CountMetric extends GeneratedMessageLite<StatsdConfigProto$CountMetric, Builder> implements StatsdConfigProto$CountMetricOrBuilder {
    private static final StatsdConfigProto$CountMetric DEFAULT_INSTANCE = new StatsdConfigProto$CountMetric();
    private static volatile Parser<StatsdConfigProto$CountMetric> PARSER;
    private int bitField0_;
    private StatsdConfigProto$FieldMatcher dimensionsInCondition_;
    private StatsdConfigProto$FieldMatcher dimensionsInWhat_;
    private long id_ = 0;
    private long what_ = 0;
    private long condition_ = 0;
    private int bucket_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$MetricConditionLink> links_ = GeneratedMessageLite.emptyProtobufList();

    private StatsdConfigProto$CountMetric() {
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

    public StatsdConfigProto$FieldMatcher getDimensionsInWhat() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.dimensionsInWhat_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    public StatsdConfigProto$FieldMatcher getDimensionsInCondition() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.dimensionsInCondition_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    public boolean hasBucket() {
        return (this.bitField0_ & 32) == 32;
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
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeMessage(4, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(5, this.bucket_);
        }
        for (int i = 0; i < this.links_.size(); i++) {
            codedOutputStream.writeMessage(6, this.links_.get(i));
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeMessage(7, getDimensionsInCondition());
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
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeMessageSize(4, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeEnumSize(5, this.bucket_);
        }
        for (int i2 = 0; i2 < this.links_.size(); i2++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(6, this.links_.get(i2));
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeMessageSize(7, getDimensionsInCondition());
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$CountMetric, Builder> implements StatsdConfigProto$CountMetricOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$CountMetric.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$CountMetric();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.links_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$CountMetric statsdConfigProto$CountMetric = (StatsdConfigProto$CountMetric) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$CountMetric.hasId(), statsdConfigProto$CountMetric.id_);
                this.what_ = visitor.visitLong(hasWhat(), this.what_, statsdConfigProto$CountMetric.hasWhat(), statsdConfigProto$CountMetric.what_);
                this.condition_ = visitor.visitLong(hasCondition(), this.condition_, statsdConfigProto$CountMetric.hasCondition(), statsdConfigProto$CountMetric.condition_);
                this.dimensionsInWhat_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensionsInWhat_, statsdConfigProto$CountMetric.dimensionsInWhat_);
                this.dimensionsInCondition_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensionsInCondition_, statsdConfigProto$CountMetric.dimensionsInCondition_);
                this.bucket_ = visitor.visitInt(hasBucket(), this.bucket_, statsdConfigProto$CountMetric.hasBucket(), statsdConfigProto$CountMetric.bucket_);
                this.links_ = visitor.visitList(this.links_, statsdConfigProto$CountMetric.links_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$CountMetric.bitField0_;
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
                                StatsdConfigProto$FieldMatcher.Builder builder = (this.bitField0_ & 8) == 8 ? this.dimensionsInWhat_.toBuilder() : null;
                                this.dimensionsInWhat_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensionsInWhat_);
                                    this.dimensionsInWhat_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 8;
                            } else if (readTag == 40) {
                                int readEnum = codedInputStream.readEnum();
                                if (StatsdConfigProto$TimeUnit.forNumber(readEnum) == null) {
                                    super.mergeVarintField(5, readEnum);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.bucket_ = readEnum;
                                }
                            } else if (readTag == 50) {
                                if (!this.links_.isModifiable()) {
                                    this.links_ = GeneratedMessageLite.mutableCopy(this.links_);
                                }
                                this.links_.add((StatsdConfigProto$MetricConditionLink) codedInputStream.readMessage(StatsdConfigProto$MetricConditionLink.parser(), extensionRegistryLite));
                            } else if (readTag != 58) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                StatsdConfigProto$FieldMatcher.Builder builder2 = (this.bitField0_ & 16) == 16 ? this.dimensionsInCondition_.toBuilder() : null;
                                this.dimensionsInCondition_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensionsInCondition_);
                                    this.dimensionsInCondition_ = builder2.buildPartial();
                                }
                                this.bitField0_ |= 16;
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
                    synchronized (StatsdConfigProto$CountMetric.class) {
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

    public static Parser<StatsdConfigProto$CountMetric> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
