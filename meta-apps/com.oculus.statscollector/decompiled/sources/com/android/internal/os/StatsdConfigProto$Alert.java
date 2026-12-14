package com.android.internal.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsdConfigProto$Alert extends GeneratedMessageLite<StatsdConfigProto$Alert, Builder> implements StatsdConfigProto$AlertOrBuilder {
    private static final StatsdConfigProto$Alert DEFAULT_INSTANCE = new StatsdConfigProto$Alert();
    private static volatile Parser<StatsdConfigProto$Alert> PARSER;
    private int bitField0_;
    private long id_ = 0;
    private long metricId_ = 0;
    private int numBuckets_ = 0;
    private int refractoryPeriodSecs_ = 0;
    private double triggerIfSumGt_ = 0.0d;

    private StatsdConfigProto$Alert() {
    }

    public boolean hasId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasMetricId() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasNumBuckets() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasRefractoryPeriodSecs() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTriggerIfSumGt() {
        return (this.bitField0_ & 16) == 16;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.id_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.metricId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.numBuckets_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.refractoryPeriodSecs_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeDouble(5, this.triggerIfSumGt_);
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
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.metricId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt32Size(3, this.numBuckets_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeInt32Size(4, this.refractoryPeriodSecs_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeDoubleSize(5, this.triggerIfSumGt_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$Alert, Builder> implements StatsdConfigProto$AlertOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$Alert.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$Alert();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$Alert statsdConfigProto$Alert = (StatsdConfigProto$Alert) obj2;
                this.id_ = visitor.visitLong(hasId(), this.id_, statsdConfigProto$Alert.hasId(), statsdConfigProto$Alert.id_);
                this.metricId_ = visitor.visitLong(hasMetricId(), this.metricId_, statsdConfigProto$Alert.hasMetricId(), statsdConfigProto$Alert.metricId_);
                this.numBuckets_ = visitor.visitInt(hasNumBuckets(), this.numBuckets_, statsdConfigProto$Alert.hasNumBuckets(), statsdConfigProto$Alert.numBuckets_);
                this.refractoryPeriodSecs_ = visitor.visitInt(hasRefractoryPeriodSecs(), this.refractoryPeriodSecs_, statsdConfigProto$Alert.hasRefractoryPeriodSecs(), statsdConfigProto$Alert.refractoryPeriodSecs_);
                this.triggerIfSumGt_ = visitor.visitDouble(hasTriggerIfSumGt(), this.triggerIfSumGt_, statsdConfigProto$Alert.hasTriggerIfSumGt(), statsdConfigProto$Alert.triggerIfSumGt_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$Alert.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.id_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.metricId_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.numBuckets_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.refractoryPeriodSecs_ = codedInputStream.readInt32();
                            } else if (readTag != 41) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                this.bitField0_ |= 16;
                                this.triggerIfSumGt_ = codedInputStream.readDouble();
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
                    synchronized (StatsdConfigProto$Alert.class) {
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

    public static Parser<StatsdConfigProto$Alert> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
