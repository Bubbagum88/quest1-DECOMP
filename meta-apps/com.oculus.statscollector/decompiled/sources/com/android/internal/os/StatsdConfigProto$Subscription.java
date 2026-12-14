package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$BroadcastSubscriberDetails;
import com.android.internal.os.StatsdConfigProto$IncidentdDetails;
import com.android.internal.os.StatsdConfigProto$PerfettoDetails;
import com.android.internal.os.StatsdConfigProto$PerfprofdDetails;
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
public final class StatsdConfigProto$Subscription extends GeneratedMessageLite<StatsdConfigProto$Subscription, Builder> implements StatsdConfigProto$SubscriptionOrBuilder {
    private static final StatsdConfigProto$Subscription DEFAULT_INSTANCE = new StatsdConfigProto$Subscription();
    private static volatile Parser<StatsdConfigProto$Subscription> PARSER;
    private int bitField0_;
    private Object subscriberInformation_;
    private int subscriberInformationCase_ = 0;
    private long id_ = 0;
    private int ruleType_ = 0;
    private long ruleId_ = 0;
    private float probabilityOfInforming_ = 1.1f;

    private StatsdConfigProto$Subscription() {
    }

    public enum RuleType implements Internal.EnumLite {
        RULE_TYPE_UNSPECIFIED(0),
        ALARM(1),
        ALERT(2);

        private static final Internal.EnumLiteMap<RuleType> internalValueMap = new Internal.EnumLiteMap<RuleType>() { // from class: com.android.internal.os.StatsdConfigProto.Subscription.RuleType.1
        };
        private final int value;

        public static RuleType forNumber(int i) {
            if (i == 0) {
                return RULE_TYPE_UNSPECIFIED;
            }
            if (i == 1) {
                return ALARM;
            }
            if (i != 2) {
                return null;
            }
            return ALERT;
        }

        RuleType(int i) {
            this.value = i;
        }
    }

    public enum SubscriberInformationCase implements Internal.EnumLite {
        INCIDENTD_DETAILS(4),
        PERFETTO_DETAILS(5),
        BROADCAST_SUBSCRIBER_DETAILS(6),
        PERFPROFD_DETAILS(8),
        SUBSCRIBERINFORMATION_NOT_SET(0);

        private final int value;

        SubscriberInformationCase(int i) {
            this.value = i;
        }

        public static SubscriberInformationCase forNumber(int i) {
            if (i == 0) {
                return SUBSCRIBERINFORMATION_NOT_SET;
            }
            if (i == 8) {
                return PERFPROFD_DETAILS;
            }
            if (i == 4) {
                return INCIDENTD_DETAILS;
            }
            if (i == 5) {
                return PERFETTO_DETAILS;
            }
            if (i != 6) {
                return null;
            }
            return BROADCAST_SUBSCRIBER_DETAILS;
        }
    }

    public SubscriberInformationCase getSubscriberInformationCase() {
        return SubscriberInformationCase.forNumber(this.subscriberInformationCase_);
    }

    public boolean hasId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasRuleType() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasRuleId() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasProbabilityOfInforming() {
        return (this.bitField0_ & 128) == 128;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.id_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.ruleType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.ruleId_);
        }
        if (this.subscriberInformationCase_ == 4) {
            codedOutputStream.writeMessage(4, (StatsdConfigProto$IncidentdDetails) this.subscriberInformation_);
        }
        if (this.subscriberInformationCase_ == 5) {
            codedOutputStream.writeMessage(5, (StatsdConfigProto$PerfettoDetails) this.subscriberInformation_);
        }
        if (this.subscriberInformationCase_ == 6) {
            codedOutputStream.writeMessage(6, (StatsdConfigProto$BroadcastSubscriberDetails) this.subscriberInformation_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeFloat(7, this.probabilityOfInforming_);
        }
        if (this.subscriberInformationCase_ == 8) {
            codedOutputStream.writeMessage(8, (StatsdConfigProto$PerfprofdDetails) this.subscriberInformation_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.id_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeEnumSize(2, this.ruleType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.ruleId_);
        }
        if (this.subscriberInformationCase_ == 4) {
            computeInt64Size += CodedOutputStream.computeMessageSize(4, (StatsdConfigProto$IncidentdDetails) this.subscriberInformation_);
        }
        if (this.subscriberInformationCase_ == 5) {
            computeInt64Size += CodedOutputStream.computeMessageSize(5, (StatsdConfigProto$PerfettoDetails) this.subscriberInformation_);
        }
        if (this.subscriberInformationCase_ == 6) {
            computeInt64Size += CodedOutputStream.computeMessageSize(6, (StatsdConfigProto$BroadcastSubscriberDetails) this.subscriberInformation_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt64Size += CodedOutputStream.computeFloatSize(7, this.probabilityOfInforming_);
        }
        if (this.subscriberInformationCase_ == 8) {
            computeInt64Size += CodedOutputStream.computeMessageSize(8, (StatsdConfigProto$PerfprofdDetails) this.subscriberInformation_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$Subscription, Builder> implements StatsdConfigProto$SubscriptionOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$Subscription.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$Subscription();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$Subscription statsdConfigProto$Subscription = (StatsdConfigProto$Subscription) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$Subscription.hasId(), statsdConfigProto$Subscription.id_);
                this.ruleType_ = visitor.visitInt(hasRuleType(), this.ruleType_, statsdConfigProto$Subscription.hasRuleType(), statsdConfigProto$Subscription.ruleType_);
                this.ruleId_ = visitor.visitLong(hasRuleId(), this.ruleId_, statsdConfigProto$Subscription.hasRuleId(), statsdConfigProto$Subscription.ruleId_);
                this.probabilityOfInforming_ = visitor.visitFloat(hasProbabilityOfInforming(), this.probabilityOfInforming_, statsdConfigProto$Subscription.hasProbabilityOfInforming(), statsdConfigProto$Subscription.probabilityOfInforming_);
                int i = StatsdConfigProto$1.$SwitchMap$com$android$internal$os$StatsdConfigProto$Subscription$SubscriberInformationCase[statsdConfigProto$Subscription.getSubscriberInformationCase().ordinal()];
                if (i == 1) {
                    this.subscriberInformation_ = visitor.visitOneofMessage(this.subscriberInformationCase_ == 4, this.subscriberInformation_, statsdConfigProto$Subscription.subscriberInformation_);
                } else if (i == 2) {
                    this.subscriberInformation_ = visitor.visitOneofMessage(this.subscriberInformationCase_ == 5, this.subscriberInformation_, statsdConfigProto$Subscription.subscriberInformation_);
                } else if (i == 3) {
                    this.subscriberInformation_ = visitor.visitOneofMessage(this.subscriberInformationCase_ == 6, this.subscriberInformation_, statsdConfigProto$Subscription.subscriberInformation_);
                } else if (i == 4) {
                    this.subscriberInformation_ = visitor.visitOneofMessage(this.subscriberInformationCase_ == 8, this.subscriberInformation_, statsdConfigProto$Subscription.subscriberInformation_);
                } else if (i == 5) {
                    visitor.visitOneofNotSet(this.subscriberInformationCase_ != 0);
                }
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    int i2 = statsdConfigProto$Subscription.subscriberInformationCase_;
                    if (i2 != 0) {
                        this.subscriberInformationCase_ = i2;
                    }
                    this.bitField0_ |= statsdConfigProto$Subscription.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                while (!r7) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.id_ = codedInputStream.readInt64();
                                } else if (readTag == 16) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (RuleType.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.ruleType_ = readEnum;
                                    }
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.ruleId_ = codedInputStream.readInt64();
                                } else if (readTag == 34) {
                                    StatsdConfigProto$IncidentdDetails.Builder builder = this.subscriberInformationCase_ == 4 ? ((StatsdConfigProto$IncidentdDetails) this.subscriberInformation_).toBuilder() : null;
                                    this.subscriberInformation_ = codedInputStream.readMessage(StatsdConfigProto$IncidentdDetails.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((StatsdConfigProto$IncidentdDetails.Builder) this.subscriberInformation_);
                                        this.subscriberInformation_ = builder.buildPartial();
                                    }
                                    this.subscriberInformationCase_ = 4;
                                } else if (readTag == 42) {
                                    StatsdConfigProto$PerfettoDetails.Builder builder2 = this.subscriberInformationCase_ == 5 ? ((StatsdConfigProto$PerfettoDetails) this.subscriberInformation_).toBuilder() : null;
                                    this.subscriberInformation_ = codedInputStream.readMessage(StatsdConfigProto$PerfettoDetails.parser(), extensionRegistryLite);
                                    if (builder2 != null) {
                                        builder2.mergeFrom((StatsdConfigProto$PerfettoDetails.Builder) this.subscriberInformation_);
                                        this.subscriberInformation_ = builder2.buildPartial();
                                    }
                                    this.subscriberInformationCase_ = 5;
                                } else if (readTag == 50) {
                                    StatsdConfigProto$BroadcastSubscriberDetails.Builder builder3 = this.subscriberInformationCase_ == 6 ? ((StatsdConfigProto$BroadcastSubscriberDetails) this.subscriberInformation_).toBuilder() : null;
                                    this.subscriberInformation_ = codedInputStream.readMessage(StatsdConfigProto$BroadcastSubscriberDetails.parser(), extensionRegistryLite);
                                    if (builder3 != null) {
                                        builder3.mergeFrom((StatsdConfigProto$BroadcastSubscriberDetails.Builder) this.subscriberInformation_);
                                        this.subscriberInformation_ = builder3.buildPartial();
                                    }
                                    this.subscriberInformationCase_ = 6;
                                } else if (readTag == 61) {
                                    this.bitField0_ |= 128;
                                    this.probabilityOfInforming_ = codedInputStream.readFloat();
                                } else if (readTag != 66) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    StatsdConfigProto$PerfprofdDetails.Builder builder4 = this.subscriberInformationCase_ == 8 ? ((StatsdConfigProto$PerfprofdDetails) this.subscriberInformation_).toBuilder() : null;
                                    this.subscriberInformation_ = codedInputStream.readMessage(StatsdConfigProto$PerfprofdDetails.parser(), extensionRegistryLite);
                                    if (builder4 != null) {
                                        builder4.mergeFrom((StatsdConfigProto$PerfprofdDetails.Builder) this.subscriberInformation_);
                                        this.subscriberInformation_ = builder4.buildPartial();
                                    }
                                    this.subscriberInformationCase_ = 8;
                                }
                            }
                            r7 = true;
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (StatsdConfigProto$Subscription.class) {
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

    public static Parser<StatsdConfigProto$Subscription> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
