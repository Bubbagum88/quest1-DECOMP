package com.android.os;

import com.android.os.StatsLog$UidMapping;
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
public final class StatsLog$ConfigMetricsReport extends GeneratedMessageLite<StatsLog$ConfigMetricsReport, Builder> implements StatsLog$ConfigMetricsReportOrBuilder {
    private static final StatsLog$ConfigMetricsReport DEFAULT_INSTANCE = new StatsLog$ConfigMetricsReport();
    private static volatile Parser<StatsLog$ConfigMetricsReport> PARSER;
    private int bitField0_;
    private StatsLog$UidMapping uidMap_;
    private Internal.ProtobufList<StatsLog$StatsLogReport> metrics_ = GeneratedMessageLite.emptyProtobufList();
    private long lastReportElapsedNanos_ = 0;
    private long currentReportElapsedNanos_ = 0;
    private long lastReportWallClockNanos_ = 0;
    private long currentReportWallClockNanos_ = 0;
    private Internal.ProtobufList<Annotation> annotation_ = GeneratedMessageLite.emptyProtobufList();
    private int dumpReportReason_ = 1;
    private Internal.ProtobufList<String> strings_ = GeneratedMessageLite.emptyProtobufList();

    public interface AnnotationOrBuilder extends MessageLiteOrBuilder {
    }

    private StatsLog$ConfigMetricsReport() {
    }

    public enum DumpReportReason implements Internal.EnumLite {
        DEVICE_SHUTDOWN(1),
        CONFIG_UPDATED(2),
        CONFIG_REMOVED(3),
        GET_DATA_CALLED(4),
        ADB_DUMP(5),
        CONFIG_RESET(6),
        STATSCOMPANION_DIED(7),
        TERMINATION_SIGNAL_RECEIVED(8);

        private static final Internal.EnumLiteMap<DumpReportReason> internalValueMap = new Internal.EnumLiteMap<DumpReportReason>() { // from class: com.android.os.StatsLog.ConfigMetricsReport.DumpReportReason.1
        };
        private final int value;

        public static DumpReportReason forNumber(int i) {
            switch (i) {
                case 1:
                    return DEVICE_SHUTDOWN;
                case 2:
                    return CONFIG_UPDATED;
                case 3:
                    return CONFIG_REMOVED;
                case 4:
                    return GET_DATA_CALLED;
                case 5:
                    return ADB_DUMP;
                case 6:
                    return CONFIG_RESET;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return STATSCOMPANION_DIED;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return TERMINATION_SIGNAL_RECEIVED;
                default:
                    return null;
            }
        }

        DumpReportReason(int i) {
            this.value = i;
        }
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
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(Annotation.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new Annotation();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    return null;
                case 4:
                    return new Builder(statsLog$1);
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

    public List<StatsLog$StatsLogReport> getMetricsList() {
        return this.metrics_;
    }

    public StatsLog$UidMapping getUidMap() {
        StatsLog$UidMapping statsLog$UidMapping = this.uidMap_;
        return statsLog$UidMapping == null ? StatsLog$UidMapping.getDefaultInstance() : statsLog$UidMapping;
    }

    public boolean hasLastReportElapsedNanos() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasCurrentReportElapsedNanos() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasLastReportWallClockNanos() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasCurrentReportWallClockNanos() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasDumpReportReason() {
        return (this.bitField0_ & 32) == 32;
    }

    public List<String> getStringsList() {
        return this.strings_;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.metrics_.size(); i++) {
            codedOutputStream.writeMessage(1, this.metrics_.get(i));
        }
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeMessage(2, getUidMap());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(3, this.lastReportElapsedNanos_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(4, this.currentReportElapsedNanos_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(5, this.lastReportWallClockNanos_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(6, this.currentReportWallClockNanos_);
        }
        for (int i2 = 0; i2 < this.annotation_.size(); i2++) {
            codedOutputStream.writeMessage(7, this.annotation_.get(i2));
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(8, this.dumpReportReason_);
        }
        for (int i3 = 0; i3 < this.strings_.size(); i3++) {
            codedOutputStream.writeString(9, this.strings_.get(i3));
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
        for (int i3 = 0; i3 < this.metrics_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.metrics_.get(i3));
        }
        if ((this.bitField0_ & 1) == 1) {
            i2 += CodedOutputStream.computeMessageSize(2, getUidMap());
        }
        if ((this.bitField0_ & 2) == 2) {
            i2 += CodedOutputStream.computeInt64Size(3, this.lastReportElapsedNanos_);
        }
        if ((this.bitField0_ & 4) == 4) {
            i2 += CodedOutputStream.computeInt64Size(4, this.currentReportElapsedNanos_);
        }
        if ((this.bitField0_ & 8) == 8) {
            i2 += CodedOutputStream.computeInt64Size(5, this.lastReportWallClockNanos_);
        }
        if ((this.bitField0_ & 16) == 16) {
            i2 += CodedOutputStream.computeInt64Size(6, this.currentReportWallClockNanos_);
        }
        for (int i4 = 0; i4 < this.annotation_.size(); i4++) {
            i2 += CodedOutputStream.computeMessageSize(7, this.annotation_.get(i4));
        }
        if ((this.bitField0_ & 32) == 32) {
            i2 += CodedOutputStream.computeEnumSize(8, this.dumpReportReason_);
        }
        int i5 = 0;
        for (int i6 = 0; i6 < this.strings_.size(); i6++) {
            i5 += CodedOutputStream.computeStringSizeNoTag(this.strings_.get(i6));
        }
        int size = i2 + i5 + (getStringsList().size() * 1) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = size;
        return size;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$ConfigMetricsReport, Builder> implements StatsLog$ConfigMetricsReportOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$ConfigMetricsReport.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$ConfigMetricsReport();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.metrics_.makeImmutable();
                this.annotation_.makeImmutable();
                this.strings_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$ConfigMetricsReport statsLog$ConfigMetricsReport = (StatsLog$ConfigMetricsReport) obj2;
                this.metrics_ = visitor.visitList(this.metrics_, statsLog$ConfigMetricsReport.metrics_);
                this.uidMap_ = (StatsLog$UidMapping) visitor.visitMessage(this.uidMap_, statsLog$ConfigMetricsReport.uidMap_);
                this.lastReportElapsedNanos_ = visitor.visitLong(hasLastReportElapsedNanos(), this.lastReportElapsedNanos_, statsLog$ConfigMetricsReport.hasLastReportElapsedNanos(), statsLog$ConfigMetricsReport.lastReportElapsedNanos_);
                this.currentReportElapsedNanos_ = visitor.visitLong(hasCurrentReportElapsedNanos(), this.currentReportElapsedNanos_, statsLog$ConfigMetricsReport.hasCurrentReportElapsedNanos(), statsLog$ConfigMetricsReport.currentReportElapsedNanos_);
                this.lastReportWallClockNanos_ = visitor.visitLong(hasLastReportWallClockNanos(), this.lastReportWallClockNanos_, statsLog$ConfigMetricsReport.hasLastReportWallClockNanos(), statsLog$ConfigMetricsReport.lastReportWallClockNanos_);
                this.currentReportWallClockNanos_ = visitor.visitLong(hasCurrentReportWallClockNanos(), this.currentReportWallClockNanos_, statsLog$ConfigMetricsReport.hasCurrentReportWallClockNanos(), statsLog$ConfigMetricsReport.currentReportWallClockNanos_);
                this.annotation_ = visitor.visitList(this.annotation_, statsLog$ConfigMetricsReport.annotation_);
                this.dumpReportReason_ = visitor.visitInt(hasDumpReportReason(), this.dumpReportReason_, statsLog$ConfigMetricsReport.hasDumpReportReason(), statsLog$ConfigMetricsReport.dumpReportReason_);
                this.strings_ = visitor.visitList(this.strings_, statsLog$ConfigMetricsReport.strings_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsLog$ConfigMetricsReport.bitField0_;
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
                                if (!this.metrics_.isModifiable()) {
                                    this.metrics_ = GeneratedMessageLite.mutableCopy(this.metrics_);
                                }
                                this.metrics_.add((StatsLog$StatsLogReport) codedInputStream.readMessage(StatsLog$StatsLogReport.parser(), extensionRegistryLite));
                            } else if (readTag == 18) {
                                StatsLog$UidMapping.Builder builder = (this.bitField0_ & 1) == 1 ? this.uidMap_.toBuilder() : null;
                                this.uidMap_ = (StatsLog$UidMapping) codedInputStream.readMessage(StatsLog$UidMapping.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsLog$UidMapping.Builder) this.uidMap_);
                                    this.uidMap_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 1;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 2;
                                this.lastReportElapsedNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 4;
                                this.currentReportElapsedNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 8;
                                this.lastReportWallClockNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 16;
                                this.currentReportWallClockNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 58) {
                                if (!this.annotation_.isModifiable()) {
                                    this.annotation_ = GeneratedMessageLite.mutableCopy(this.annotation_);
                                }
                                this.annotation_.add((Annotation) codedInputStream.readMessage(Annotation.parser(), extensionRegistryLite));
                            } else if (readTag == 64) {
                                int readEnum = codedInputStream.readEnum();
                                if (DumpReportReason.forNumber(readEnum) == null) {
                                    super.mergeVarintField(8, readEnum);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.dumpReportReason_ = readEnum;
                                }
                            } else if (readTag != 74) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                String readString = codedInputStream.readString();
                                if (!this.strings_.isModifiable()) {
                                    this.strings_ = GeneratedMessageLite.mutableCopy(this.strings_);
                                }
                                this.strings_.add(readString);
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
                    synchronized (StatsLog$ConfigMetricsReport.class) {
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

    public static Parser<StatsLog$ConfigMetricsReport> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
