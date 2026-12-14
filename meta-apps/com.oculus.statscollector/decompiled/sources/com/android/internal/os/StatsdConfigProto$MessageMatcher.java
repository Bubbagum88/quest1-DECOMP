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
public final class StatsdConfigProto$MessageMatcher extends GeneratedMessageLite<StatsdConfigProto$MessageMatcher, Builder> implements StatsdConfigProto$MessageMatcherOrBuilder {
    private static final StatsdConfigProto$MessageMatcher DEFAULT_INSTANCE = new StatsdConfigProto$MessageMatcher();
    private static volatile Parser<StatsdConfigProto$MessageMatcher> PARSER;
    private Internal.ProtobufList<StatsdConfigProto$FieldValueMatcher> fieldValueMatcher_ = GeneratedMessageLite.emptyProtobufList();

    private StatsdConfigProto$MessageMatcher() {
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.fieldValueMatcher_.size(); i++) {
            codedOutputStream.writeMessage(1, this.fieldValueMatcher_.get(i));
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
        for (int i3 = 0; i3 < this.fieldValueMatcher_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.fieldValueMatcher_.get(i3));
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$MessageMatcher, Builder> implements StatsdConfigProto$MessageMatcherOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$MessageMatcher.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$MessageMatcher();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.fieldValueMatcher_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                this.fieldValueMatcher_ = ((GeneratedMessageLite.Visitor) obj).visitList(this.fieldValueMatcher_, ((StatsdConfigProto$MessageMatcher) obj2).fieldValueMatcher_);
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
                                    if (!this.fieldValueMatcher_.isModifiable()) {
                                        this.fieldValueMatcher_ = GeneratedMessageLite.mutableCopy(this.fieldValueMatcher_);
                                    }
                                    this.fieldValueMatcher_.add((StatsdConfigProto$FieldValueMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldValueMatcher.parser(), extensionRegistryLite));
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
                    synchronized (StatsdConfigProto$MessageMatcher.class) {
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

    public static Parser<StatsdConfigProto$MessageMatcher> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
