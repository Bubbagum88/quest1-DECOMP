package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$PhysicalDropDetected extends GeneratedMessageLite<AtomsProto$PhysicalDropDetected, Builder> implements AtomsProto$PhysicalDropDetectedOrBuilder {
    private static final AtomsProto$PhysicalDropDetected DEFAULT_INSTANCE = new AtomsProto$PhysicalDropDetected();
    private static volatile Parser<AtomsProto$PhysicalDropDetected> PARSER;
    private int bitField0_;
    private int confidencePctg_ = 0;
    private int accelPeakThousandthsG_ = 0;
    private int freefallTimeMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PhysicalDropDetected, Builder> implements AtomsProto$PhysicalDropDetectedOrBuilder {
        private Builder() {
            super(AtomsProto$PhysicalDropDetected.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PhysicalDropDetected() {
    }

    public static Parser<AtomsProto$PhysicalDropDetected> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PhysicalDropDetected();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PhysicalDropDetected atomsProto$PhysicalDropDetected = (AtomsProto$PhysicalDropDetected) obj2;
                this.confidencePctg_ = visitor.visitInt(hasConfidencePctg(), this.confidencePctg_, atomsProto$PhysicalDropDetected.hasConfidencePctg(), atomsProto$PhysicalDropDetected.confidencePctg_);
                this.accelPeakThousandthsG_ = visitor.visitInt(hasAccelPeakThousandthsG(), this.accelPeakThousandthsG_, atomsProto$PhysicalDropDetected.hasAccelPeakThousandthsG(), atomsProto$PhysicalDropDetected.accelPeakThousandthsG_);
                this.freefallTimeMillis_ = visitor.visitInt(hasFreefallTimeMillis(), this.freefallTimeMillis_, atomsProto$PhysicalDropDetected.hasFreefallTimeMillis(), atomsProto$PhysicalDropDetected.freefallTimeMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PhysicalDropDetected.bitField0_;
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
                                this.confidencePctg_ = codedInputStream.readInt32();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.accelPeakThousandthsG_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.freefallTimeMillis_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$PhysicalDropDetected.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.confidencePctg_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.accelPeakThousandthsG_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.freefallTimeMillis_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAccelPeakThousandthsG() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasConfidencePctg() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasFreefallTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.confidencePctg_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.accelPeakThousandthsG_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.freefallTimeMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
