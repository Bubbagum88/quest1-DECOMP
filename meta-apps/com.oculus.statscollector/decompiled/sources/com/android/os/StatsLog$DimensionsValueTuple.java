package com.android.os;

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
public final class StatsLog$DimensionsValueTuple extends GeneratedMessageLite<StatsLog$DimensionsValueTuple, Builder> implements StatsLog$DimensionsValueTupleOrBuilder {
    private static final StatsLog$DimensionsValueTuple DEFAULT_INSTANCE = new StatsLog$DimensionsValueTuple();
    private static volatile Parser<StatsLog$DimensionsValueTuple> PARSER;
    private Internal.ProtobufList<StatsLog$DimensionsValue> dimensionsValue_ = GeneratedMessageLite.emptyProtobufList();

    private StatsLog$DimensionsValueTuple() {
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.dimensionsValue_.size(); i++) {
            codedOutputStream.writeMessage(1, this.dimensionsValue_.get(i));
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
        for (int i3 = 0; i3 < this.dimensionsValue_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.dimensionsValue_.get(i3));
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$DimensionsValueTuple, Builder> implements StatsLog$DimensionsValueTupleOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$DimensionsValueTuple.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$DimensionsValueTuple();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.dimensionsValue_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                this.dimensionsValue_ = ((GeneratedMessageLite.Visitor) obj).visitList(this.dimensionsValue_, ((StatsLog$DimensionsValueTuple) obj2).dimensionsValue_);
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
                                    if (!this.dimensionsValue_.isModifiable()) {
                                        this.dimensionsValue_ = GeneratedMessageLite.mutableCopy(this.dimensionsValue_);
                                    }
                                    this.dimensionsValue_.add((StatsLog$DimensionsValue) codedInputStream.readMessage(StatsLog$DimensionsValue.parser(), extensionRegistryLite));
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
                    synchronized (StatsLog$DimensionsValueTuple.class) {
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

    public static Parser<StatsLog$DimensionsValueTuple> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
