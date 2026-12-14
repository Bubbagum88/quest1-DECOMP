package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$FieldMatcher;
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
public final class StatsdConfigProto$SimplePredicate extends GeneratedMessageLite<StatsdConfigProto$SimplePredicate, Builder> implements StatsdConfigProto$SimplePredicateOrBuilder {
    private static final StatsdConfigProto$SimplePredicate DEFAULT_INSTANCE = new StatsdConfigProto$SimplePredicate();
    private static volatile Parser<StatsdConfigProto$SimplePredicate> PARSER;
    private int bitField0_;
    private StatsdConfigProto$FieldMatcher dimensions_;
    private long start_ = 0;
    private long stop_ = 0;
    private boolean countNesting_ = true;
    private long stopAll_ = 0;
    private int initialValue_ = 1;

    private StatsdConfigProto$SimplePredicate() {
    }

    public enum InitialValue implements Internal.EnumLite {
        UNKNOWN(0),
        FALSE(1);

        private static final Internal.EnumLiteMap<InitialValue> internalValueMap = new Internal.EnumLiteMap<InitialValue>() { // from class: com.android.internal.os.StatsdConfigProto.SimplePredicate.InitialValue.1
        };
        private final int value;

        public static InitialValue forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i != 1) {
                return null;
            }
            return FALSE;
        }

        InitialValue(int i) {
            this.value = i;
        }
    }

    public boolean hasStart() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasStop() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasCountNesting() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasStopAll() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasInitialValue() {
        return (this.bitField0_ & 16) == 16;
    }

    public StatsdConfigProto$FieldMatcher getDimensions() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.dimensions_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.start_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.stop_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(3, this.countNesting_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.stopAll_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.initialValue_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeMessage(6, getDimensions());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.start_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.stop_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeBoolSize(3, this.countNesting_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeInt64Size(4, this.stopAll_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeEnumSize(5, this.initialValue_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeMessageSize(6, getDimensions());
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$SimplePredicate, Builder> implements StatsdConfigProto$SimplePredicateOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$SimplePredicate.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$SimplePredicate();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$SimplePredicate statsdConfigProto$SimplePredicate = (StatsdConfigProto$SimplePredicate) obj2;
                this.start_ = visitor.visitLong(hasStart(), this.start_, statsdConfigProto$SimplePredicate.hasStart(), statsdConfigProto$SimplePredicate.start_);
                this.stop_ = visitor.visitLong(hasStop(), this.stop_, statsdConfigProto$SimplePredicate.hasStop(), statsdConfigProto$SimplePredicate.stop_);
                this.countNesting_ = visitor.visitBoolean(hasCountNesting(), this.countNesting_, statsdConfigProto$SimplePredicate.hasCountNesting(), statsdConfigProto$SimplePredicate.countNesting_);
                this.stopAll_ = visitor.visitLong(hasStopAll(), this.stopAll_, statsdConfigProto$SimplePredicate.hasStopAll(), statsdConfigProto$SimplePredicate.stopAll_);
                this.initialValue_ = visitor.visitInt(hasInitialValue(), this.initialValue_, statsdConfigProto$SimplePredicate.hasInitialValue(), statsdConfigProto$SimplePredicate.initialValue_);
                this.dimensions_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.dimensions_, statsdConfigProto$SimplePredicate.dimensions_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$SimplePredicate.bitField0_;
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
                                this.start_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.stop_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.countNesting_ = codedInputStream.readBool();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.stopAll_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                int readEnum = codedInputStream.readEnum();
                                if (InitialValue.forNumber(readEnum) == null) {
                                    super.mergeVarintField(5, readEnum);
                                } else {
                                    this.bitField0_ |= 16;
                                    this.initialValue_ = readEnum;
                                }
                            } else if (readTag != 50) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                StatsdConfigProto$FieldMatcher.Builder builder = (this.bitField0_ & 32) == 32 ? this.dimensions_.toBuilder() : null;
                                this.dimensions_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.dimensions_);
                                    this.dimensions_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 32;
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
                    synchronized (StatsdConfigProto$SimplePredicate.class) {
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

    public static Parser<StatsdConfigProto$SimplePredicate> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
