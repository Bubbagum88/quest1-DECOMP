package com.android.internal.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class StatsdConfigProto$StringListMatcher extends GeneratedMessageLite<StatsdConfigProto$StringListMatcher, Builder> implements StatsdConfigProto$StringListMatcherOrBuilder {
    private static final StatsdConfigProto$StringListMatcher DEFAULT_INSTANCE = new StatsdConfigProto$StringListMatcher();
    private static volatile Parser<StatsdConfigProto$StringListMatcher> PARSER;
    private Internal.ProtobufList<String> strValue_ = GeneratedMessageLite.emptyProtobufList();

    private StatsdConfigProto$StringListMatcher() {
    }

    public List<String> getStrValueList() {
        return this.strValue_;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.strValue_.size(); i++) {
            codedOutputStream.writeString(1, this.strValue_.get(i));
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
        for (int i3 = 0; i3 < this.strValue_.size(); i3++) {
            i2 += CodedOutputStream.computeStringSizeNoTag(this.strValue_.get(i3));
        }
        int size = 0 + i2 + (getStrValueList().size() * 1) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = size;
        return size;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$StringListMatcher, Builder> implements StatsdConfigProto$StringListMatcherOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$StringListMatcher.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$StringListMatcher();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.strValue_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                this.strValue_ = ((GeneratedMessageLite.Visitor) obj).visitList(this.strValue_, ((StatsdConfigProto$StringListMatcher) obj2).strValue_);
                GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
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
                                    String readString = codedInputStream.readString();
                                    if (!this.strValue_.isModifiable()) {
                                        this.strValue_ = GeneratedMessageLite.mutableCopy(this.strValue_);
                                    }
                                    this.strValue_.add(readString);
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
                    synchronized (StatsdConfigProto$StringListMatcher.class) {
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

    public static Parser<StatsdConfigProto$StringListMatcher> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
