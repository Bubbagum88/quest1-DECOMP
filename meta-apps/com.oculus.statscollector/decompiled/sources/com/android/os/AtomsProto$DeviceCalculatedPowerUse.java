package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DeviceCalculatedPowerUse extends GeneratedMessageLite<AtomsProto$DeviceCalculatedPowerUse, Builder> implements AtomsProto$DeviceCalculatedPowerUseOrBuilder {
    private static final AtomsProto$DeviceCalculatedPowerUse DEFAULT_INSTANCE = new AtomsProto$DeviceCalculatedPowerUse();
    private static volatile Parser<AtomsProto$DeviceCalculatedPowerUse> PARSER;
    private int bitField0_;
    private long computedPowerNanoAmpSecs_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DeviceCalculatedPowerUse, Builder> implements AtomsProto$DeviceCalculatedPowerUseOrBuilder {
        private Builder() {
            super(AtomsProto$DeviceCalculatedPowerUse.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DeviceCalculatedPowerUse() {
    }

    public static Parser<AtomsProto$DeviceCalculatedPowerUse> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DeviceCalculatedPowerUse();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DeviceCalculatedPowerUse atomsProto$DeviceCalculatedPowerUse = (AtomsProto$DeviceCalculatedPowerUse) obj2;
                this.computedPowerNanoAmpSecs_ = visitor.visitLong(hasComputedPowerNanoAmpSecs(), this.computedPowerNanoAmpSecs_, atomsProto$DeviceCalculatedPowerUse.hasComputedPowerNanoAmpSecs(), atomsProto$DeviceCalculatedPowerUse.computedPowerNanoAmpSecs_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DeviceCalculatedPowerUse.bitField0_;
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
                                this.computedPowerNanoAmpSecs_ = codedInputStream.readInt64();
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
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
                    synchronized (AtomsProto$DeviceCalculatedPowerUse.class) {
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

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.computedPowerNanoAmpSecs_) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeInt64Size;
        return computeInt64Size;
    }

    public boolean hasComputedPowerNanoAmpSecs() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.computedPowerNanoAmpSecs_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
