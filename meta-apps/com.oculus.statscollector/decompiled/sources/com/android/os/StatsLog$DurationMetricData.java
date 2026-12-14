package com.android.os;

import com.android.os.StatsLog$DimensionsValue;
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
public final class StatsLog$DurationMetricData extends GeneratedMessageLite<StatsLog$DurationMetricData, Builder> implements StatsLog$DurationMetricDataOrBuilder {
    private static final StatsLog$DurationMetricData DEFAULT_INSTANCE = new StatsLog$DurationMetricData();
    private static volatile Parser<StatsLog$DurationMetricData> PARSER;
    private int bitField0_;
    private StatsLog$DimensionsValue dimensionsInCondition_;
    private StatsLog$DimensionsValue dimensionsInWhat_;
    private Internal.ProtobufList<StatsLog$DurationBucketInfo> bucketInfo_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsLog$DimensionsValue> dimensionLeafValuesInWhat_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsLog$DimensionsValue> dimensionLeafValuesInCondition_ = GeneratedMessageLite.emptyProtobufList();

    private StatsLog$DurationMetricData() {
    }

    public StatsLog$DimensionsValue getDimensionsInWhat() {
        StatsLog$DimensionsValue statsLog$DimensionsValue = this.dimensionsInWhat_;
        return statsLog$DimensionsValue == null ? StatsLog$DimensionsValue.getDefaultInstance() : statsLog$DimensionsValue;
    }

    public StatsLog$DimensionsValue getDimensionsInCondition() {
        StatsLog$DimensionsValue statsLog$DimensionsValue = this.dimensionsInCondition_;
        return statsLog$DimensionsValue == null ? StatsLog$DimensionsValue.getDefaultInstance() : statsLog$DimensionsValue;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeMessage(1, getDimensionsInWhat());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeMessage(2, getDimensionsInCondition());
        }
        for (int i = 0; i < this.bucketInfo_.size(); i++) {
            codedOutputStream.writeMessage(3, this.bucketInfo_.get(i));
        }
        for (int i2 = 0; i2 < this.dimensionLeafValuesInWhat_.size(); i2++) {
            codedOutputStream.writeMessage(4, this.dimensionLeafValuesInWhat_.get(i2));
        }
        for (int i3 = 0; i3 < this.dimensionLeafValuesInCondition_.size(); i3++) {
            codedOutputStream.writeMessage(5, this.dimensionLeafValuesInCondition_.get(i3));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeMessageSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeMessageSize(1, getDimensionsInWhat()) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeMessageSize += CodedOutputStream.computeMessageSize(2, getDimensionsInCondition());
        }
        int i2 = computeMessageSize;
        for (int i3 = 0; i3 < this.bucketInfo_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(3, this.bucketInfo_.get(i3));
        }
        for (int i4 = 0; i4 < this.dimensionLeafValuesInWhat_.size(); i4++) {
            i2 += CodedOutputStream.computeMessageSize(4, this.dimensionLeafValuesInWhat_.get(i4));
        }
        for (int i5 = 0; i5 < this.dimensionLeafValuesInCondition_.size(); i5++) {
            i2 += CodedOutputStream.computeMessageSize(5, this.dimensionLeafValuesInCondition_.get(i5));
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$DurationMetricData, Builder> implements StatsLog$DurationMetricDataOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$DurationMetricData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$DurationMetricData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.bucketInfo_.makeImmutable();
                this.dimensionLeafValuesInWhat_.makeImmutable();
                this.dimensionLeafValuesInCondition_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$DurationMetricData statsLog$DurationMetricData = (StatsLog$DurationMetricData) obj2;
                this.dimensionsInWhat_ = (StatsLog$DimensionsValue) visitor.visitMessage(this.dimensionsInWhat_, statsLog$DurationMetricData.dimensionsInWhat_);
                this.dimensionsInCondition_ = (StatsLog$DimensionsValue) visitor.visitMessage(this.dimensionsInCondition_, statsLog$DurationMetricData.dimensionsInCondition_);
                this.bucketInfo_ = visitor.visitList(this.bucketInfo_, statsLog$DurationMetricData.bucketInfo_);
                this.dimensionLeafValuesInWhat_ = visitor.visitList(this.dimensionLeafValuesInWhat_, statsLog$DurationMetricData.dimensionLeafValuesInWhat_);
                this.dimensionLeafValuesInCondition_ = visitor.visitList(this.dimensionLeafValuesInCondition_, statsLog$DurationMetricData.dimensionLeafValuesInCondition_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsLog$DurationMetricData.bitField0_;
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
                            if (readTag == 10) {
                                StatsLog$DimensionsValue.Builder builder = (this.bitField0_ & 1) == 1 ? this.dimensionsInWhat_.toBuilder() : null;
                                this.dimensionsInWhat_ = (StatsLog$DimensionsValue) codedInputStream.readMessage(StatsLog$DimensionsValue.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsLog$DimensionsValue.Builder) this.dimensionsInWhat_);
                                    this.dimensionsInWhat_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 1;
                            } else if (readTag == 18) {
                                StatsLog$DimensionsValue.Builder builder2 = (this.bitField0_ & 2) == 2 ? this.dimensionsInCondition_.toBuilder() : null;
                                this.dimensionsInCondition_ = (StatsLog$DimensionsValue) codedInputStream.readMessage(StatsLog$DimensionsValue.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((StatsLog$DimensionsValue.Builder) this.dimensionsInCondition_);
                                    this.dimensionsInCondition_ = builder2.buildPartial();
                                }
                                this.bitField0_ |= 2;
                            } else if (readTag == 26) {
                                if (!this.bucketInfo_.isModifiable()) {
                                    this.bucketInfo_ = GeneratedMessageLite.mutableCopy(this.bucketInfo_);
                                }
                                this.bucketInfo_.add((StatsLog$DurationBucketInfo) codedInputStream.readMessage(StatsLog$DurationBucketInfo.parser(), extensionRegistryLite));
                            } else if (readTag == 34) {
                                if (!this.dimensionLeafValuesInWhat_.isModifiable()) {
                                    this.dimensionLeafValuesInWhat_ = GeneratedMessageLite.mutableCopy(this.dimensionLeafValuesInWhat_);
                                }
                                this.dimensionLeafValuesInWhat_.add((StatsLog$DimensionsValue) codedInputStream.readMessage(StatsLog$DimensionsValue.parser(), extensionRegistryLite));
                            } else if (readTag != 42) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                if (!this.dimensionLeafValuesInCondition_.isModifiable()) {
                                    this.dimensionLeafValuesInCondition_ = GeneratedMessageLite.mutableCopy(this.dimensionLeafValuesInCondition_);
                                }
                                this.dimensionLeafValuesInCondition_.add((StatsLog$DimensionsValue) codedInputStream.readMessage(StatsLog$DimensionsValue.parser(), extensionRegistryLite));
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
                    synchronized (StatsLog$DurationMetricData.class) {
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

    public static Parser<StatsLog$DurationMetricData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
