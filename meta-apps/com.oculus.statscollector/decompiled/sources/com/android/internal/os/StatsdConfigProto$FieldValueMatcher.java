package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$MessageMatcher;
import com.android.internal.os.StatsdConfigProto$StringListMatcher;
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
public final class StatsdConfigProto$FieldValueMatcher extends GeneratedMessageLite<StatsdConfigProto$FieldValueMatcher, Builder> implements StatsdConfigProto$FieldValueMatcherOrBuilder {
    private static final StatsdConfigProto$FieldValueMatcher DEFAULT_INSTANCE = new StatsdConfigProto$FieldValueMatcher();
    private static volatile Parser<StatsdConfigProto$FieldValueMatcher> PARSER;
    private int bitField0_;
    private Object valueMatcher_;
    private int valueMatcherCase_ = 0;
    private int field_ = 0;
    private int position_ = 0;

    private StatsdConfigProto$FieldValueMatcher() {
    }

    public enum ValueMatcherCase implements Internal.EnumLite {
        EQ_BOOL(3),
        EQ_STRING(4),
        EQ_INT(5),
        LT_INT(6),
        GT_INT(7),
        LT_FLOAT(8),
        GT_FLOAT(9),
        LTE_INT(10),
        GTE_INT(11),
        MATCHES_TUPLE(12),
        EQ_ANY_STRING(13),
        NEQ_ANY_STRING(14),
        VALUEMATCHER_NOT_SET(0);

        private final int value;

        ValueMatcherCase(int i) {
            this.value = i;
        }

        public static ValueMatcherCase forNumber(int i) {
            if (i != 0) {
                switch (i) {
                    case 3:
                        return EQ_BOOL;
                    case 4:
                        return EQ_STRING;
                    case 5:
                        return EQ_INT;
                    case 6:
                        return LT_INT;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        return GT_INT;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        return LT_FLOAT;
                    case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                        return GT_FLOAT;
                    case 10:
                        return LTE_INT;
                    case 11:
                        return GTE_INT;
                    case 12:
                        return MATCHES_TUPLE;
                    case 13:
                        return EQ_ANY_STRING;
                    case 14:
                        return NEQ_ANY_STRING;
                    default:
                        return null;
                }
            }
            return VALUEMATCHER_NOT_SET;
        }
    }

    public ValueMatcherCase getValueMatcherCase() {
        return ValueMatcherCase.forNumber(this.valueMatcherCase_);
    }

    public boolean hasField() {
        return (this.bitField0_ & 1) == 1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setField(int i) {
        this.bitField0_ |= 1;
        this.field_ = i;
    }

    public boolean hasPosition() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getEqString() {
        return this.valueMatcherCase_ == 4 ? (String) this.valueMatcher_ : "";
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setEqInt(long j) {
        this.valueMatcherCase_ = 5;
        this.valueMatcher_ = Long.valueOf(j);
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.field_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.position_);
        }
        if (this.valueMatcherCase_ == 3) {
            codedOutputStream.writeBool(3, ((Boolean) this.valueMatcher_).booleanValue());
        }
        if (this.valueMatcherCase_ == 4) {
            codedOutputStream.writeString(4, getEqString());
        }
        if (this.valueMatcherCase_ == 5) {
            codedOutputStream.writeInt64(5, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 6) {
            codedOutputStream.writeInt64(6, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 7) {
            codedOutputStream.writeInt64(7, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 8) {
            codedOutputStream.writeFloat(8, ((Float) this.valueMatcher_).floatValue());
        }
        if (this.valueMatcherCase_ == 9) {
            codedOutputStream.writeFloat(9, ((Float) this.valueMatcher_).floatValue());
        }
        if (this.valueMatcherCase_ == 10) {
            codedOutputStream.writeInt64(10, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 11) {
            codedOutputStream.writeInt64(11, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 12) {
            codedOutputStream.writeMessage(12, (StatsdConfigProto$MessageMatcher) this.valueMatcher_);
        }
        if (this.valueMatcherCase_ == 13) {
            codedOutputStream.writeMessage(13, (StatsdConfigProto$StringListMatcher) this.valueMatcher_);
        }
        if (this.valueMatcherCase_ == 14) {
            codedOutputStream.writeMessage(14, (StatsdConfigProto$StringListMatcher) this.valueMatcher_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.field_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeEnumSize(2, this.position_);
        }
        if (this.valueMatcherCase_ == 3) {
            computeInt32Size += CodedOutputStream.computeBoolSize(3, ((Boolean) this.valueMatcher_).booleanValue());
        }
        if (this.valueMatcherCase_ == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getEqString());
        }
        if (this.valueMatcherCase_ == 5) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 6) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 7) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 8) {
            computeInt32Size += CodedOutputStream.computeFloatSize(8, ((Float) this.valueMatcher_).floatValue());
        }
        if (this.valueMatcherCase_ == 9) {
            computeInt32Size += CodedOutputStream.computeFloatSize(9, ((Float) this.valueMatcher_).floatValue());
        }
        if (this.valueMatcherCase_ == 10) {
            computeInt32Size += CodedOutputStream.computeInt64Size(10, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 11) {
            computeInt32Size += CodedOutputStream.computeInt64Size(11, ((Long) this.valueMatcher_).longValue());
        }
        if (this.valueMatcherCase_ == 12) {
            computeInt32Size += CodedOutputStream.computeMessageSize(12, (StatsdConfigProto$MessageMatcher) this.valueMatcher_);
        }
        if (this.valueMatcherCase_ == 13) {
            computeInt32Size += CodedOutputStream.computeMessageSize(13, (StatsdConfigProto$StringListMatcher) this.valueMatcher_);
        }
        if (this.valueMatcherCase_ == 14) {
            computeInt32Size += CodedOutputStream.computeMessageSize(14, (StatsdConfigProto$StringListMatcher) this.valueMatcher_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static Builder newBuilder() {
        return DEFAULT_INSTANCE.toBuilder();
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$FieldValueMatcher, Builder> implements StatsdConfigProto$FieldValueMatcherOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$FieldValueMatcher.DEFAULT_INSTANCE);
        }

        public Builder setField(int i) {
            copyOnWrite();
            ((StatsdConfigProto$FieldValueMatcher) this.instance).setField(i);
            return this;
        }

        public Builder setEqInt(long j) {
            copyOnWrite();
            ((StatsdConfigProto$FieldValueMatcher) this.instance).setEqInt(j);
            return this;
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$FieldValueMatcher();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(null);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$FieldValueMatcher statsdConfigProto$FieldValueMatcher = (StatsdConfigProto$FieldValueMatcher) obj2;
                this.field_ = visitor.visitInt(hasField(), this.field_, statsdConfigProto$FieldValueMatcher.hasField(), statsdConfigProto$FieldValueMatcher.field_);
                this.position_ = visitor.visitInt(hasPosition(), this.position_, statsdConfigProto$FieldValueMatcher.hasPosition(), statsdConfigProto$FieldValueMatcher.position_);
                switch (StatsdConfigProto$1.$SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[statsdConfigProto$FieldValueMatcher.getValueMatcherCase().ordinal()]) {
                    case 1:
                        this.valueMatcher_ = visitor.visitOneofBoolean(this.valueMatcherCase_ == 3, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 2:
                        this.valueMatcher_ = visitor.visitOneofString(this.valueMatcherCase_ == 4, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 3:
                        this.valueMatcher_ = visitor.visitOneofLong(this.valueMatcherCase_ == 5, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 4:
                        this.valueMatcher_ = visitor.visitOneofLong(this.valueMatcherCase_ == 6, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 5:
                        this.valueMatcher_ = visitor.visitOneofLong(this.valueMatcherCase_ == 7, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 6:
                        this.valueMatcher_ = visitor.visitOneofFloat(this.valueMatcherCase_ == 8, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        this.valueMatcher_ = visitor.visitOneofFloat(this.valueMatcherCase_ == 9, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        this.valueMatcher_ = visitor.visitOneofLong(this.valueMatcherCase_ == 10, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                        this.valueMatcher_ = visitor.visitOneofLong(this.valueMatcherCase_ == 11, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 10:
                        this.valueMatcher_ = visitor.visitOneofMessage(this.valueMatcherCase_ == 12, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 11:
                        this.valueMatcher_ = visitor.visitOneofMessage(this.valueMatcherCase_ == 13, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 12:
                        this.valueMatcher_ = visitor.visitOneofMessage(this.valueMatcherCase_ == 14, this.valueMatcher_, statsdConfigProto$FieldValueMatcher.valueMatcher_);
                        break;
                    case 13:
                        visitor.visitOneofNotSet(this.valueMatcherCase_ != 0);
                        break;
                }
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    int i = statsdConfigProto$FieldValueMatcher.valueMatcherCase_;
                    if (i != 0) {
                        this.valueMatcherCase_ = i;
                    }
                    this.bitField0_ |= statsdConfigProto$FieldValueMatcher.bitField0_;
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
                                this.field_ = codedInputStream.readInt32();
                            case 16:
                                int readEnum = codedInputStream.readEnum();
                                if (StatsdConfigProto$Position.forNumber(readEnum) == null) {
                                    super.mergeVarintField(2, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.position_ = readEnum;
                                }
                            case 24:
                                this.valueMatcherCase_ = 3;
                                this.valueMatcher_ = Boolean.valueOf(codedInputStream.readBool());
                            case 34:
                                String readString = codedInputStream.readString();
                                this.valueMatcherCase_ = 4;
                                this.valueMatcher_ = readString;
                            case 40:
                                this.valueMatcherCase_ = 5;
                                this.valueMatcher_ = Long.valueOf(codedInputStream.readInt64());
                            case 48:
                                this.valueMatcherCase_ = 6;
                                this.valueMatcher_ = Long.valueOf(codedInputStream.readInt64());
                            case 56:
                                this.valueMatcherCase_ = 7;
                                this.valueMatcher_ = Long.valueOf(codedInputStream.readInt64());
                            case 69:
                                this.valueMatcherCase_ = 8;
                                this.valueMatcher_ = Float.valueOf(codedInputStream.readFloat());
                            case 77:
                                this.valueMatcherCase_ = 9;
                                this.valueMatcher_ = Float.valueOf(codedInputStream.readFloat());
                            case 80:
                                this.valueMatcherCase_ = 10;
                                this.valueMatcher_ = Long.valueOf(codedInputStream.readInt64());
                            case 88:
                                this.valueMatcherCase_ = 11;
                                this.valueMatcher_ = Long.valueOf(codedInputStream.readInt64());
                            case 98:
                                StatsdConfigProto$MessageMatcher.Builder builder = this.valueMatcherCase_ == 12 ? ((StatsdConfigProto$MessageMatcher) this.valueMatcher_).toBuilder() : null;
                                this.valueMatcher_ = codedInputStream.readMessage(StatsdConfigProto$MessageMatcher.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$MessageMatcher.Builder) this.valueMatcher_);
                                    this.valueMatcher_ = builder.buildPartial();
                                }
                                this.valueMatcherCase_ = 12;
                            case 106:
                                StatsdConfigProto$StringListMatcher.Builder builder2 = this.valueMatcherCase_ == 13 ? ((StatsdConfigProto$StringListMatcher) this.valueMatcher_).toBuilder() : null;
                                this.valueMatcher_ = codedInputStream.readMessage(StatsdConfigProto$StringListMatcher.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((StatsdConfigProto$StringListMatcher.Builder) this.valueMatcher_);
                                    this.valueMatcher_ = builder2.buildPartial();
                                }
                                this.valueMatcherCase_ = 13;
                            case 114:
                                StatsdConfigProto$StringListMatcher.Builder builder3 = this.valueMatcherCase_ == 14 ? ((StatsdConfigProto$StringListMatcher) this.valueMatcher_).toBuilder() : null;
                                this.valueMatcher_ = codedInputStream.readMessage(StatsdConfigProto$StringListMatcher.parser(), extensionRegistryLite);
                                if (builder3 != null) {
                                    builder3.mergeFrom((StatsdConfigProto$StringListMatcher.Builder) this.valueMatcher_);
                                    this.valueMatcher_ = builder3.buildPartial();
                                }
                                this.valueMatcherCase_ = 14;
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
                    synchronized (StatsdConfigProto$FieldValueMatcher.class) {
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

    public static Parser<StatsdConfigProto$FieldValueMatcher> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
