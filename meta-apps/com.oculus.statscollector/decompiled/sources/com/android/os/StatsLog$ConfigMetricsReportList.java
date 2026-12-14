package com.android.os;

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
public final class StatsLog$ConfigMetricsReportList extends GeneratedMessageLite<StatsLog$ConfigMetricsReportList, Builder> implements StatsLog$ConfigMetricsReportListOrBuilder {
    private static final StatsLog$ConfigMetricsReportList DEFAULT_INSTANCE = new StatsLog$ConfigMetricsReportList();
    private static volatile Parser<StatsLog$ConfigMetricsReportList> PARSER;
    private int bitField0_;
    private ConfigKey configKey_;
    private Internal.ProtobufList<StatsLog$ConfigMetricsReport> reports_ = GeneratedMessageLite.emptyProtobufList();

    public interface ConfigKeyOrBuilder extends MessageLiteOrBuilder {
    }

    private StatsLog$ConfigMetricsReportList() {
    }

    public static final class ConfigKey extends GeneratedMessageLite<ConfigKey, Builder> implements ConfigKeyOrBuilder {
        private static final ConfigKey DEFAULT_INSTANCE = new ConfigKey();
        private static volatile Parser<ConfigKey> PARSER;
        private int bitField0_;
        private int uid_ = 0;
        private long id_ = 0;

        private ConfigKey() {
        }

        public boolean hasUid() {
            return (this.bitField0_ & 1) == 1;
        }

        public boolean hasId() {
            return (this.bitField0_ & 2) == 2;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeInt32(1, this.uid_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeInt64(2, this.id_);
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
            if ((this.bitField0_ & 2) == 2) {
                computeInt32Size += CodedOutputStream.computeInt64Size(2, this.id_);
            }
            int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<ConfigKey, Builder> implements ConfigKeyOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(ConfigKey.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new ConfigKey();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    ConfigKey configKey = (ConfigKey) obj2;
                    this.uid_ = visitor.visitInt(hasUid(), this.uid_, configKey.hasUid(), configKey.uid_);
                    this.id_ = visitor.visitLong(hasId(), this.id_, configKey.hasId(), configKey.id_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= configKey.bitField0_;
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
                                    this.uid_ = codedInputStream.readInt32();
                                } else if (readTag != 16) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    this.bitField0_ |= 2;
                                    this.id_ = codedInputStream.readInt64();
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
                        synchronized (ConfigKey.class) {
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

        public static ConfigKey getDefaultInstance() {
            return DEFAULT_INSTANCE;
        }

        public static Parser<ConfigKey> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public ConfigKey getConfigKey() {
        ConfigKey configKey = this.configKey_;
        return configKey == null ? ConfigKey.getDefaultInstance() : configKey;
    }

    public List<StatsLog$ConfigMetricsReport> getReportsList() {
        return this.reports_;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeMessage(1, getConfigKey());
        }
        for (int i = 0; i < this.reports_.size(); i++) {
            codedOutputStream.writeMessage(2, this.reports_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeMessageSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeMessageSize(1, getConfigKey()) + 0 : 0;
        for (int i2 = 0; i2 < this.reports_.size(); i2++) {
            computeMessageSize += CodedOutputStream.computeMessageSize(2, this.reports_.get(i2));
        }
        int serializedSize = computeMessageSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static StatsLog$ConfigMetricsReportList parseFrom(byte[] bArr) throws InvalidProtocolBufferException {
        return (StatsLog$ConfigMetricsReportList) GeneratedMessageLite.parseFrom(DEFAULT_INSTANCE, bArr);
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$ConfigMetricsReportList, Builder> implements StatsLog$ConfigMetricsReportListOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$ConfigMetricsReportList.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$ConfigMetricsReportList();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.reports_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$ConfigMetricsReportList statsLog$ConfigMetricsReportList = (StatsLog$ConfigMetricsReportList) obj2;
                this.configKey_ = (ConfigKey) visitor.visitMessage(this.configKey_, statsLog$ConfigMetricsReportList.configKey_);
                this.reports_ = visitor.visitList(this.reports_, statsLog$ConfigMetricsReportList.reports_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsLog$ConfigMetricsReportList.bitField0_;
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
                                ConfigKey.Builder builder = (this.bitField0_ & 1) == 1 ? this.configKey_.toBuilder() : null;
                                this.configKey_ = (ConfigKey) codedInputStream.readMessage(ConfigKey.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((ConfigKey.Builder) this.configKey_);
                                    this.configKey_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 1;
                            } else if (readTag != 18) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                if (!this.reports_.isModifiable()) {
                                    this.reports_ = GeneratedMessageLite.mutableCopy(this.reports_);
                                }
                                this.reports_.add((StatsLog$ConfigMetricsReport) codedInputStream.readMessage(StatsLog$ConfigMetricsReport.parser(), extensionRegistryLite));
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
                    synchronized (StatsLog$ConfigMetricsReportList.class) {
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
