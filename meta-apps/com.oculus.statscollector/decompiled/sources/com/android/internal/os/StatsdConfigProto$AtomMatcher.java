package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$SimpleAtomMatcher;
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
public final class StatsdConfigProto$AtomMatcher extends GeneratedMessageLite<StatsdConfigProto$AtomMatcher, Builder> implements StatsdConfigProto$AtomMatcherOrBuilder {
    private static final StatsdConfigProto$AtomMatcher DEFAULT_INSTANCE = new StatsdConfigProto$AtomMatcher();
    private static volatile Parser<StatsdConfigProto$AtomMatcher> PARSER;
    private int bitField0_;
    private Object contents_;
    private int contentsCase_ = 0;
    private long id_ = 0;

    public interface CombinationOrBuilder extends MessageLiteOrBuilder {
    }

    private StatsdConfigProto$AtomMatcher() {
    }

    public static final class Combination extends GeneratedMessageLite<Combination, Builder> implements CombinationOrBuilder {
        private static final Combination DEFAULT_INSTANCE = new Combination();
        private static volatile Parser<Combination> PARSER;
        private int bitField0_;
        private int operation_ = 0;
        private Internal.LongList matcher_ = GeneratedMessageLite.emptyLongList();

        private Combination() {
        }

        public boolean hasOperation() {
            return (this.bitField0_ & 1) == 1;
        }

        public List<Long> getMatcherList() {
            return this.matcher_;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeEnum(1, this.operation_);
            }
            for (int i = 0; i < this.matcher_.size(); i++) {
                codedOutputStream.writeInt64(2, this.matcher_.getLong(i));
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeEnumSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeEnumSize(1, this.operation_) + 0 : 0;
            int i2 = 0;
            for (int i3 = 0; i3 < this.matcher_.size(); i3++) {
                i2 += CodedOutputStream.computeInt64SizeNoTag(this.matcher_.getLong(i3));
            }
            int size = computeEnumSize + i2 + (getMatcherList().size() * 1) + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = size;
            return size;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<Combination, Builder> implements CombinationOrBuilder {
            /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
                this();
            }

            private Builder() {
                super(Combination.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsdConfigProto$1 statsdConfigProto$1 = null;
            switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new Combination();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    this.matcher_.makeImmutable();
                    return null;
                case 4:
                    return new Builder(statsdConfigProto$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    Combination combination = (Combination) obj2;
                    this.operation_ = visitor.visitInt(hasOperation(), this.operation_, combination.hasOperation(), combination.operation_);
                    this.matcher_ = visitor.visitLongList(this.matcher_, combination.matcher_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= combination.bitField0_;
                    }
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    boolean z = false;
                    while (!z) {
                        try {
                            try {
                                int readTag = codedInputStream.readTag();
                                if (readTag != 0) {
                                    if (readTag == 8) {
                                        int readEnum = codedInputStream.readEnum();
                                        if (StatsdConfigProto$LogicalOperation.forNumber(readEnum) == null) {
                                            super.mergeVarintField(1, readEnum);
                                        } else {
                                            this.bitField0_ = 1 | this.bitField0_;
                                            this.operation_ = readEnum;
                                        }
                                    } else if (readTag == 16) {
                                        if (!this.matcher_.isModifiable()) {
                                            this.matcher_ = GeneratedMessageLite.mutableCopy(this.matcher_);
                                        }
                                        this.matcher_.addLong(codedInputStream.readInt64());
                                    } else if (readTag != 18) {
                                        if (!parseUnknownField(readTag, codedInputStream)) {
                                        }
                                    } else {
                                        int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                        if (!this.matcher_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                            this.matcher_ = GeneratedMessageLite.mutableCopy(this.matcher_);
                                        }
                                        while (codedInputStream.getBytesUntilLimit() > 0) {
                                            this.matcher_.addLong(codedInputStream.readInt64());
                                        }
                                        codedInputStream.popLimit(pushLimit);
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
                        synchronized (Combination.class) {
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

        public static Parser<Combination> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public enum ContentsCase implements Internal.EnumLite {
        SIMPLE_ATOM_MATCHER(2),
        COMBINATION(3),
        CONTENTS_NOT_SET(0);

        private final int value;

        ContentsCase(int i) {
            this.value = i;
        }

        public static ContentsCase forNumber(int i) {
            if (i == 0) {
                return CONTENTS_NOT_SET;
            }
            if (i == 2) {
                return SIMPLE_ATOM_MATCHER;
            }
            if (i != 3) {
                return null;
            }
            return COMBINATION;
        }
    }

    public ContentsCase getContentsCase() {
        return ContentsCase.forNumber(this.contentsCase_);
    }

    public boolean hasId() {
        return (this.bitField0_ & 1) == 1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setId(long j) {
        this.bitField0_ |= 1;
        this.id_ = j;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setSimpleAtomMatcher(StatsdConfigProto$SimpleAtomMatcher.Builder builder) {
        this.contents_ = builder.build();
        this.contentsCase_ = 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.id_);
        }
        if (this.contentsCase_ == 2) {
            codedOutputStream.writeMessage(2, (StatsdConfigProto$SimpleAtomMatcher) this.contents_);
        }
        if (this.contentsCase_ == 3) {
            codedOutputStream.writeMessage(3, (Combination) this.contents_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.id_) : 0;
        if (this.contentsCase_ == 2) {
            computeInt64Size += CodedOutputStream.computeMessageSize(2, (StatsdConfigProto$SimpleAtomMatcher) this.contents_);
        }
        if (this.contentsCase_ == 3) {
            computeInt64Size += CodedOutputStream.computeMessageSize(3, (Combination) this.contents_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static Builder newBuilder() {
        return DEFAULT_INSTANCE.toBuilder();
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$AtomMatcher, Builder> implements StatsdConfigProto$AtomMatcherOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$AtomMatcher.DEFAULT_INSTANCE);
        }

        public Builder setId(long j) {
            copyOnWrite();
            ((StatsdConfigProto$AtomMatcher) this.instance).setId(j);
            return this;
        }

        public Builder setSimpleAtomMatcher(StatsdConfigProto$SimpleAtomMatcher.Builder builder) {
            copyOnWrite();
            ((StatsdConfigProto$AtomMatcher) this.instance).setSimpleAtomMatcher(builder);
            return this;
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$AtomMatcher();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$AtomMatcher statsdConfigProto$AtomMatcher = (StatsdConfigProto$AtomMatcher) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$AtomMatcher.hasId(), statsdConfigProto$AtomMatcher.id_);
                int i = StatsdConfigProto$1.$SwitchMap$com$android$internal$os$StatsdConfigProto$AtomMatcher$ContentsCase[statsdConfigProto$AtomMatcher.getContentsCase().ordinal()];
                if (i == 1) {
                    this.contents_ = visitor.visitOneofMessage(this.contentsCase_ == 2, this.contents_, statsdConfigProto$AtomMatcher.contents_);
                } else if (i == 2) {
                    this.contents_ = visitor.visitOneofMessage(this.contentsCase_ == 3, this.contents_, statsdConfigProto$AtomMatcher.contents_);
                } else if (i == 3) {
                    visitor.visitOneofNotSet(this.contentsCase_ != 0);
                }
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    int i2 = statsdConfigProto$AtomMatcher.contentsCase_;
                    if (i2 != 0) {
                        this.contentsCase_ = i2;
                    }
                    this.bitField0_ |= statsdConfigProto$AtomMatcher.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                while (!r0) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.id_ = codedInputStream.readInt64();
                            } else if (readTag == 18) {
                                StatsdConfigProto$SimpleAtomMatcher.Builder builder = this.contentsCase_ == 2 ? ((StatsdConfigProto$SimpleAtomMatcher) this.contents_).toBuilder() : null;
                                this.contents_ = codedInputStream.readMessage(StatsdConfigProto$SimpleAtomMatcher.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$SimpleAtomMatcher.Builder) this.contents_);
                                    this.contents_ = builder.buildPartial();
                                }
                                this.contentsCase_ = 2;
                            } else if (readTag != 26) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                Combination.Builder builder2 = this.contentsCase_ == 3 ? ((Combination) this.contents_).toBuilder() : null;
                                this.contents_ = codedInputStream.readMessage(Combination.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((Combination.Builder) this.contents_);
                                    this.contents_ = builder2.buildPartial();
                                }
                                this.contentsCase_ = 3;
                            }
                        }
                        r0 = true;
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
                    synchronized (StatsdConfigProto$AtomMatcher.class) {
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

    public static Parser<StatsdConfigProto$AtomMatcher> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
