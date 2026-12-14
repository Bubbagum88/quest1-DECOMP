package com.android.os;

import com.android.os.StatsLog$DimensionsValueTuple;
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
public final class StatsLog$DimensionsValue extends GeneratedMessageLite<StatsLog$DimensionsValue, Builder> implements StatsLog$DimensionsValueOrBuilder {
    private static final StatsLog$DimensionsValue DEFAULT_INSTANCE = new StatsLog$DimensionsValue();
    private static volatile Parser<StatsLog$DimensionsValue> PARSER;
    private int bitField0_;
    private Object value_;
    private int valueCase_ = 0;
    private int field_ = 0;

    private StatsLog$DimensionsValue() {
    }

    public enum ValueCase implements Internal.EnumLite {
        VALUE_STR(2),
        VALUE_INT(3),
        VALUE_LONG(4),
        VALUE_BOOL(5),
        VALUE_FLOAT(6),
        VALUE_TUPLE(7),
        VALUE_STR_HASH(8),
        VALUE_NOT_SET(0);

        private final int value;

        ValueCase(int i) {
            this.value = i;
        }

        public static ValueCase forNumber(int i) {
            if (i != 0) {
                switch (i) {
                    case 2:
                        return VALUE_STR;
                    case 3:
                        return VALUE_INT;
                    case 4:
                        return VALUE_LONG;
                    case 5:
                        return VALUE_BOOL;
                    case 6:
                        return VALUE_FLOAT;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        return VALUE_TUPLE;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        return VALUE_STR_HASH;
                    default:
                        return null;
                }
            }
            return VALUE_NOT_SET;
        }
    }

    public ValueCase getValueCase() {
        return ValueCase.forNumber(this.valueCase_);
    }

    public boolean hasField() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getValueStr() {
        return this.valueCase_ == 2 ? (String) this.value_ : "";
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.field_);
        }
        if (this.valueCase_ == 2) {
            codedOutputStream.writeString(2, getValueStr());
        }
        if (this.valueCase_ == 3) {
            codedOutputStream.writeInt32(3, ((Integer) this.value_).intValue());
        }
        if (this.valueCase_ == 4) {
            codedOutputStream.writeInt64(4, ((Long) this.value_).longValue());
        }
        if (this.valueCase_ == 5) {
            codedOutputStream.writeBool(5, ((Boolean) this.value_).booleanValue());
        }
        if (this.valueCase_ == 6) {
            codedOutputStream.writeFloat(6, ((Float) this.value_).floatValue());
        }
        if (this.valueCase_ == 7) {
            codedOutputStream.writeMessage(7, (StatsLog$DimensionsValueTuple) this.value_);
        }
        if (this.valueCase_ == 8) {
            codedOutputStream.writeUInt64(8, ((Long) this.value_).longValue());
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
        if (this.valueCase_ == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getValueStr());
        }
        if (this.valueCase_ == 3) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, ((Integer) this.value_).intValue());
        }
        if (this.valueCase_ == 4) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, ((Long) this.value_).longValue());
        }
        if (this.valueCase_ == 5) {
            computeInt32Size += CodedOutputStream.computeBoolSize(5, ((Boolean) this.value_).booleanValue());
        }
        if (this.valueCase_ == 6) {
            computeInt32Size += CodedOutputStream.computeFloatSize(6, ((Float) this.value_).floatValue());
        }
        if (this.valueCase_ == 7) {
            computeInt32Size += CodedOutputStream.computeMessageSize(7, (StatsLog$DimensionsValueTuple) this.value_);
        }
        if (this.valueCase_ == 8) {
            computeInt32Size += CodedOutputStream.computeUInt64Size(8, ((Long) this.value_).longValue());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$DimensionsValue, Builder> implements StatsLog$DimensionsValueOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$DimensionsValue.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$DimensionsValue();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$DimensionsValue statsLog$DimensionsValue = (StatsLog$DimensionsValue) obj2;
                this.field_ = visitor.visitInt(hasField(), this.field_, statsLog$DimensionsValue.hasField(), statsLog$DimensionsValue.field_);
                switch (StatsLog$1.$SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[statsLog$DimensionsValue.getValueCase().ordinal()]) {
                    case 1:
                        this.value_ = visitor.visitOneofString(this.valueCase_ == 2, this.value_, statsLog$DimensionsValue.value_);
                        break;
                    case 2:
                        this.value_ = visitor.visitOneofInt(this.valueCase_ == 3, this.value_, statsLog$DimensionsValue.value_);
                        break;
                    case 3:
                        this.value_ = visitor.visitOneofLong(this.valueCase_ == 4, this.value_, statsLog$DimensionsValue.value_);
                        break;
                    case 4:
                        this.value_ = visitor.visitOneofBoolean(this.valueCase_ == 5, this.value_, statsLog$DimensionsValue.value_);
                        break;
                    case 5:
                        this.value_ = visitor.visitOneofFloat(this.valueCase_ == 6, this.value_, statsLog$DimensionsValue.value_);
                        break;
                    case 6:
                        this.value_ = visitor.visitOneofMessage(this.valueCase_ == 7, this.value_, statsLog$DimensionsValue.value_);
                        break;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        this.value_ = visitor.visitOneofLong(this.valueCase_ == 8, this.value_, statsLog$DimensionsValue.value_);
                        break;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        visitor.visitOneofNotSet(this.valueCase_ != 0);
                        break;
                }
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    int i = statsLog$DimensionsValue.valueCase_;
                    if (i != 0) {
                        this.valueCase_ = i;
                    }
                    this.bitField0_ |= statsLog$DimensionsValue.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                while (!r8) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.field_ = codedInputStream.readInt32();
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.valueCase_ = 2;
                                    this.value_ = readString;
                                } else if (readTag == 24) {
                                    this.valueCase_ = 3;
                                    this.value_ = Integer.valueOf(codedInputStream.readInt32());
                                } else if (readTag == 32) {
                                    this.valueCase_ = 4;
                                    this.value_ = Long.valueOf(codedInputStream.readInt64());
                                } else if (readTag == 40) {
                                    this.valueCase_ = 5;
                                    this.value_ = Boolean.valueOf(codedInputStream.readBool());
                                } else if (readTag == 53) {
                                    this.valueCase_ = 6;
                                    this.value_ = Float.valueOf(codedInputStream.readFloat());
                                } else if (readTag == 58) {
                                    StatsLog$DimensionsValueTuple.Builder builder = this.valueCase_ == 7 ? ((StatsLog$DimensionsValueTuple) this.value_).toBuilder() : null;
                                    this.value_ = codedInputStream.readMessage(StatsLog$DimensionsValueTuple.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((StatsLog$DimensionsValueTuple.Builder) this.value_);
                                        this.value_ = builder.buildPartial();
                                    }
                                    this.valueCase_ = 7;
                                } else if (readTag != 64) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    this.valueCase_ = 8;
                                    this.value_ = Long.valueOf(codedInputStream.readUInt64());
                                }
                            }
                            r8 = true;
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
                    synchronized (StatsLog$DimensionsValue.class) {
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

    public static StatsLog$DimensionsValue getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<StatsLog$DimensionsValue> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
