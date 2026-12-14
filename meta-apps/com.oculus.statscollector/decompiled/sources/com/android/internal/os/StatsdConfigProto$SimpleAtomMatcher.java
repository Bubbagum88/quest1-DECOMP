package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$FieldValueMatcher;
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
public final class StatsdConfigProto$SimpleAtomMatcher extends GeneratedMessageLite<StatsdConfigProto$SimpleAtomMatcher, Builder> implements StatsdConfigProto$SimpleAtomMatcherOrBuilder {
    private static final StatsdConfigProto$SimpleAtomMatcher DEFAULT_INSTANCE = new StatsdConfigProto$SimpleAtomMatcher();
    private static volatile Parser<StatsdConfigProto$SimpleAtomMatcher> PARSER;
    private int bitField0_;
    private int atomId_ = 0;
    private Internal.ProtobufList<StatsdConfigProto$FieldValueMatcher> fieldValueMatcher_ = GeneratedMessageLite.emptyProtobufList();

    private StatsdConfigProto$SimpleAtomMatcher() {
    }

    public boolean hasAtomId() {
        return (this.bitField0_ & 1) == 1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setAtomId(int i) {
        this.bitField0_ |= 1;
        this.atomId_ = i;
    }

    private void ensureFieldValueMatcherIsMutable() {
        if (this.fieldValueMatcher_.isModifiable()) {
            return;
        }
        this.fieldValueMatcher_ = GeneratedMessageLite.mutableCopy(this.fieldValueMatcher_);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addFieldValueMatcher(StatsdConfigProto$FieldValueMatcher.Builder builder) {
        ensureFieldValueMatcherIsMutable();
        this.fieldValueMatcher_.add(builder.build());
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.atomId_);
        }
        for (int i = 0; i < this.fieldValueMatcher_.size(); i++) {
            codedOutputStream.writeMessage(2, this.fieldValueMatcher_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt32Size(1, this.atomId_) + 0 : 0;
        for (int i2 = 0; i2 < this.fieldValueMatcher_.size(); i2++) {
            computeInt32Size += CodedOutputStream.computeMessageSize(2, this.fieldValueMatcher_.get(i2));
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static Builder newBuilder() {
        return DEFAULT_INSTANCE.toBuilder();
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$SimpleAtomMatcher, Builder> implements StatsdConfigProto$SimpleAtomMatcherOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$SimpleAtomMatcher.DEFAULT_INSTANCE);
        }

        public Builder setAtomId(int i) {
            copyOnWrite();
            ((StatsdConfigProto$SimpleAtomMatcher) this.instance).setAtomId(i);
            return this;
        }

        public Builder addFieldValueMatcher(StatsdConfigProto$FieldValueMatcher.Builder builder) {
            copyOnWrite();
            ((StatsdConfigProto$SimpleAtomMatcher) this.instance).addFieldValueMatcher(builder);
            return this;
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$SimpleAtomMatcher();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.fieldValueMatcher_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$SimpleAtomMatcher statsdConfigProto$SimpleAtomMatcher = (StatsdConfigProto$SimpleAtomMatcher) obj2;
                this.atomId_ = visitor.visitInt(hasAtomId(), this.atomId_, statsdConfigProto$SimpleAtomMatcher.hasAtomId(), statsdConfigProto$SimpleAtomMatcher.atomId_);
                this.fieldValueMatcher_ = visitor.visitList(this.fieldValueMatcher_, statsdConfigProto$SimpleAtomMatcher.fieldValueMatcher_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$SimpleAtomMatcher.bitField0_;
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
                                    this.atomId_ = codedInputStream.readInt32();
                                } else if (readTag != 18) {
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
                    synchronized (StatsdConfigProto$SimpleAtomMatcher.class) {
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

    public static Parser<StatsdConfigProto$SimpleAtomMatcher> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
