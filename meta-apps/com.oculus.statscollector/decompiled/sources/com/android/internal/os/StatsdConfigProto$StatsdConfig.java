package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$AtomMatcher;
import com.android.internal.os.StatsdConfigProto$EventMetric;
import com.google.protobuf.AbstractMessageLite;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.MessageLiteOrBuilder;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class StatsdConfigProto$StatsdConfig extends GeneratedMessageLite<StatsdConfigProto$StatsdConfig, Builder> implements StatsdConfigProto$StatsdConfigOrBuilder {
    private static final StatsdConfigProto$StatsdConfig DEFAULT_INSTANCE = new StatsdConfigProto$StatsdConfig();
    private static volatile Parser<StatsdConfigProto$StatsdConfig> PARSER;
    private int bitField0_;
    private long id_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$EventMetric> eventMetric_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$CountMetric> countMetric_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$ValueMetric> valueMetric_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$GaugeMetric> gaugeMetric_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$DurationMetric> durationMetric_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$AtomMatcher> atomMatcher_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$Predicate> predicate_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$Alert> alert_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$Alarm> alarm_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<StatsdConfigProto$Subscription> subscription_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<String> allowedLogSource_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.LongList noReportMetric_ = GeneratedMessageLite.emptyLongList();
    private Internal.ProtobufList<Annotation> annotation_ = GeneratedMessageLite.emptyProtobufList();
    private long ttlInSeconds_ = 0;
    private boolean hashStringsInMetricReport_ = true;
    private Internal.ProtobufList<StatsdConfigProto$MetricActivation> metricActivation_ = GeneratedMessageLite.emptyProtobufList();
    private boolean versionStringsInMetricReport_ = false;
    private boolean installerInMetricReport_ = false;
    private boolean persistLocally_ = false;

    public interface AnnotationOrBuilder extends MessageLiteOrBuilder {
    }

    private StatsdConfigProto$StatsdConfig() {
    }

    public static final class Annotation extends GeneratedMessageLite<Annotation, Builder> implements AnnotationOrBuilder {
        private static final Annotation DEFAULT_INSTANCE = new Annotation();
        private static volatile Parser<Annotation> PARSER;
        private int bitField0_;
        private long fieldInt64_ = 0;
        private int fieldInt32_ = 0;

        private Annotation() {
        }

        public boolean hasFieldInt64() {
            return (this.bitField0_ & 1) == 1;
        }

        public boolean hasFieldInt32() {
            return (this.bitField0_ & 2) == 2;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeInt64(1, this.fieldInt64_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeInt32(2, this.fieldInt32_);
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.fieldInt64_) : 0;
            if ((this.bitField0_ & 2) == 2) {
                computeInt64Size += CodedOutputStream.computeInt32Size(2, this.fieldInt32_);
            }
            int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<Annotation, Builder> implements AnnotationOrBuilder {
            /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
                this();
            }

            private Builder() {
                super(Annotation.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsdConfigProto$1 statsdConfigProto$1 = null;
            switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new Annotation();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    return null;
                case 4:
                    return new Builder(statsdConfigProto$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    Annotation annotation = (Annotation) obj2;
                    this.fieldInt64_ = visitor.visitLong(hasFieldInt64(), this.fieldInt64_, annotation.hasFieldInt64(), annotation.fieldInt64_);
                    this.fieldInt32_ = visitor.visitInt(hasFieldInt32(), this.fieldInt32_, annotation.hasFieldInt32(), annotation.fieldInt32_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= annotation.bitField0_;
                    }
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    boolean z = false;
                    while (!z) {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.fieldInt64_ = codedInputStream.readInt64();
                                } else if (readTag != 16) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    this.bitField0_ |= 2;
                                    this.fieldInt32_ = codedInputStream.readInt32();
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
                        synchronized (Annotation.class) {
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

        public static Parser<Annotation> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public boolean hasId() {
        return (this.bitField0_ & 1) == 1;
    }

    private void ensureEventMetricIsMutable() {
        if (this.eventMetric_.isModifiable()) {
            return;
        }
        this.eventMetric_ = GeneratedMessageLite.mutableCopy(this.eventMetric_);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addEventMetric(StatsdConfigProto$EventMetric.Builder builder) {
        ensureEventMetricIsMutable();
        this.eventMetric_.add(builder.build());
    }

    private void ensureAtomMatcherIsMutable() {
        if (this.atomMatcher_.isModifiable()) {
            return;
        }
        this.atomMatcher_ = GeneratedMessageLite.mutableCopy(this.atomMatcher_);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAtomMatcher(StatsdConfigProto$AtomMatcher.Builder builder) {
        ensureAtomMatcherIsMutable();
        this.atomMatcher_.add(builder.build());
    }

    public List<String> getAllowedLogSourceList() {
        return this.allowedLogSource_;
    }

    private void ensureAllowedLogSourceIsMutable() {
        if (this.allowedLogSource_.isModifiable()) {
            return;
        }
        this.allowedLogSource_ = GeneratedMessageLite.mutableCopy(this.allowedLogSource_);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAllAllowedLogSource(Iterable<String> iterable) {
        ensureAllowedLogSourceIsMutable();
        AbstractMessageLite.addAll(iterable, this.allowedLogSource_);
    }

    public List<Long> getNoReportMetricList() {
        return this.noReportMetric_;
    }

    public boolean hasTtlInSeconds() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasHashStringsInMetricReport() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasVersionStringsInMetricReport() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasInstallerInMetricReport() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPersistLocally() {
        return (this.bitField0_ & 32) == 32;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.id_);
        }
        for (int i = 0; i < this.eventMetric_.size(); i++) {
            codedOutputStream.writeMessage(2, this.eventMetric_.get(i));
        }
        for (int i2 = 0; i2 < this.countMetric_.size(); i2++) {
            codedOutputStream.writeMessage(3, this.countMetric_.get(i2));
        }
        for (int i3 = 0; i3 < this.valueMetric_.size(); i3++) {
            codedOutputStream.writeMessage(4, this.valueMetric_.get(i3));
        }
        for (int i4 = 0; i4 < this.gaugeMetric_.size(); i4++) {
            codedOutputStream.writeMessage(5, this.gaugeMetric_.get(i4));
        }
        for (int i5 = 0; i5 < this.durationMetric_.size(); i5++) {
            codedOutputStream.writeMessage(6, this.durationMetric_.get(i5));
        }
        for (int i6 = 0; i6 < this.atomMatcher_.size(); i6++) {
            codedOutputStream.writeMessage(7, this.atomMatcher_.get(i6));
        }
        for (int i7 = 0; i7 < this.predicate_.size(); i7++) {
            codedOutputStream.writeMessage(8, this.predicate_.get(i7));
        }
        for (int i8 = 0; i8 < this.alert_.size(); i8++) {
            codedOutputStream.writeMessage(9, this.alert_.get(i8));
        }
        for (int i9 = 0; i9 < this.alarm_.size(); i9++) {
            codedOutputStream.writeMessage(10, this.alarm_.get(i9));
        }
        for (int i10 = 0; i10 < this.subscription_.size(); i10++) {
            codedOutputStream.writeMessage(11, this.subscription_.get(i10));
        }
        for (int i11 = 0; i11 < this.allowedLogSource_.size(); i11++) {
            codedOutputStream.writeString(12, this.allowedLogSource_.get(i11));
        }
        for (int i12 = 0; i12 < this.noReportMetric_.size(); i12++) {
            codedOutputStream.writeInt64(13, this.noReportMetric_.getLong(i12));
        }
        for (int i13 = 0; i13 < this.annotation_.size(); i13++) {
            codedOutputStream.writeMessage(14, this.annotation_.get(i13));
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(15, this.ttlInSeconds_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(16, this.hashStringsInMetricReport_);
        }
        for (int i14 = 0; i14 < this.metricActivation_.size(); i14++) {
            codedOutputStream.writeMessage(17, this.metricActivation_.get(i14));
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(18, this.versionStringsInMetricReport_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(19, this.installerInMetricReport_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(20, this.persistLocally_);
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
        for (int i2 = 0; i2 < this.eventMetric_.size(); i2++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(2, this.eventMetric_.get(i2));
        }
        for (int i3 = 0; i3 < this.countMetric_.size(); i3++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(3, this.countMetric_.get(i3));
        }
        for (int i4 = 0; i4 < this.valueMetric_.size(); i4++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(4, this.valueMetric_.get(i4));
        }
        for (int i5 = 0; i5 < this.gaugeMetric_.size(); i5++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(5, this.gaugeMetric_.get(i5));
        }
        for (int i6 = 0; i6 < this.durationMetric_.size(); i6++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(6, this.durationMetric_.get(i6));
        }
        for (int i7 = 0; i7 < this.atomMatcher_.size(); i7++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(7, this.atomMatcher_.get(i7));
        }
        for (int i8 = 0; i8 < this.predicate_.size(); i8++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(8, this.predicate_.get(i8));
        }
        for (int i9 = 0; i9 < this.alert_.size(); i9++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(9, this.alert_.get(i9));
        }
        for (int i10 = 0; i10 < this.alarm_.size(); i10++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(10, this.alarm_.get(i10));
        }
        for (int i11 = 0; i11 < this.subscription_.size(); i11++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(11, this.subscription_.get(i11));
        }
        int i12 = 0;
        for (int i13 = 0; i13 < this.allowedLogSource_.size(); i13++) {
            i12 += CodedOutputStream.computeStringSizeNoTag(this.allowedLogSource_.get(i13));
        }
        int size = computeInt64Size + i12 + (getAllowedLogSourceList().size() * 1);
        int i14 = 0;
        for (int i15 = 0; i15 < this.noReportMetric_.size(); i15++) {
            i14 += CodedOutputStream.computeInt64SizeNoTag(this.noReportMetric_.getLong(i15));
        }
        int size2 = size + i14 + (getNoReportMetricList().size() * 1);
        for (int i16 = 0; i16 < this.annotation_.size(); i16++) {
            size2 += CodedOutputStream.computeMessageSize(14, this.annotation_.get(i16));
        }
        if ((this.bitField0_ & 2) == 2) {
            size2 += CodedOutputStream.computeInt64Size(15, this.ttlInSeconds_);
        }
        if ((this.bitField0_ & 4) == 4) {
            size2 += CodedOutputStream.computeBoolSize(16, this.hashStringsInMetricReport_);
        }
        for (int i17 = 0; i17 < this.metricActivation_.size(); i17++) {
            size2 += CodedOutputStream.computeMessageSize(17, this.metricActivation_.get(i17));
        }
        if ((this.bitField0_ & 8) == 8) {
            size2 += CodedOutputStream.computeBoolSize(18, this.versionStringsInMetricReport_);
        }
        if ((this.bitField0_ & 16) == 16) {
            size2 += CodedOutputStream.computeBoolSize(19, this.installerInMetricReport_);
        }
        if ((this.bitField0_ & 32) == 32) {
            size2 += CodedOutputStream.computeBoolSize(20, this.persistLocally_);
        }
        int serializedSize = size2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static Builder newBuilder() {
        return DEFAULT_INSTANCE.toBuilder();
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$StatsdConfig, Builder> implements StatsdConfigProto$StatsdConfigOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$StatsdConfig.DEFAULT_INSTANCE);
        }

        public Builder addEventMetric(StatsdConfigProto$EventMetric.Builder builder) {
            copyOnWrite();
            ((StatsdConfigProto$StatsdConfig) this.instance).addEventMetric(builder);
            return this;
        }

        public Builder addAtomMatcher(StatsdConfigProto$AtomMatcher.Builder builder) {
            copyOnWrite();
            ((StatsdConfigProto$StatsdConfig) this.instance).addAtomMatcher(builder);
            return this;
        }

        public Builder addAllAllowedLogSource(Iterable<String> iterable) {
            copyOnWrite();
            ((StatsdConfigProto$StatsdConfig) this.instance).addAllAllowedLogSource(iterable);
            return this;
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$StatsdConfig();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.eventMetric_.makeImmutable();
                this.countMetric_.makeImmutable();
                this.valueMetric_.makeImmutable();
                this.gaugeMetric_.makeImmutable();
                this.durationMetric_.makeImmutable();
                this.atomMatcher_.makeImmutable();
                this.predicate_.makeImmutable();
                this.alert_.makeImmutable();
                this.alarm_.makeImmutable();
                this.subscription_.makeImmutable();
                this.allowedLogSource_.makeImmutable();
                this.noReportMetric_.makeImmutable();
                this.annotation_.makeImmutable();
                this.metricActivation_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$StatsdConfig statsdConfigProto$StatsdConfig = (StatsdConfigProto$StatsdConfig) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$StatsdConfig.hasId(), statsdConfigProto$StatsdConfig.id_);
                this.eventMetric_ = visitor.visitList(this.eventMetric_, statsdConfigProto$StatsdConfig.eventMetric_);
                this.countMetric_ = visitor.visitList(this.countMetric_, statsdConfigProto$StatsdConfig.countMetric_);
                this.valueMetric_ = visitor.visitList(this.valueMetric_, statsdConfigProto$StatsdConfig.valueMetric_);
                this.gaugeMetric_ = visitor.visitList(this.gaugeMetric_, statsdConfigProto$StatsdConfig.gaugeMetric_);
                this.durationMetric_ = visitor.visitList(this.durationMetric_, statsdConfigProto$StatsdConfig.durationMetric_);
                this.atomMatcher_ = visitor.visitList(this.atomMatcher_, statsdConfigProto$StatsdConfig.atomMatcher_);
                this.predicate_ = visitor.visitList(this.predicate_, statsdConfigProto$StatsdConfig.predicate_);
                this.alert_ = visitor.visitList(this.alert_, statsdConfigProto$StatsdConfig.alert_);
                this.alarm_ = visitor.visitList(this.alarm_, statsdConfigProto$StatsdConfig.alarm_);
                this.subscription_ = visitor.visitList(this.subscription_, statsdConfigProto$StatsdConfig.subscription_);
                this.allowedLogSource_ = visitor.visitList(this.allowedLogSource_, statsdConfigProto$StatsdConfig.allowedLogSource_);
                this.noReportMetric_ = visitor.visitLongList(this.noReportMetric_, statsdConfigProto$StatsdConfig.noReportMetric_);
                this.annotation_ = visitor.visitList(this.annotation_, statsdConfigProto$StatsdConfig.annotation_);
                this.ttlInSeconds_ = visitor.visitLong(hasTtlInSeconds(), this.ttlInSeconds_, statsdConfigProto$StatsdConfig.hasTtlInSeconds(), statsdConfigProto$StatsdConfig.ttlInSeconds_);
                this.hashStringsInMetricReport_ = visitor.visitBoolean(hasHashStringsInMetricReport(), this.hashStringsInMetricReport_, statsdConfigProto$StatsdConfig.hasHashStringsInMetricReport(), statsdConfigProto$StatsdConfig.hashStringsInMetricReport_);
                this.metricActivation_ = visitor.visitList(this.metricActivation_, statsdConfigProto$StatsdConfig.metricActivation_);
                this.versionStringsInMetricReport_ = visitor.visitBoolean(hasVersionStringsInMetricReport(), this.versionStringsInMetricReport_, statsdConfigProto$StatsdConfig.hasVersionStringsInMetricReport(), statsdConfigProto$StatsdConfig.versionStringsInMetricReport_);
                this.installerInMetricReport_ = visitor.visitBoolean(hasInstallerInMetricReport(), this.installerInMetricReport_, statsdConfigProto$StatsdConfig.hasInstallerInMetricReport(), statsdConfigProto$StatsdConfig.installerInMetricReport_);
                this.persistLocally_ = visitor.visitBoolean(hasPersistLocally(), this.persistLocally_, statsdConfigProto$StatsdConfig.hasPersistLocally(), statsdConfigProto$StatsdConfig.persistLocally_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$StatsdConfig.bitField0_;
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
                            case 18:
                                if (!this.eventMetric_.isModifiable()) {
                                    this.eventMetric_ = GeneratedMessageLite.mutableCopy(this.eventMetric_);
                                }
                                this.eventMetric_.add((StatsdConfigProto$EventMetric) codedInputStream.readMessage(StatsdConfigProto$EventMetric.parser(), extensionRegistryLite));
                            case 26:
                                if (!this.countMetric_.isModifiable()) {
                                    this.countMetric_ = GeneratedMessageLite.mutableCopy(this.countMetric_);
                                }
                                this.countMetric_.add((StatsdConfigProto$CountMetric) codedInputStream.readMessage(StatsdConfigProto$CountMetric.parser(), extensionRegistryLite));
                            case 34:
                                if (!this.valueMetric_.isModifiable()) {
                                    this.valueMetric_ = GeneratedMessageLite.mutableCopy(this.valueMetric_);
                                }
                                this.valueMetric_.add((StatsdConfigProto$ValueMetric) codedInputStream.readMessage(StatsdConfigProto$ValueMetric.parser(), extensionRegistryLite));
                            case 42:
                                if (!this.gaugeMetric_.isModifiable()) {
                                    this.gaugeMetric_ = GeneratedMessageLite.mutableCopy(this.gaugeMetric_);
                                }
                                this.gaugeMetric_.add((StatsdConfigProto$GaugeMetric) codedInputStream.readMessage(StatsdConfigProto$GaugeMetric.parser(), extensionRegistryLite));
                            case 50:
                                if (!this.durationMetric_.isModifiable()) {
                                    this.durationMetric_ = GeneratedMessageLite.mutableCopy(this.durationMetric_);
                                }
                                this.durationMetric_.add((StatsdConfigProto$DurationMetric) codedInputStream.readMessage(StatsdConfigProto$DurationMetric.parser(), extensionRegistryLite));
                            case 58:
                                if (!this.atomMatcher_.isModifiable()) {
                                    this.atomMatcher_ = GeneratedMessageLite.mutableCopy(this.atomMatcher_);
                                }
                                this.atomMatcher_.add((StatsdConfigProto$AtomMatcher) codedInputStream.readMessage(StatsdConfigProto$AtomMatcher.parser(), extensionRegistryLite));
                            case 66:
                                if (!this.predicate_.isModifiable()) {
                                    this.predicate_ = GeneratedMessageLite.mutableCopy(this.predicate_);
                                }
                                this.predicate_.add((StatsdConfigProto$Predicate) codedInputStream.readMessage(StatsdConfigProto$Predicate.parser(), extensionRegistryLite));
                            case 74:
                                if (!this.alert_.isModifiable()) {
                                    this.alert_ = GeneratedMessageLite.mutableCopy(this.alert_);
                                }
                                this.alert_.add((StatsdConfigProto$Alert) codedInputStream.readMessage(StatsdConfigProto$Alert.parser(), extensionRegistryLite));
                            case 82:
                                if (!this.alarm_.isModifiable()) {
                                    this.alarm_ = GeneratedMessageLite.mutableCopy(this.alarm_);
                                }
                                this.alarm_.add((StatsdConfigProto$Alarm) codedInputStream.readMessage(StatsdConfigProto$Alarm.parser(), extensionRegistryLite));
                            case 90:
                                if (!this.subscription_.isModifiable()) {
                                    this.subscription_ = GeneratedMessageLite.mutableCopy(this.subscription_);
                                }
                                this.subscription_.add((StatsdConfigProto$Subscription) codedInputStream.readMessage(StatsdConfigProto$Subscription.parser(), extensionRegistryLite));
                            case 98:
                                String readString = codedInputStream.readString();
                                if (!this.allowedLogSource_.isModifiable()) {
                                    this.allowedLogSource_ = GeneratedMessageLite.mutableCopy(this.allowedLogSource_);
                                }
                                this.allowedLogSource_.add(readString);
                            case 104:
                                if (!this.noReportMetric_.isModifiable()) {
                                    this.noReportMetric_ = GeneratedMessageLite.mutableCopy(this.noReportMetric_);
                                }
                                this.noReportMetric_.addLong(codedInputStream.readInt64());
                            case 106:
                                int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                if (!this.noReportMetric_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                    this.noReportMetric_ = GeneratedMessageLite.mutableCopy(this.noReportMetric_);
                                }
                                while (codedInputStream.getBytesUntilLimit() > 0) {
                                    this.noReportMetric_.addLong(codedInputStream.readInt64());
                                }
                                codedInputStream.popLimit(pushLimit);
                                break;
                            case 114:
                                if (!this.annotation_.isModifiable()) {
                                    this.annotation_ = GeneratedMessageLite.mutableCopy(this.annotation_);
                                }
                                this.annotation_.add((Annotation) codedInputStream.readMessage(Annotation.parser(), extensionRegistryLite));
                            case 120:
                                this.bitField0_ |= 2;
                                this.ttlInSeconds_ = codedInputStream.readInt64();
                            case 128:
                                this.bitField0_ |= 4;
                                this.hashStringsInMetricReport_ = codedInputStream.readBool();
                            case 138:
                                if (!this.metricActivation_.isModifiable()) {
                                    this.metricActivation_ = GeneratedMessageLite.mutableCopy(this.metricActivation_);
                                }
                                this.metricActivation_.add((StatsdConfigProto$MetricActivation) codedInputStream.readMessage(StatsdConfigProto$MetricActivation.parser(), extensionRegistryLite));
                            case 144:
                                this.bitField0_ |= 8;
                                this.versionStringsInMetricReport_ = codedInputStream.readBool();
                            case 152:
                                this.bitField0_ |= 16;
                                this.installerInMetricReport_ = codedInputStream.readBool();
                            case 160:
                                this.bitField0_ |= 32;
                                this.persistLocally_ = codedInputStream.readBool();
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
                    synchronized (StatsdConfigProto$StatsdConfig.class) {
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
}
