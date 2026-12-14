package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$FieldMatcher;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsdConfigProto$FieldFilter extends GeneratedMessageLite<StatsdConfigProto$FieldFilter, Builder> implements StatsdConfigProto$FieldFilterOrBuilder {
    private static final StatsdConfigProto$FieldFilter DEFAULT_INSTANCE = new StatsdConfigProto$FieldFilter();
    private static volatile Parser<StatsdConfigProto$FieldFilter> PARSER;
    private int bitField0_;
    private StatsdConfigProto$FieldMatcher fields_;
    private boolean includeAll_ = false;

    private StatsdConfigProto$FieldFilter() {
    }

    public boolean hasIncludeAll() {
        return (this.bitField0_ & 1) == 1;
    }

    public StatsdConfigProto$FieldMatcher getFields() {
        StatsdConfigProto$FieldMatcher statsdConfigProto$FieldMatcher = this.fields_;
        return statsdConfigProto$FieldMatcher == null ? StatsdConfigProto$FieldMatcher.getDefaultInstance() : statsdConfigProto$FieldMatcher;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBool(1, this.includeAll_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeMessage(2, getFields());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeBoolSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBoolSize(1, this.includeAll_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeBoolSize += CodedOutputStream.computeMessageSize(2, getFields());
        }
        int serializedSize = computeBoolSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$FieldFilter, Builder> implements StatsdConfigProto$FieldFilterOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$FieldFilter.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$FieldFilter();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$FieldFilter statsdConfigProto$FieldFilter = (StatsdConfigProto$FieldFilter) obj2;
                this.includeAll_ = visitor.visitBoolean(hasIncludeAll(), this.includeAll_, statsdConfigProto$FieldFilter.hasIncludeAll(), statsdConfigProto$FieldFilter.includeAll_);
                this.fields_ = (StatsdConfigProto$FieldMatcher) visitor.visitMessage(this.fields_, statsdConfigProto$FieldFilter.fields_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$FieldFilter.bitField0_;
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
                                this.includeAll_ = codedInputStream.readBool();
                            } else if (readTag != 18) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                StatsdConfigProto$FieldMatcher.Builder builder = (this.bitField0_ & 2) == 2 ? this.fields_.toBuilder() : null;
                                this.fields_ = (StatsdConfigProto$FieldMatcher) codedInputStream.readMessage(StatsdConfigProto$FieldMatcher.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StatsdConfigProto$FieldMatcher.Builder) this.fields_);
                                    this.fields_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 2;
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
                    synchronized (StatsdConfigProto$FieldFilter.class) {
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

    public static StatsdConfigProto$FieldFilter getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<StatsdConfigProto$FieldFilter> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
