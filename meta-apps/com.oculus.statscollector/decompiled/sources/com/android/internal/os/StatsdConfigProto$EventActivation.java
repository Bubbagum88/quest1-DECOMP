package com.android.internal.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsdConfigProto$EventActivation extends GeneratedMessageLite<StatsdConfigProto$EventActivation, Builder> implements StatsdConfigProto$EventActivationOrBuilder {
    private static final StatsdConfigProto$EventActivation DEFAULT_INSTANCE = new StatsdConfigProto$EventActivation();
    private static volatile Parser<StatsdConfigProto$EventActivation> PARSER;
    private int bitField0_;
    private long atomMatcherId_ = 0;
    private long ttlSeconds_ = 0;
    private long deactivationAtomMatcherId_ = 0;
    private int activationType_ = 0;

    private StatsdConfigProto$EventActivation() {
    }

    public boolean hasAtomMatcherId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTtlSeconds() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasDeactivationAtomMatcherId() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasActivationType() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.atomMatcherId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.ttlSeconds_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.deactivationAtomMatcherId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.activationType_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.atomMatcherId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.ttlSeconds_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.deactivationAtomMatcherId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeEnumSize(4, this.activationType_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$EventActivation, Builder> implements StatsdConfigProto$EventActivationOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$EventActivation.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$EventActivation();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$EventActivation statsdConfigProto$EventActivation = (StatsdConfigProto$EventActivation) obj2;
                this.atomMatcherId_ = visitor.visitLong(hasAtomMatcherId(), this.atomMatcherId_, statsdConfigProto$EventActivation.hasAtomMatcherId(), statsdConfigProto$EventActivation.atomMatcherId_);
                this.ttlSeconds_ = visitor.visitLong(hasTtlSeconds(), this.ttlSeconds_, statsdConfigProto$EventActivation.hasTtlSeconds(), statsdConfigProto$EventActivation.ttlSeconds_);
                this.deactivationAtomMatcherId_ = visitor.visitLong(hasDeactivationAtomMatcherId(), this.deactivationAtomMatcherId_, statsdConfigProto$EventActivation.hasDeactivationAtomMatcherId(), statsdConfigProto$EventActivation.deactivationAtomMatcherId_);
                this.activationType_ = visitor.visitInt(hasActivationType(), this.activationType_, statsdConfigProto$EventActivation.hasActivationType(), statsdConfigProto$EventActivation.activationType_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$EventActivation.bitField0_;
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
                                    this.atomMatcherId_ = codedInputStream.readInt64();
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.ttlSeconds_ = codedInputStream.readInt64();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.deactivationAtomMatcherId_ = codedInputStream.readInt64();
                                } else if (readTag != 32) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    int readEnum = codedInputStream.readEnum();
                                    if (StatsdConfigProto$ActivationType.forNumber(readEnum) == null) {
                                        super.mergeVarintField(4, readEnum);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.activationType_ = readEnum;
                                    }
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
                    synchronized (StatsdConfigProto$EventActivation.class) {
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

    public static Parser<StatsdConfigProto$EventActivation> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
