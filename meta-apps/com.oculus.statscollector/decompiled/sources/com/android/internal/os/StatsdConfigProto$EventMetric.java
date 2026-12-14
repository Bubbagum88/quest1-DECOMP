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
public final class StatsdConfigProto$EventMetric extends GeneratedMessageLite<StatsdConfigProto$EventMetric, Builder> implements StatsdConfigProto$EventMetricOrBuilder {
    private static final StatsdConfigProto$EventMetric DEFAULT_INSTANCE = new StatsdConfigProto$EventMetric();
    private static volatile Parser<StatsdConfigProto$EventMetric> PARSER;
    private int bitField0_;
    private long id_ = 0;
    private long what_ = 0;
    private long condition_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$MetricConditionLink> links_ = GeneratedMessageLite.emptyProtobufList();

    private StatsdConfigProto$EventMetric() {
    }

    public boolean hasId() {
        return (this.bitField0_ & 1) == 1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setId(long j) {
        this.bitField0_ |= 1;
        this.id_ = j;
    }

    public boolean hasWhat() {
        return (this.bitField0_ & 2) == 2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setWhat(long j) {
        this.bitField0_ |= 2;
        this.what_ = j;
    }

    public boolean hasCondition() {
        return (this.bitField0_ & 4) == 4;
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
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static Builder newBuilder() {
        return DEFAULT_INSTANCE.toBuilder();
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$EventMetric, Builder> implements StatsdConfigProto$EventMetricOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$EventMetric.DEFAULT_INSTANCE);
        }

        public Builder setId(long j) {
            copyOnWrite();
            ((StatsdConfigProto$EventMetric) this.instance).setId(j);
            return this;
        }

        public Builder setWhat(long j) {
            copyOnWrite();
            ((StatsdConfigProto$EventMetric) this.instance).setWhat(j);
            return this;
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$EventMetric();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.links_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$EventMetric statsdConfigProto$EventMetric = (StatsdConfigProto$EventMetric) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$EventMetric.hasId(), statsdConfigProto$EventMetric.id_);
                this.what_ = visitor.visitLong(hasWhat(), this.what_, statsdConfigProto$EventMetric.hasWhat(), statsdConfigProto$EventMetric.what_);
                this.condition_ = visitor.visitLong(hasCondition(), this.condition_, statsdConfigProto$EventMetric.hasCondition(), statsdConfigProto$EventMetric.condition_);
                this.links_ = visitor.visitList(this.links_, statsdConfigProto$EventMetric.links_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$EventMetric.bitField0_;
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
                            } else if (readTag != 34) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                if (!this.links_.isModifiable()) {
                                    this.links_ = GeneratedMessageLite.mutableCopy(this.links_);
                                }
                                this.links_.add((StatsdConfigProto$MetricConditionLink) codedInputStream.readMessage(StatsdConfigProto$MetricConditionLink.parser(), extensionRegistryLite));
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
                    synchronized (StatsdConfigProto$EventMetric.class) {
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

    public static Parser<StatsdConfigProto$EventMetric> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
