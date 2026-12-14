package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$KeyValuePair extends GeneratedMessageLite<AtomsProto$KeyValuePair, Builder> implements AtomsProto$KeyValuePairOrBuilder {
    private static final AtomsProto$KeyValuePair DEFAULT_INSTANCE = new AtomsProto$KeyValuePair();
    private static volatile Parser<AtomsProto$KeyValuePair> PARSER;
    private int bitField0_;
    private Object value_;
    private int valueCase_ = 0;
    private int key_ = 0;

    private AtomsProto$KeyValuePair() {
    }

    public enum ValueCase implements Internal.EnumLite {
        VALUE_INT(2),
        VALUE_LONG(3),
        VALUE_STR(4),
        VALUE_FLOAT(5),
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
                return VALUE_INT;
            }
            if (i == 3) {
                return VALUE_LONG;
            }
            if (i == 4) {
                return VALUE_STR;
            }
            if (i != 5) {
                return null;
            }
            return VALUE_FLOAT;
        }
    }

    public ValueCase getValueCase() {
        return ValueCase.forNumber(this.valueCase_);
    }

    public boolean hasKey() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getValueStr() {
        return this.valueCase_ == 4 ? (String) this.value_ : "";
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.key_);
        }
        if (this.valueCase_ == 2) {
            codedOutputStream.writeInt32(2, ((Integer) this.value_).intValue());
        }
        if (this.valueCase_ == 3) {
            codedOutputStream.writeInt64(3, ((Long) this.value_).longValue());
        }
        if (this.valueCase_ == 4) {
            codedOutputStream.writeString(4, getValueStr());
        }
        if (this.valueCase_ == 5) {
            codedOutputStream.writeFloat(5, ((Float) this.value_).floatValue());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.key_) : 0;
        if (this.valueCase_ == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, ((Integer) this.value_).intValue());
        }
        if (this.valueCase_ == 3) {
            computeInt32Size += CodedOutputStream.computeInt64Size(3, ((Long) this.value_).longValue());
        }
        if (this.valueCase_ == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getValueStr());
        }
        if (this.valueCase_ == 5) {
            computeInt32Size += CodedOutputStream.computeFloatSize(5, ((Float) this.value_).floatValue());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$KeyValuePair, Builder> implements AtomsProto$KeyValuePairOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$KeyValuePair.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$KeyValuePair();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$KeyValuePair atomsProto$KeyValuePair = (AtomsProto$KeyValuePair) obj2;
                this.key_ = visitor.visitInt(hasKey(), this.key_, atomsProto$KeyValuePair.hasKey(), atomsProto$KeyValuePair.key_);
                int i = AtomsProto$1.$SwitchMap$com$android$os$AtomsProto$KeyValuePair$ValueCase[atomsProto$KeyValuePair.getValueCase().ordinal()];
                if (i == 1) {
                    this.value_ = visitor.visitOneofInt(this.valueCase_ == 2, this.value_, atomsProto$KeyValuePair.value_);
                } else if (i == 2) {
                    this.value_ = visitor.visitOneofLong(this.valueCase_ == 3, this.value_, atomsProto$KeyValuePair.value_);
                } else if (i == 3) {
                    this.value_ = visitor.visitOneofString(this.valueCase_ == 4, this.value_, atomsProto$KeyValuePair.value_);
                } else if (i == 4) {
                    this.value_ = visitor.visitOneofFloat(this.valueCase_ == 5, this.value_, atomsProto$KeyValuePair.value_);
                } else if (i == 5) {
                    visitor.visitOneofNotSet(this.valueCase_ != 0);
                }
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    int i2 = atomsProto$KeyValuePair.valueCase_;
                    if (i2 != 0) {
                        this.valueCase_ = i2;
                    }
                    this.bitField0_ |= atomsProto$KeyValuePair.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                while (!r5) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.key_ = codedInputStream.readInt32();
                                } else if (readTag == 16) {
                                    this.valueCase_ = 2;
                                    this.value_ = Integer.valueOf(codedInputStream.readInt32());
                                } else if (readTag == 24) {
                                    this.valueCase_ = 3;
                                    this.value_ = Long.valueOf(codedInputStream.readInt64());
                                } else if (readTag == 34) {
                                    String readString = codedInputStream.readString();
                                    this.valueCase_ = 4;
                                    this.value_ = readString;
                                } else if (readTag != 45) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    this.valueCase_ = 5;
                                    this.value_ = Float.valueOf(codedInputStream.readFloat());
                                }
                            }
                            r5 = true;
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
                    synchronized (AtomsProto$KeyValuePair.class) {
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

    public static Parser<AtomsProto$KeyValuePair> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
