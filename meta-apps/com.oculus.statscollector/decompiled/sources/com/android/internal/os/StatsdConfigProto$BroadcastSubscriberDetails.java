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
public final class StatsdConfigProto$BroadcastSubscriberDetails extends GeneratedMessageLite<StatsdConfigProto$BroadcastSubscriberDetails, Builder> implements StatsdConfigProto$BroadcastSubscriberDetailsOrBuilder {
    private static final StatsdConfigProto$BroadcastSubscriberDetails DEFAULT_INSTANCE = new StatsdConfigProto$BroadcastSubscriberDetails();
    private static volatile Parser<StatsdConfigProto$BroadcastSubscriberDetails> PARSER;
    private int bitField0_;
    private long subscriberId_ = 0;
    private Internal.ProtobufList<String> cookie_ = GeneratedMessageLite.emptyProtobufList();

    private StatsdConfigProto$BroadcastSubscriberDetails() {
    }

    public boolean hasSubscriberId() {
        return (this.bitField0_ & 1) == 1;
    }

    public List<String> getCookieList() {
        return this.cookie_;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.subscriberId_);
        }
        for (int i = 0; i < this.cookie_.size(); i++) {
            codedOutputStream.writeString(2, this.cookie_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt64Size(1, this.subscriberId_) + 0 : 0;
        int i2 = 0;
        for (int i3 = 0; i3 < this.cookie_.size(); i3++) {
            i2 += CodedOutputStream.computeStringSizeNoTag(this.cookie_.get(i3));
        }
        int size = computeInt64Size + i2 + (getCookieList().size() * 1) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = size;
        return size;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$BroadcastSubscriberDetails, Builder> implements StatsdConfigProto$BroadcastSubscriberDetailsOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$BroadcastSubscriberDetails.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$BroadcastSubscriberDetails();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.cookie_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$BroadcastSubscriberDetails statsdConfigProto$BroadcastSubscriberDetails = (StatsdConfigProto$BroadcastSubscriberDetails) obj2;
                this.subscriberId_ = visitor.visitLong(hasSubscriberId(), this.subscriberId_, statsdConfigProto$BroadcastSubscriberDetails.hasSubscriberId(), statsdConfigProto$BroadcastSubscriberDetails.subscriberId_);
                this.cookie_ = visitor.visitList(this.cookie_, statsdConfigProto$BroadcastSubscriberDetails.cookie_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$BroadcastSubscriberDetails.bitField0_;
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
                                    this.bitField0_ |= 1;
                                    this.subscriberId_ = codedInputStream.readInt64();
                                } else if (readTag != 18) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    String readString = codedInputStream.readString();
                                    if (!this.cookie_.isModifiable()) {
                                        this.cookie_ = GeneratedMessageLite.mutableCopy(this.cookie_);
                                    }
                                    this.cookie_.add(readString);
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
                    synchronized (StatsdConfigProto$BroadcastSubscriberDetails.class) {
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

    public static Parser<StatsdConfigProto$BroadcastSubscriberDetails> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
