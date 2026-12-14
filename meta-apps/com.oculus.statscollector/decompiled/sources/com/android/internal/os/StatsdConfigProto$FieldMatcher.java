package com.android.internal.os;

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
public final class StatsdConfigProto$FieldMatcher extends GeneratedMessageLite<StatsdConfigProto$FieldMatcher, Builder> implements StatsdConfigProto$FieldMatcherOrBuilder {
    private static final StatsdConfigProto$FieldMatcher DEFAULT_INSTANCE = new StatsdConfigProto$FieldMatcher();
    private static volatile Parser<StatsdConfigProto$FieldMatcher> PARSER;
    private int bitField0_;
    private int field_ = 0;
    private int position_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$FieldMatcher> child_ = GeneratedMessageLite.emptyProtobufList();

    private StatsdConfigProto$FieldMatcher() {
    }

    public boolean hasField() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasPosition() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.field_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.position_);
        }
        for (int i = 0; i < this.child_.size(); i++) {
            codedOutputStream.writeMessage(3, this.child_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt32Size(1, this.field_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeEnumSize(2, this.position_);
        }
        for (int i2 = 0; i2 < this.child_.size(); i2++) {
            computeInt32Size += CodedOutputStream.computeMessageSize(3, this.child_.get(i2));
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$FieldMatcher, Builder> implements StatsdConfigProto$FieldMatcherOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$FieldMatcher.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$FieldMatcher();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.child_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = (StatsdConfigProto$FieldMatcher) obj2;
                this.field_ = visitor.visitInt(hasField(), this.field_, statsdConfigProto$FieldMatcher.hasField(), statsdConfigProto$FieldMatcher.field_);
                this.position_ = visitor.visitInt(hasPosition(), this.position_, statsdConfigProto$FieldMatcher.hasPosition(), statsdConfigProto$FieldMatcher.position_);
                this.child_ = visitor.visitList(this.child_, statsdConfigProto$FieldMatcher.child_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$FieldMatcher.bitField0_;
                }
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
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.field_ = codedInputStream.readInt32();
                                } else if (readTag == 16) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (StatsdConfigProto$Position.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.position_ = readEnum;
                                    }
                                } else if (readTag != 26) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    if (!this.child_.isModifiable()) {
                                        this.child_ = GeneratedMessageLite.mutableCopy(this.child_);
                                    }
                                    this.child_.add((StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(parser(), extensionRegistryLite));
                                }
                            }
                            z = true;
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
                    synchronized (StatsdConfigProto$FieldMatcher.class) {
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

    public static StatsdConfigProto$FieldMatcher getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<StatsdConfigProto$FieldMatcher> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
