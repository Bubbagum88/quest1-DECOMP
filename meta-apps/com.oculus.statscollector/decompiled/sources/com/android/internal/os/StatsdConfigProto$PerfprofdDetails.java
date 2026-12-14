package com.android.internal.os;

import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsdConfigProto$PerfprofdDetails extends GeneratedMessageLite<StatsdConfigProto$PerfprofdDetails, Builder> implements StatsdConfigProto$PerfprofdDetailsOrBuilder {
    private static final StatsdConfigProto$PerfprofdDetails DEFAULT_INSTANCE = new StatsdConfigProto$PerfprofdDetails();
    private static volatile Parser<StatsdConfigProto$PerfprofdDetails> PARSER;
    private int bitField0_;
    private ByteString perfprofdConfig_ = ByteString.EMPTY;

    private StatsdConfigProto$PerfprofdDetails() {
    }

    public boolean hasPerfprofdConfig() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.perfprofdConfig_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeBytesSize = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBytesSize(1, this.perfprofdConfig_) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeBytesSize;
        return computeBytesSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$PerfprofdDetails, Builder> implements StatsdConfigProto$PerfprofdDetailsOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$PerfprofdDetails.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$PerfprofdDetails();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$PerfprofdDetails statsdConfigProto$PerfprofdDetails = (StatsdConfigProto$PerfprofdDetails) obj2;
                this.perfprofdConfig_ = visitor.visitByteString(hasPerfprofdConfig(), this.perfprofdConfig_, statsdConfigProto$PerfprofdDetails.hasPerfprofdConfig(), statsdConfigProto$PerfprofdDetails.perfprofdConfig_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$PerfprofdDetails.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag != 10) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                this.bitField0_ |= 1;
                                this.perfprofdConfig_ = codedInputStream.readBytes();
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
                    synchronized (StatsdConfigProto$PerfprofdDetails.class) {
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

    public static Parser<StatsdConfigProto$PerfprofdDetails> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
