package com.android.server.connectivity;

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
public final class DnsEvent extends GeneratedMessageLite<DnsEvent, Builder> implements DnsEventOrBuilder {
    private static final DnsEvent DEFAULT_INSTANCE = new DnsEvent();
    private static volatile Parser<DnsEvent> PARSER;
    private Internal.IntList dnsReturnCode_ = GeneratedMessageLite.emptyIntList();
    private Internal.LongList dnsTime_ = GeneratedMessageLite.emptyLongList();

    private DnsEvent() {
    }

    public List<Integer> getDnsReturnCodeList() {
        return this.dnsReturnCode_;
    }

    public List<Long> getDnsTimeList() {
        return this.dnsTime_;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.dnsReturnCode_.size(); i++) {
            codedOutputStream.writeInt32(1, this.dnsReturnCode_.getInt(i));
        }
        for (int i2 = 0; i2 < this.dnsTime_.size(); i2++) {
            codedOutputStream.writeInt64(2, this.dnsTime_.getLong(i2));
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
        for (int i3 = 0; i3 < this.dnsReturnCode_.size(); i3++) {
            i2 += CodedOutputStream.computeInt32SizeNoTag(this.dnsReturnCode_.getInt(i3));
        }
        int size = i2 + 0 + (getDnsReturnCodeList().size() * 1);
        int i4 = 0;
        for (int i5 = 0; i5 < this.dnsTime_.size(); i5++) {
            i4 += CodedOutputStream.computeInt64SizeNoTag(this.dnsTime_.getLong(i5));
        }
        int size2 = size + i4 + (getDnsTimeList().size() * 1) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = size2;
        return size2;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<DnsEvent, Builder> implements DnsEventOrBuilder {
        /* synthetic */ Builder(AnonymousClass1 anonymousClass1) {
            this();
        }

        private Builder() {
            super(DnsEvent.DEFAULT_INSTANCE);
        }
    }

    /* renamed from: com.android.server.connectivity.DnsEvent$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke = new int[GeneratedMessageLite.MethodToInvoke.values().length];

        static {
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_MUTABLE_INSTANCE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.IS_INITIALIZED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MAKE_IMMUTABLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_BUILDER.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.VISIT.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MERGE_FROM_STREAM.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_DEFAULT_INSTANCE.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_PARSER.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AnonymousClass1 anonymousClass1 = null;
        switch (AnonymousClass1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new DnsEvent();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.dnsReturnCode_.makeImmutable();
                this.dnsTime_.makeImmutable();
                return null;
            case 4:
                return new Builder(anonymousClass1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                DnsEvent dnsEvent = (DnsEvent) obj2;
                this.dnsReturnCode_ = visitor.visitIntList(this.dnsReturnCode_, dnsEvent.dnsReturnCode_);
                this.dnsTime_ = visitor.visitLongList(this.dnsTime_, dnsEvent.dnsTime_);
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
                                if (readTag == 8) {
                                    if (!this.dnsReturnCode_.isModifiable()) {
                                        this.dnsReturnCode_ = GeneratedMessageLite.mutableCopy(this.dnsReturnCode_);
                                    }
                                    this.dnsReturnCode_.addInt(codedInputStream.readInt32());
                                } else if (readTag == 10) {
                                    int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                    if (!this.dnsReturnCode_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                        this.dnsReturnCode_ = GeneratedMessageLite.mutableCopy(this.dnsReturnCode_);
                                    }
                                    while (codedInputStream.getBytesUntilLimit() > 0) {
                                        this.dnsReturnCode_.addInt(codedInputStream.readInt32());
                                    }
                                    codedInputStream.popLimit(pushLimit);
                                } else if (readTag == 16) {
                                    if (!this.dnsTime_.isModifiable()) {
                                        this.dnsTime_ = GeneratedMessageLite.mutableCopy(this.dnsTime_);
                                    }
                                    this.dnsTime_.addLong(codedInputStream.readInt64());
                                } else if (readTag != 18) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    int pushLimit2 = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                    if (!this.dnsTime_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                        this.dnsTime_ = GeneratedMessageLite.mutableCopy(this.dnsTime_);
                                    }
                                    while (codedInputStream.getBytesUntilLimit() > 0) {
                                        this.dnsTime_.addLong(codedInputStream.readInt64());
                                    }
                                    codedInputStream.popLimit(pushLimit2);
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
                    synchronized (DnsEvent.class) {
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

    public static DnsEvent getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<DnsEvent> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
