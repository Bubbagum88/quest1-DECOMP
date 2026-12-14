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

/* loaded from: classes.dex */
public final class StatsLog$ValueBucketInfo extends GeneratedMessageLite<StatsLog$ValueBucketInfo, Builder> implements StatsLog$ValueBucketInfoOrBuilder {
    private static final StatsLog$ValueBucketInfo DEFAULT_INSTANCE = new StatsLog$ValueBucketInfo();
    private static volatile Parser<StatsLog$ValueBucketInfo> PARSER;
    private int bitField0_;
    private Object singleValue_;
    private int singleValueCase_ = 0;
    private long startBucketElapsedNanos_ = 0;
    private long endBucketElapsedNanos_ = 0;
    private long value_ = 0;
    private Internal.ProtobufList<Value> values_ = GeneratedMessageLite.emptyProtobufList();
    private long bucketNum_ = 0;
    private long startBucketElapsedMillis_ = 0;
    private long endBucketElapsedMillis_ = 0;
    private long conditionTrueNanos_ = 0;

    public interface ValueOrBuilder extends MessageLiteOrBuilder {
    }

    private StatsLog$ValueBucketInfo() {
    }

    public static final class Value extends GeneratedMessageLite<Value, Builder> implements ValueOrBuilder {
        private static final Value DEFAULT_INSTANCE = new Value();
        private static volatile Parser<Value> PARSER;
        private int bitField0_;
        private Object value_;
        private int valueCase_ = 0;
        private int index_ = 0;

        private Value() {
        }

        public enum ValueCase implements Internal.EnumLite {
            VALUE_LONG(2),
            VALUE_DOUBLE(3),
            VALUE_NOT_SET(0);

            private final int value;

            ValueCase(int i) {
                this.value = i;
            }

            public static ValueCase forNumber(int i) {
                if (i == 0) {
                    return VALUE_NOT_SET;
                }
                if (i == 2) {
                    return VALUE_LONG;
                }
                if (i != 3) {
                    return null;
                }
                return VALUE_DOUBLE;
            }
        }

        public ValueCase getValueCase() {
            return ValueCase.forNumber(this.valueCase_);
        }

        public boolean hasIndex() {
            return (this.bitField0_ & 1) == 1;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeInt32(1, this.index_);
            }
            if (this.valueCase_ == 2) {
                codedOutputStream.writeInt64(2, ((Long) this.value_).longValue());
            }
            if (this.valueCase_ == 3) {
                codedOutputStream.writeDouble(3, ((Double) this.value_).doubleValue());
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.index_) : 0;
            if (this.valueCase_ == 2) {
                computeInt32Size += CodedOutputStream.computeInt64Size(2, ((Long) this.value_).longValue());
            }
            if (this.valueCase_ == 3) {
                computeInt32Size += CodedOutputStream.computeDoubleSize(3, ((Double) this.value_).doubleValue());
            }
            int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<Value, Builder> implements ValueOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(Value.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new Value();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    Value value = (Value) obj2;
                    this.index_ = visitor.visitInt(hasIndex(), this.index_, value.hasIndex(), value.index_);
                    int i = StatsLog$1.$SwitchMap$com$android$os$StatsLog$ValueBucketInfo$Value$ValueCase[value.getValueCase().ordinal()];
                    if (i == 1) {
                        this.value_ = visitor.visitOneofLong(this.valueCase_ == 2, this.value_, value.value_);
                    } else if (i == 2) {
                        this.value_ = visitor.visitOneofDouble(this.valueCase_ == 3, this.value_, value.value_);
                    } else if (i == 3) {
                        visitor.visitOneofNotSet(this.valueCase_ != 0);
                    }
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        int i2 = value.valueCase_;
                        if (i2 != 0) {
                            this.valueCase_ = i2;
                        }
                        this.bitField0_ |= value.bitField0_;
                    }
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    while (!r3) {
                        try {
                            try {
                                int readTag = codedInputStream.readTag();
                                if (readTag != 0) {
                                    if (readTag == 8) {
                                        this.bitField0_ |= 1;
                                        this.index_ = codedInputStream.readInt32();
                                    } else if (readTag == 16) {
                                        this.valueCase_ = 2;
                                        this.value_ = Long.valueOf(codedInputStream.readInt64());
                                    } else if (readTag != 25) {
                                        if (!parseUnknownField(readTag, codedInputStream)) {
                                        }
                                    } else {
                                        this.valueCase_ = 3;
                                        this.value_ = Double.valueOf(codedInputStream.readDouble());
                                    }
                                }
                                r3 = true;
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
                        synchronized (Value.class) {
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

        public static Parser<Value> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public enum SingleValueCase implements Internal.EnumLite {
        VALUE_LONG(7),
        VALUE_DOUBLE(8),
        SINGLEVALUE_NOT_SET(0);

        private final int value;

        SingleValueCase(int i) {
            this.value = i;
        }

        public static SingleValueCase forNumber(int i) {
            if (i == 0) {
                return SINGLEVALUE_NOT_SET;
            }
            if (i == 7) {
                return VALUE_LONG;
            }
            if (i != 8) {
                return null;
            }
            return VALUE_DOUBLE;
        }
    }

    public SingleValueCase getSingleValueCase() {
        return SingleValueCase.forNumber(this.singleValueCase_);
    }

    public boolean hasStartBucketElapsedNanos() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasEndBucketElapsedNanos() {
        return (this.bitField0_ & 2) == 2;
    }

    @Deprecated
    public boolean hasValue() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasBucketNum() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasStartBucketElapsedMillis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasEndBucketElapsedMillis() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasConditionTrueNanos() {
        return (this.bitField0_ & 256) == 256;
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
            codedOutputStream.writeInt64(3, this.value_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(4, this.bucketNum_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(5, this.startBucketElapsedMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(6, this.endBucketElapsedMillis_);
        }
        if (this.singleValueCase_ == 7) {
            codedOutputStream.writeInt64(7, ((Long) this.singleValue_).longValue());
        }
        if (this.singleValueCase_ == 8) {
            codedOutputStream.writeDouble(8, ((Double) this.singleValue_).doubleValue());
        }
        for (int i = 0; i < this.values_.size(); i++) {
            codedOutputStream.writeMessage(9, this.values_.get(i));
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(10, this.conditionTrueNanos_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt64Size(1, this.startBucketElapsedNanos_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.endBucketElapsedNanos_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.value_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeInt64Size(4, this.bucketNum_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt64Size += CodedOutputStream.computeInt64Size(5, this.startBucketElapsedMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt64Size += CodedOutputStream.computeInt64Size(6, this.endBucketElapsedMillis_);
        }
        if (this.singleValueCase_ == 7) {
            computeInt64Size += CodedOutputStream.computeInt64Size(7, ((Long) this.singleValue_).longValue());
        }
        if (this.singleValueCase_ == 8) {
            computeInt64Size += CodedOutputStream.computeDoubleSize(8, ((Double) this.singleValue_).doubleValue());
        }
        for (int i2 = 0; i2 < this.values_.size(); i2++) {
            computeInt64Size += CodedOutputStream.computeMessageSize(9, this.values_.get(i2));
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt64Size += CodedOutputStream.computeInt64Size(10, this.conditionTrueNanos_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$ValueBucketInfo, Builder> implements StatsLog$ValueBucketInfoOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$ValueBucketInfo.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$ValueBucketInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.values_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$ValueBucketInfo statsLog$ValueBucketInfo = (StatsLog$ValueBucketInfo) obj2;
                this.startBucketElapsedNanos_ = visitor.visitLong(hasStartBucketElapsedNanos(), this.startBucketElapsedNanos_, statsLog$ValueBucketInfo.hasStartBucketElapsedNanos(), statsLog$ValueBucketInfo.startBucketElapsedNanos_);
                this.endBucketElapsedNanos_ = visitor.visitLong(hasEndBucketElapsedNanos(), this.endBucketElapsedNanos_, statsLog$ValueBucketInfo.hasEndBucketElapsedNanos(), statsLog$ValueBucketInfo.endBucketElapsedNanos_);
                this.value_ = visitor.visitLong(hasValue(), this.value_, statsLog$ValueBucketInfo.hasValue(), statsLog$ValueBucketInfo.value_);
                this.values_ = visitor.visitList(this.values_, statsLog$ValueBucketInfo.values_);
                this.bucketNum_ = visitor.visitLong(hasBucketNum(), this.bucketNum_, statsLog$ValueBucketInfo.hasBucketNum(), statsLog$ValueBucketInfo.bucketNum_);
                this.startBucketElapsedMillis_ = visitor.visitLong(hasStartBucketElapsedMillis(), this.startBucketElapsedMillis_, statsLog$ValueBucketInfo.hasStartBucketElapsedMillis(), statsLog$ValueBucketInfo.startBucketElapsedMillis_);
                this.endBucketElapsedMillis_ = visitor.visitLong(hasEndBucketElapsedMillis(), this.endBucketElapsedMillis_, statsLog$ValueBucketInfo.hasEndBucketElapsedMillis(), statsLog$ValueBucketInfo.endBucketElapsedMillis_);
                this.conditionTrueNanos_ = visitor.visitLong(hasConditionTrueNanos(), this.conditionTrueNanos_, statsLog$ValueBucketInfo.hasConditionTrueNanos(), statsLog$ValueBucketInfo.conditionTrueNanos_);
                int i = StatsLog$1.$SwitchMap$com$android$os$StatsLog$ValueBucketInfo$SingleValueCase[statsLog$ValueBucketInfo.getSingleValueCase().ordinal()];
                if (i == 1) {
                    this.singleValue_ = visitor.visitOneofLong(this.singleValueCase_ == 7, this.singleValue_, statsLog$ValueBucketInfo.singleValue_);
                } else if (i == 2) {
                    this.singleValue_ = visitor.visitOneofDouble(this.singleValueCase_ == 8, this.singleValue_, statsLog$ValueBucketInfo.singleValue_);
                } else if (i == 3) {
                    visitor.visitOneofNotSet(this.singleValueCase_ != 0);
                }
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    int i2 = statsLog$ValueBucketInfo.singleValueCase_;
                    if (i2 != 0) {
                        this.singleValueCase_ = i2;
                    }
                    this.bitField0_ |= statsLog$ValueBucketInfo.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                while (!r6) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                r6 = true;
                            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                this.bitField0_ |= 1;
                                this.startBucketElapsedNanos_ = codedInputStream.readInt64();
                            case 16:
                                this.bitField0_ |= 2;
                                this.endBucketElapsedNanos_ = codedInputStream.readInt64();
                            case 24:
                                this.bitField0_ |= 4;
                                this.value_ = codedInputStream.readInt64();
                            case 32:
                                this.bitField0_ |= 32;
                                this.bucketNum_ = codedInputStream.readInt64();
                            case 40:
                                this.bitField0_ |= 64;
                                this.startBucketElapsedMillis_ = codedInputStream.readInt64();
                            case 48:
                                this.bitField0_ |= 128;
                                this.endBucketElapsedMillis_ = codedInputStream.readInt64();
                            case 56:
                                this.singleValueCase_ = 7;
                                this.singleValue_ = Long.valueOf(codedInputStream.readInt64());
                            case 65:
                                this.singleValueCase_ = 8;
                                this.singleValue_ = Double.valueOf(codedInputStream.readDouble());
                            case 74:
                                if (!this.values_.isModifiable()) {
                                    this.values_ = GeneratedMessageLite.mutableCopy(this.values_);
                                }
                                this.values_.add((Value) codedInputStream.readMessage(Value.parser(), extensionRegistryLite));
                            case 80:
                                this.bitField0_ |= 256;
                                this.conditionTrueNanos_ = codedInputStream.readInt64();
                            default:
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                    r6 = true;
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
                    synchronized (StatsLog$ValueBucketInfo.class) {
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

    public static Parser<StatsLog$ValueBucketInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
