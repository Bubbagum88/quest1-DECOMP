package com.android.internal.os;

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
public final class StatsdConfigProto$MetricActivation extends GeneratedMessageLite<StatsdConfigProto$MetricActivation, Builder> implements StatsdConfigProto$MetricActivationOrBuilder {
    private static final StatsdConfigProto$MetricActivation DEFAULT_INSTANCE = new StatsdConfigProto$MetricActivation();
    private static volatile Parser<StatsdConfigProto$MetricActivation> PARSER;
    private int bitField0_;
    private long metricId_ = 0;
    private int activationType_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$EventActivation> eventActivation_ = GeneratedMessageLite.emptyProtobufList();

    private StatsdConfigProto$MetricActivation() {
    }

    public boolean hasMetricId() {
        return (this.bitField0_ & 1) == 1;
    }

    @Deprecated
    public boolean hasActivationType() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.metricId_);
        }
        for (int i = 0; i < this.eventActivation_.size(); i++) {
            codedOutputStream.writeMessage(2, this.eventActivation_.get(i));
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(3, this.activationType_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt64Size(1, this.metricId_) + 0 : 0;
        for (int i2 = 0; i2 < this.eventActivation_.size(); i2++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(2, this.eventActivation_.get(i2));
        }
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeEnumSize(3, this.activationType_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$MetricActivation, Builder> implements StatsdConfigProto$MetricActivationOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$MetricActivation.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$MetricActivation();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.eventActivation_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$MetricActivation statsdConfigProto$MetricActivation = (StatsdConfigProto$MetricActivation) obj2;
                this.metricId_ = visitor.visitLong(hasMetricId(), this.metricId_, statsdConfigProto$MetricActivation.hasMetricId(), statsdConfigProto$MetricActivation.metricId_);
                this.activationType_ = visitor.visitInt(hasActivationType(), this.activationType_, statsdConfigProto$MetricActivation.hasActivationType(), statsdConfigProto$MetricActivation.activationType_);
                this.eventActivation_ = visitor.visitList(this.eventActivation_, statsdConfigProto$MetricActivation.eventActivation_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$MetricActivation.bitField0_;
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
                                this.metricId_ = codedInputStream.readInt64();
                            } else if (readTag == 18) {
                                if (!this.eventActivation_.isModifiable()) {
                                    this.eventActivation_ = GeneratedMessageLite.mutableCopy(this.eventActivation_);
                                }
                                this.eventActivation_.add((StatsdConfigProto$EventActivation) codedInputStream.readMessage(StatsdConfigProto$EventActivation.parser(), extensionRegistryLite));
                            } else if (readTag != 24) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                int readEnum = codedInputStream.readEnum();
                                if (StatsdConfigProto$ActivationType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.activationType_ = readEnum;
                                }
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
                    synchronized (StatsdConfigProto$MetricActivation.class) {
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

    public static Parser<StatsdConfigProto$MetricActivation> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
