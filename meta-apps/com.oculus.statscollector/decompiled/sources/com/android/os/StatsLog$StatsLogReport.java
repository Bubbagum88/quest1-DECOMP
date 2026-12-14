package com.android.os;

import com.android.os.StatsLog$DimensionsValue;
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
public final class StatsLog$StatsLogReport extends GeneratedMessageLite<StatsLog$StatsLogReport, Builder> implements StatsLog$StatsLogReportOrBuilder {
    private static final StatsLog$StatsLogReport DEFAULT_INSTANCE = new StatsLog$StatsLogReport();
    private static volatile Parser<StatsLog$StatsLogReport> PARSER;
    private int bitField0_;
    private Object data_;
    private StatsLog$DimensionsValue dimensionsPathInCondition_;
    private StatsLog$DimensionsValue dimensionsPathInWhat_;
    private int dataCase_ = 0;
    private long metricId_ = 0;
    private long timeBaseElapsedNanoSeconds_ = 0;
    private long bucketSizeNanoSeconds_ = 0;
    private boolean isActive_ = false;

    public interface CountMetricDataWrapperOrBuilder extends MessageLiteOrBuilder {
    }

    public interface DurationMetricDataWrapperOrBuilder extends MessageLiteOrBuilder {
    }

    public interface EventMetricDataWrapperOrBuilder extends MessageLiteOrBuilder {
    }

    public interface GaugeMetricDataWrapperOrBuilder extends MessageLiteOrBuilder {
    }

    public interface SkippedBucketsOrBuilder extends MessageLiteOrBuilder {
    }

    public interface ValueMetricDataWrapperOrBuilder extends MessageLiteOrBuilder {
    }

    private StatsLog$StatsLogReport() {
    }

    public static final class SkippedBuckets extends GeneratedMessageLite<SkippedBuckets, Builder> implements SkippedBucketsOrBuilder {
        private static final SkippedBuckets DEFAULT_INSTANCE = new SkippedBuckets();
        private static volatile Parser<SkippedBuckets> PARSER;
        private int bitField0_;
        private long startBucketElapsedNanos_ = 0;
        private long endBucketElapsedNanos_ = 0;
        private long startBucketElapsedMillis_ = 0;
        private long endBucketElapsedMillis_ = 0;

        private SkippedBuckets() {
        }

        public boolean hasStartBucketElapsedNanos() {
            return (this.bitField0_ & 1) == 1;
        }

        public boolean hasEndBucketElapsedNanos() {
            return (this.bitField0_ & 2) == 2;
        }

        public boolean hasStartBucketElapsedMillis() {
            return (this.bitField0_ & 4) == 4;
        }

        public boolean hasEndBucketElapsedMillis() {
            return (this.bitField0_ & 8) == 8;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeInt64(1, this.startBucketElapsedNanos_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeInt64(2, this.endBucketElapsedNanos_);
            }
            if ((this.bitField0_ & 4) == 4) {
                codedOutputStream.writeInt64(3, this.startBucketElapsedMillis_);
            }
            if ((this.bitField0_ & 8) == 8) {
                codedOutputStream.writeInt64(4, this.endBucketElapsedMillis_);
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.startBucketElapsedNanos_) : 0;
            if ((this.bitField0_ & 2) == 2) {
                computeInt64Size += CodedOutputStream.computeInt64Size(2, this.endBucketElapsedNanos_);
            }
            if ((this.bitField0_ & 4) == 4) {
                computeInt64Size += CodedOutputStream.computeInt64Size(3, this.startBucketElapsedMillis_);
            }
            if ((this.bitField0_ & 8) == 8) {
                computeInt64Size += CodedOutputStream.computeInt64Size(4, this.endBucketElapsedMillis_);
            }
            int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<SkippedBuckets, Builder> implements SkippedBucketsOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(SkippedBuckets.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new SkippedBuckets();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    SkippedBuckets skippedBuckets = (SkippedBuckets) obj2;
                    this.startBucketElapsedNanos_ = visitor.visitLong(hasStartBucketElapsedNanos(), this.startBucketElapsedNanos_, skippedBuckets.hasStartBucketElapsedNanos(), skippedBuckets.startBucketElapsedNanos_);
                    this.endBucketElapsedNanos_ = visitor.visitLong(hasEndBucketElapsedNanos(), this.endBucketElapsedNanos_, skippedBuckets.hasEndBucketElapsedNanos(), skippedBuckets.endBucketElapsedNanos_);
                    this.startBucketElapsedMillis_ = visitor.visitLong(hasStartBucketElapsedMillis(), this.startBucketElapsedMillis_, skippedBuckets.hasStartBucketElapsedMillis(), skippedBuckets.startBucketElapsedMillis_);
                    this.endBucketElapsedMillis_ = visitor.visitLong(hasEndBucketElapsedMillis(), this.endBucketElapsedMillis_, skippedBuckets.hasEndBucketElapsedMillis(), skippedBuckets.endBucketElapsedMillis_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= skippedBuckets.bitField0_;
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
                                    this.startBucketElapsedNanos_ = codedInputStream.readInt64();
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.endBucketElapsedNanos_ = codedInputStream.readInt64();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.startBucketElapsedMillis_ = codedInputStream.readInt64();
                                } else if (readTag != 32) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    this.bitField0_ |= 8;
                                    this.endBucketElapsedMillis_ = codedInputStream.readInt64();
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
                        synchronized (SkippedBuckets.class) {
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

        public static Parser<SkippedBuckets> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public static final class EventMetricDataWrapper extends GeneratedMessageLite<EventMetricDataWrapper, Builder> implements EventMetricDataWrapperOrBuilder {
        private static final EventMetricDataWrapper DEFAULT_INSTANCE = new EventMetricDataWrapper();
        private static volatile Parser<EventMetricDataWrapper> PARSER;
        private Internal.ProtobufList<StatsLog$EventMetricData> data_ = GeneratedMessageLite.emptyProtobufList();

        private EventMetricDataWrapper() {
        }

        public List<StatsLog$EventMetricData> getDataList() {
            return this.data_;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            for (int i = 0; i < this.data_.size(); i++) {
                codedOutputStream.writeMessage(1, this.data_.get(i));
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = 0;
            for (int i3 = 0; i3 < this.data_.size(); i3++) {
                i2 += CodedOutputStream.computeMessageSize(1, this.data_.get(i3));
            }
            int serializedSize = i2 + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<EventMetricDataWrapper, Builder> implements EventMetricDataWrapperOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(EventMetricDataWrapper.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new EventMetricDataWrapper();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    this.data_.makeImmutable();
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    this.data_ = ((GeneratedMessageLite.Visitor) obj).visitList(this.data_, ((EventMetricDataWrapper) obj2).data_);
                    GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                    boolean z = false;
                    while (!z) {
                        try {
                            try {
                                int readTag = codedInputStream.readTag();
                                if (readTag != 0) {
                                    if (readTag != 10) {
                                        if (!parseUnknownField(readTag, codedInputStream)) {
                                        }
                                    } else {
                                        if (!this.data_.isModifiable()) {
                                            this.data_ = GeneratedMessageLite.mutableCopy(this.data_);
                                        }
                                        this.data_.add((StatsLog$EventMetricData) codedInputStream.readMessage(StatsLog$EventMetricData.parser(), extensionRegistryLite));
                                    }
                                }
                                z = true;
                            } catch (InvalidProtocolBufferException e) {
                                throw new RuntimeException(e.setUnfinishedMessage(this));
                            }
                        } catch (IOException e2) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                        }
                    }
                    break;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    break;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    if (PARSER == null) {
                        synchronized (EventMetricDataWrapper.class) {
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

        public static EventMetricDataWrapper getDefaultInstance() {
            return DEFAULT_INSTANCE;
        }

        public static Parser<EventMetricDataWrapper> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public static final class CountMetricDataWrapper extends GeneratedMessageLite<CountMetricDataWrapper, Builder> implements CountMetricDataWrapperOrBuilder {
        private static final CountMetricDataWrapper DEFAULT_INSTANCE = new CountMetricDataWrapper();
        private static volatile Parser<CountMetricDataWrapper> PARSER;
        private Internal.ProtobufList<StatsLog$CountMetricData> data_ = GeneratedMessageLite.emptyProtobufList();

        private CountMetricDataWrapper() {
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            for (int i = 0; i < this.data_.size(); i++) {
                codedOutputStream.writeMessage(1, this.data_.get(i));
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = 0;
            for (int i3 = 0; i3 < this.data_.size(); i3++) {
                i2 += CodedOutputStream.computeMessageSize(1, this.data_.get(i3));
            }
            int serializedSize = i2 + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<CountMetricDataWrapper, Builder> implements CountMetricDataWrapperOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(CountMetricDataWrapper.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new CountMetricDataWrapper();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    this.data_.makeImmutable();
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    this.data_ = ((GeneratedMessageLite.Visitor) obj).visitList(this.data_, ((CountMetricDataWrapper) obj2).data_);
                    GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                    boolean z = false;
                    while (!z) {
                        try {
                            try {
                                int readTag = codedInputStream.readTag();
                                if (readTag != 0) {
                                    if (readTag != 10) {
                                        if (!parseUnknownField(readTag, codedInputStream)) {
                                        }
                                    } else {
                                        if (!this.data_.isModifiable()) {
                                            this.data_ = GeneratedMessageLite.mutableCopy(this.data_);
                                        }
                                        this.data_.add((StatsLog$CountMetricData) codedInputStream.readMessage(StatsLog$CountMetricData.parser(), extensionRegistryLite));
                                    }
                                }
                                z = true;
                            } catch (InvalidProtocolBufferException e) {
                                throw new RuntimeException(e.setUnfinishedMessage(this));
                            }
                        } catch (IOException e2) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                        }
                    }
                    break;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    break;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    if (PARSER == null) {
                        synchronized (CountMetricDataWrapper.class) {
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

        public static Parser<CountMetricDataWrapper> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public static final class DurationMetricDataWrapper extends GeneratedMessageLite<DurationMetricDataWrapper, Builder> implements DurationMetricDataWrapperOrBuilder {
        private static final DurationMetricDataWrapper DEFAULT_INSTANCE = new DurationMetricDataWrapper();
        private static volatile Parser<DurationMetricDataWrapper> PARSER;
        private Internal.ProtobufList<StatsLog$DurationMetricData> data_ = GeneratedMessageLite.emptyProtobufList();

        private DurationMetricDataWrapper() {
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            for (int i = 0; i < this.data_.size(); i++) {
                codedOutputStream.writeMessage(1, this.data_.get(i));
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = 0;
            for (int i3 = 0; i3 < this.data_.size(); i3++) {
                i2 += CodedOutputStream.computeMessageSize(1, this.data_.get(i3));
            }
            int serializedSize = i2 + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<DurationMetricDataWrapper, Builder> implements DurationMetricDataWrapperOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(DurationMetricDataWrapper.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new DurationMetricDataWrapper();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    this.data_.makeImmutable();
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    this.data_ = ((GeneratedMessageLite.Visitor) obj).visitList(this.data_, ((DurationMetricDataWrapper) obj2).data_);
                    GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                    boolean z = false;
                    while (!z) {
                        try {
                            try {
                                int readTag = codedInputStream.readTag();
                                if (readTag != 0) {
                                    if (readTag != 10) {
                                        if (!parseUnknownField(readTag, codedInputStream)) {
                                        }
                                    } else {
                                        if (!this.data_.isModifiable()) {
                                            this.data_ = GeneratedMessageLite.mutableCopy(this.data_);
                                        }
                                        this.data_.add((StatsLog$DurationMetricData) codedInputStream.readMessage(StatsLog$DurationMetricData.parser(), extensionRegistryLite));
                                    }
                                }
                                z = true;
                            } catch (InvalidProtocolBufferException e) {
                                throw new RuntimeException(e.setUnfinishedMessage(this));
                            }
                        } catch (IOException e2) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                        }
                    }
                    break;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    break;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    if (PARSER == null) {
                        synchronized (DurationMetricDataWrapper.class) {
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

        public static Parser<DurationMetricDataWrapper> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public static final class ValueMetricDataWrapper extends GeneratedMessageLite<ValueMetricDataWrapper, Builder> implements ValueMetricDataWrapperOrBuilder {
        private static final ValueMetricDataWrapper DEFAULT_INSTANCE = new ValueMetricDataWrapper();
        private static volatile Parser<ValueMetricDataWrapper> PARSER;
        private Internal.ProtobufList<StatsLog$ValueMetricData> data_ = GeneratedMessageLite.emptyProtobufList();
        private Internal.ProtobufList<SkippedBuckets> skipped_ = GeneratedMessageLite.emptyProtobufList();

        private ValueMetricDataWrapper() {
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            for (int i = 0; i < this.data_.size(); i++) {
                codedOutputStream.writeMessage(1, this.data_.get(i));
            }
            for (int i2 = 0; i2 < this.skipped_.size(); i2++) {
                codedOutputStream.writeMessage(2, this.skipped_.get(i2));
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = 0;
            for (int i3 = 0; i3 < this.data_.size(); i3++) {
                i2 += CodedOutputStream.computeMessageSize(1, this.data_.get(i3));
            }
            for (int i4 = 0; i4 < this.skipped_.size(); i4++) {
                i2 += CodedOutputStream.computeMessageSize(2, this.skipped_.get(i4));
            }
            int serializedSize = i2 + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<ValueMetricDataWrapper, Builder> implements ValueMetricDataWrapperOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(ValueMetricDataWrapper.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new ValueMetricDataWrapper();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    this.data_.makeImmutable();
                    this.skipped_.makeImmutable();
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    ValueMetricDataWrapper valueMetricDataWrapper = (ValueMetricDataWrapper) obj2;
                    this.data_ = visitor.visitList(this.data_, valueMetricDataWrapper.data_);
                    this.skipped_ = visitor.visitList(this.skipped_, valueMetricDataWrapper.skipped_);
                    GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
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
                                    if (!this.data_.isModifiable()) {
                                        this.data_ = GeneratedMessageLite.mutableCopy(this.data_);
                                    }
                                    this.data_.add((StatsLog$ValueMetricData) codedInputStream.readMessage(StatsLog$ValueMetricData.parser(), extensionRegistryLite));
                                } else if (readTag != 18) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    if (!this.skipped_.isModifiable()) {
                                        this.skipped_ = GeneratedMessageLite.mutableCopy(this.skipped_);
                                    }
                                    this.skipped_.add((SkippedBuckets) codedInputStream.readMessage(SkippedBuckets.parser(), extensionRegistryLite));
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
                        synchronized (ValueMetricDataWrapper.class) {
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

        public static Parser<ValueMetricDataWrapper> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public static final class GaugeMetricDataWrapper extends GeneratedMessageLite<GaugeMetricDataWrapper, Builder> implements GaugeMetricDataWrapperOrBuilder {
        private static final GaugeMetricDataWrapper DEFAULT_INSTANCE = new GaugeMetricDataWrapper();
        private static volatile Parser<GaugeMetricDataWrapper> PARSER;
        private Internal.ProtobufList<StatsLog$GaugeMetricData> data_ = GeneratedMessageLite.emptyProtobufList();
        private Internal.ProtobufList<SkippedBuckets> skipped_ = GeneratedMessageLite.emptyProtobufList();

        private GaugeMetricDataWrapper() {
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            for (int i = 0; i < this.data_.size(); i++) {
                codedOutputStream.writeMessage(1, this.data_.get(i));
            }
            for (int i2 = 0; i2 < this.skipped_.size(); i2++) {
                codedOutputStream.writeMessage(2, this.skipped_.get(i2));
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = 0;
            for (int i3 = 0; i3 < this.data_.size(); i3++) {
                i2 += CodedOutputStream.computeMessageSize(1, this.data_.get(i3));
            }
            for (int i4 = 0; i4 < this.skipped_.size(); i4++) {
                i2 += CodedOutputStream.computeMessageSize(2, this.skipped_.get(i4));
            }
            int serializedSize = i2 + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<GaugeMetricDataWrapper, Builder> implements GaugeMetricDataWrapperOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(GaugeMetricDataWrapper.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new GaugeMetricDataWrapper();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    this.data_.makeImmutable();
                    this.skipped_.makeImmutable();
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    GaugeMetricDataWrapper gaugeMetricDataWrapper = (GaugeMetricDataWrapper) obj2;
                    this.data_ = visitor.visitList(this.data_, gaugeMetricDataWrapper.data_);
                    this.skipped_ = visitor.visitList(this.skipped_, gaugeMetricDataWrapper.skipped_);
                    GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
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
                                    if (!this.data_.isModifiable()) {
                                        this.data_ = GeneratedMessageLite.mutableCopy(this.data_);
                                    }
                                    this.data_.add((StatsLog$GaugeMetricData) codedInputStream.readMessage(StatsLog$GaugeMetricData.parser(), extensionRegistryLite));
                                } else if (readTag != 18) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    if (!this.skipped_.isModifiable()) {
                                        this.skipped_ = GeneratedMessageLite.mutableCopy(this.skipped_);
                                    }
                                    this.skipped_.add((SkippedBuckets) codedInputStream.readMessage(SkippedBuckets.parser(), extensionRegistryLite));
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
                        synchronized (GaugeMetricDataWrapper.class) {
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

        public static Parser<GaugeMetricDataWrapper> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public enum DataCase implements Internal.EnumLite {
        EVENT_METRICS(4),
        COUNT_METRICS(5),
        DURATION_METRICS(6),
        VALUE_METRICS(7),
        GAUGE_METRICS(8),
        DATA_NOT_SET(0);

        private final int value;

        DataCase(int i) {
            this.value = i;
        }

        public static DataCase forNumber(int i) {
            if (i != 0) {
                switch (i) {
                    case 4:
                        return EVENT_METRICS;
                    case 5:
                        return COUNT_METRICS;
                    case 6:
                        return DURATION_METRICS;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        return VALUE_METRICS;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        return GAUGE_METRICS;
                    default:
                        return null;
                }
            }
            return DATA_NOT_SET;
        }
    }

    public DataCase getDataCase() {
        return DataCase.forNumber(this.dataCase_);
    }

    public boolean hasMetricId() {
        return (this.bitField0_ & 1) == 1;
    }

    public EventMetricDataWrapper getEventMetrics() {
        if (this.dataCase_ == 4) {
            return (EventMetricDataWrapper) this.data_;
        }
        return EventMetricDataWrapper.getDefaultInstance();
    }

    public boolean hasTimeBaseElapsedNanoSeconds() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasBucketSizeNanoSeconds() {
        return (this.bitField0_ & 128) == 128;
    }

    public StatsLog$DimensionsValue getDimensionsPathInWhat() {
        StatsLog$DimensionsValue statsLog$DimensionsValue = this.dimensionsPathInWhat_;
        return statsLog$DimensionsValue == null ? StatsLog$DimensionsValue.getDefaultInstance() : statsLog$DimensionsValue;
    }

    public StatsLog$DimensionsValue getDimensionsPathInCondition() {
        StatsLog$DimensionsValue statsLog$DimensionsValue = this.dimensionsPathInCondition_;
        return statsLog$DimensionsValue == null ? StatsLog$DimensionsValue.getDefaultInstance() : statsLog$DimensionsValue;
    }

    public boolean hasIsActive() {
        return (this.bitField0_ & 1024) == 1024;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.metricId_);
        }
        if (this.dataCase_ == 4) {
            codedOutputStream.writeMessage(4, (EventMetricDataWrapper) this.data_);
        }
        if (this.dataCase_ == 5) {
            codedOutputStream.writeMessage(5, (CountMetricDataWrapper) this.data_);
        }
        if (this.dataCase_ == 6) {
            codedOutputStream.writeMessage(6, (DurationMetricDataWrapper) this.data_);
        }
        if (this.dataCase_ == 7) {
            codedOutputStream.writeMessage(7, (ValueMetricDataWrapper) this.data_);
        }
        if (this.dataCase_ == 8) {
            codedOutputStream.writeMessage(8, (GaugeMetricDataWrapper) this.data_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(9, this.timeBaseElapsedNanoSeconds_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(10, this.bucketSizeNanoSeconds_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeMessage(11, getDimensionsPathInWhat());
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeMessage(12, getDimensionsPathInCondition());
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeBool(14, this.isActive_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.metricId_) : 0;
        if (this.dataCase_ == 4) {
            computeInt64Size += CodedOutputStream.computeMessageSize(4, (EventMetricDataWrapper) this.data_);
        }
        if (this.dataCase_ == 5) {
            computeInt64Size += CodedOutputStream.computeMessageSize(5, (CountMetricDataWrapper) this.data_);
        }
        if (this.dataCase_ == 6) {
            computeInt64Size += CodedOutputStream.computeMessageSize(6, (DurationMetricDataWrapper) this.data_);
        }
        if (this.dataCase_ == 7) {
            computeInt64Size += CodedOutputStream.computeMessageSize(7, (ValueMetricDataWrapper) this.data_);
        }
        if (this.dataCase_ == 8) {
            computeInt64Size += CodedOutputStream.computeMessageSize(8, (GaugeMetricDataWrapper) this.data_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt64Size += CodedOutputStream.computeInt64Size(9, this.timeBaseElapsedNanoSeconds_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt64Size += CodedOutputStream.computeInt64Size(10, this.bucketSizeNanoSeconds_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt64Size += CodedOutputStream.computeMessageSize(11, getDimensionsPathInWhat());
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt64Size += CodedOutputStream.computeMessageSize(12, getDimensionsPathInCondition());
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt64Size += CodedOutputStream.computeBoolSize(14, this.isActive_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$StatsLogReport, Builder> implements StatsLog$StatsLogReportOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$StatsLogReport.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$StatsLogReport();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$StatsLogReport statsLog$StatsLogReport = (StatsLog$StatsLogReport) obj2;
                this.metricId_ = visitor.visitLong(hasMetricId(), this.metricId_, statsLog$StatsLogReport.hasMetricId(), statsLog$StatsLogReport.metricId_);
                this.timeBaseElapsedNanoSeconds_ = visitor.visitLong(hasTimeBaseElapsedNanoSeconds(), this.timeBaseElapsedNanoSeconds_, statsLog$StatsLogReport.hasTimeBaseElapsedNanoSeconds(), statsLog$StatsLogReport.timeBaseElapsedNanoSeconds_);
                this.bucketSizeNanoSeconds_ = visitor.visitLong(hasBucketSizeNanoSeconds(), this.bucketSizeNanoSeconds_, statsLog$StatsLogReport.hasBucketSizeNanoSeconds(), statsLog$StatsLogReport.bucketSizeNanoSeconds_);
                this.dimensionsPathInWhat_ = (StatsLog$DimensionsValue) visitor.visitMessage(this.dimensionsPathInWhat_, statsLog$StatsLogReport.dimensionsPathInWhat_);
                this.dimensionsPathInCondition_ = (StatsLog$DimensionsValue) visitor.visitMessage(this.dimensionsPathInCondition_, statsLog$StatsLogReport.dimensionsPathInCondition_);
                this.isActive_ = visitor.visitBoolean(hasIsActive(), this.isActive_, statsLog$StatsLogReport.hasIsActive(), statsLog$StatsLogReport.isActive_);
                switch (StatsLog$1.$SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase[statsLog$StatsLogReport.getDataCase().ordinal()]) {
                    case 1:
                        this.data_ = visitor.visitOneofMessage(this.dataCase_ == 4, this.data_, statsLog$StatsLogReport.data_);
                        break;
                    case 2:
                        this.data_ = visitor.visitOneofMessage(this.dataCase_ == 5, this.data_, statsLog$StatsLogReport.data_);
                        break;
                    case 3:
                        this.data_ = visitor.visitOneofMessage(this.dataCase_ == 6, this.data_, statsLog$StatsLogReport.data_);
                        break;
                    case 4:
                        this.data_ = visitor.visitOneofMessage(this.dataCase_ == 7, this.data_, statsLog$StatsLogReport.data_);
                        break;
                    case 5:
                        this.data_ = visitor.visitOneofMessage(this.dataCase_ == 8, this.data_, statsLog$StatsLogReport.data_);
                        break;
                    case 6:
                        visitor.visitOneofNotSet(this.dataCase_ != 0);
                        break;
                }
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    int i = statsLog$StatsLogReport.dataCase_;
                    if (i != 0) {
                        this.dataCase_ = i;
                    }
                    this.bitField0_ |= statsLog$StatsLogReport.bitField0_;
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
                                this.metricId_ = codedInputStream.readInt64();
                            case 34:
                                EventMetricDataWrapper.Builder builder = this.dataCase_ == 4 ? ((EventMetricDataWrapper) this.data_).toBuilder() : null;
                                this.data_ = codedInputStream.readMessage(EventMetricDataWrapper.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((EventMetricDataWrapper.Builder) this.data_);
                                    this.data_ = builder.buildPartial();
                                }
                                this.dataCase_ = 4;
                            case 42:
                                CountMetricDataWrapper.Builder builder2 = this.dataCase_ == 5 ? ((CountMetricDataWrapper) this.data_).toBuilder() : null;
                                this.data_ = codedInputStream.readMessage(CountMetricDataWrapper.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((CountMetricDataWrapper.Builder) this.data_);
                                    this.data_ = builder2.buildPartial();
                                }
                                this.dataCase_ = 5;
                            case 50:
                                DurationMetricDataWrapper.Builder builder3 = this.dataCase_ == 6 ? ((DurationMetricDataWrapper) this.data_).toBuilder() : null;
                                this.data_ = codedInputStream.readMessage(DurationMetricDataWrapper.parser(), extensionRegistryLite);
                                if (builder3 != null) {
                                    builder3.mergeFrom((DurationMetricDataWrapper.Builder) this.data_);
                                    this.data_ = builder3.buildPartial();
                                }
                                this.dataCase_ = 6;
                            case 58:
                                ValueMetricDataWrapper.Builder builder4 = this.dataCase_ == 7 ? ((ValueMetricDataWrapper) this.data_).toBuilder() : null;
                                this.data_ = codedInputStream.readMessage(ValueMetricDataWrapper.parser(), extensionRegistryLite);
                                if (builder4 != null) {
                                    builder4.mergeFrom((ValueMetricDataWrapper.Builder) this.data_);
                                    this.data_ = builder4.buildPartial();
                                }
                                this.dataCase_ = 7;
                            case 66:
                                GaugeMetricDataWrapper.Builder builder5 = this.dataCase_ == 8 ? ((GaugeMetricDataWrapper) this.data_).toBuilder() : null;
                                this.data_ = codedInputStream.readMessage(GaugeMetricDataWrapper.parser(), extensionRegistryLite);
                                if (builder5 != null) {
                                    builder5.mergeFrom((GaugeMetricDataWrapper.Builder) this.data_);
                                    this.data_ = builder5.buildPartial();
                                }
                                this.dataCase_ = 8;
                            case 72:
                                this.bitField0_ |= 64;
                                this.timeBaseElapsedNanoSeconds_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 128;
                                this.bucketSizeNanoSeconds_ = codedInputStream.readInt64();
                            case 90:
                                StatsLog$DimensionsValue.Builder builder6 = (this.bitField0_ & 256) == 256 ? this.dimensionsPathInWhat_.toBuilder() : null;
                                this.dimensionsPathInWhat_ = (StatsLog$DimensionsValue) codedInputStream.readMessage(StatsLog$DimensionsValue.parser(), extensionRegistryLite);
                                if (builder6 != null) {
                                    builder6.mergeFrom((StatsLog$DimensionsValue.Builder) this.dimensionsPathInWhat_);
                                    this.dimensionsPathInWhat_ = builder6.buildPartial();
                                }
                                this.bitField0_ |= 256;
                            case 98:
                                StatsLog$DimensionsValue.Builder builder7 = (this.bitField0_ & 512) == 512 ? this.dimensionsPathInCondition_.toBuilder() : null;
                                this.dimensionsPathInCondition_ = (StatsLog$DimensionsValue) codedInputStream.readMessage(StatsLog$DimensionsValue.parser(), extensionRegistryLite);
                                if (builder7 != null) {
                                    builder7.mergeFrom((StatsLog$DimensionsValue.Builder) this.dimensionsPathInCondition_);
                                    this.dimensionsPathInCondition_ = builder7.buildPartial();
                                }
                                this.bitField0_ |= 512;
                            case 112:
                                this.bitField0_ |= 1024;
                                this.isActive_ = codedInputStream.readBool();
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
                    synchronized (StatsLog$StatsLogReport.class) {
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

    public static Parser<StatsLog$StatsLogReport> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
