package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$FieldMatcher;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsdConfigProto$MetricConditionLink extends GeneratedMessageLite<StatsdConfigProto$MetricConditionLink, Builder> implements StatsdConfigProto$MetricConditionLinkOrBuilder {
    private static final StatsdConfigProto$MetricConditionLink DEFAULT_INSTANCE = new StatsdConfigProto$MetricConditionLink();
    private static volatile Parser<StatsdConfigProto$MetricConditionLink> PARSER;
    private int bitField0_;
    private long condition_ = 0;
    private StatsdConfigProto$FieldMatcher fieldsInCondition_;
    private StatsdConfigProto$FieldMatcher fieldsInWhat_;

    private StatsdConfigProto$MetricConditionLink() {
    }

    public boolean hasCondition() {
        return (this.bitField0_ & 1) == 1;
    }

    public StatsdConfigProto$FieldMatcher getFieldsInWhat() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.fieldsInWhat_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    public StatsdConfigProto$FieldMatcher getFieldsInCondition() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.fieldsInCondition_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.condition_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeMessage(2, getFieldsInWhat());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeMessage(3, getFieldsInCondition());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.condition_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeMessageSize(2, getFieldsInWhat());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeMessageSize(3, getFieldsInCondition());
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$MetricConditionLink, Builder> implements StatsdConfigProto$MetricConditionLinkOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$MetricConditionLink.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$MetricConditionLink();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$MetricConditionLink statsdConfigProto$MetricConditionLink = (StatsdConfigProto$MetricConditionLink) obj2;
                this.condition_ = visitor.visitLong(hasCondition(), this.condition_, statsdConfigProto$MetricConditionLink.hasCondition(), statsdConfigProto$MetricConditionLink.condition_);
                this.fieldsInWhat_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.fieldsInWhat_, statsdConfigProto$MetricConditionLink.fieldsInWhat_);
                this.fieldsInCondition_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.fieldsInCondition_, statsdConfigProto$MetricConditionLink.fieldsInCondition_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$MetricConditionLink.bitField0_;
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
                                this.condition_ = codedInputStream.readInt64();
                            } else if (readTag == 18) {
                                StatsdConfigProto$FieldMatcher.Builder builder = (this.bitField0_ & 2) == 2 ? this.fieldsInWhat_.toBuilder() : null;
                                this.fieldsInWhat_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.fieldsInWhat_);
                                    this.fieldsInWhat_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 2;
                            } else if (readTag != 26) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                StatsdConfigProto$FieldMatcher.Builder builder2 = (this.bitField0_ & 4) == 4 ? this.fieldsInCondition_.toBuilder() : null;
                                this.fieldsInCondition_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.fieldsInCondition_);
                                    this.fieldsInCondition_ = builder2.buildPartial();
                                }
                                this.bitField0_ |= 4;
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
                    synchronized (StatsdConfigProto$MetricConditionLink.class) {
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

    public static Parser<StatsdConfigProto$MetricConditionLink> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
