package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ChargeCyclesReported extends GeneratedMessageLite<AtomsProto$ChargeCyclesReported, Builder> implements AtomsProto$ChargeCyclesReportedOrBuilder {
    private static final AtomsProto$ChargeCyclesReported DEFAULT_INSTANCE = new AtomsProto$ChargeCyclesReported();
    private static volatile Parser<AtomsProto$ChargeCyclesReported> PARSER;
    private int bitField0_;
    private int cycleBucket1_ = 0;
    private int cycleBucket2_ = 0;
    private int cycleBucket3_ = 0;
    private int cycleBucket4_ = 0;
    private int cycleBucket5_ = 0;
    private int cycleBucket6_ = 0;
    private int cycleBucket7_ = 0;
    private int cycleBucket8_ = 0;
    private int cycleBucket9_ = 0;
    private int cycleBucket10_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ChargeCyclesReported, Builder> implements AtomsProto$ChargeCyclesReportedOrBuilder {
        private Builder() {
            super(AtomsProto$ChargeCyclesReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ChargeCyclesReported() {
    }

    public static Parser<AtomsProto$ChargeCyclesReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ChargeCyclesReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ChargeCyclesReported atomsProto$ChargeCyclesReported = (AtomsProto$ChargeCyclesReported) obj2;
                this.cycleBucket1_ = visitor.visitInt(hasCycleBucket1(), this.cycleBucket1_, atomsProto$ChargeCyclesReported.hasCycleBucket1(), atomsProto$ChargeCyclesReported.cycleBucket1_);
                this.cycleBucket2_ = visitor.visitInt(hasCycleBucket2(), this.cycleBucket2_, atomsProto$ChargeCyclesReported.hasCycleBucket2(), atomsProto$ChargeCyclesReported.cycleBucket2_);
                this.cycleBucket3_ = visitor.visitInt(hasCycleBucket3(), this.cycleBucket3_, atomsProto$ChargeCyclesReported.hasCycleBucket3(), atomsProto$ChargeCyclesReported.cycleBucket3_);
                this.cycleBucket4_ = visitor.visitInt(hasCycleBucket4(), this.cycleBucket4_, atomsProto$ChargeCyclesReported.hasCycleBucket4(), atomsProto$ChargeCyclesReported.cycleBucket4_);
                this.cycleBucket5_ = visitor.visitInt(hasCycleBucket5(), this.cycleBucket5_, atomsProto$ChargeCyclesReported.hasCycleBucket5(), atomsProto$ChargeCyclesReported.cycleBucket5_);
                this.cycleBucket6_ = visitor.visitInt(hasCycleBucket6(), this.cycleBucket6_, atomsProto$ChargeCyclesReported.hasCycleBucket6(), atomsProto$ChargeCyclesReported.cycleBucket6_);
                this.cycleBucket7_ = visitor.visitInt(hasCycleBucket7(), this.cycleBucket7_, atomsProto$ChargeCyclesReported.hasCycleBucket7(), atomsProto$ChargeCyclesReported.cycleBucket7_);
                this.cycleBucket8_ = visitor.visitInt(hasCycleBucket8(), this.cycleBucket8_, atomsProto$ChargeCyclesReported.hasCycleBucket8(), atomsProto$ChargeCyclesReported.cycleBucket8_);
                this.cycleBucket9_ = visitor.visitInt(hasCycleBucket9(), this.cycleBucket9_, atomsProto$ChargeCyclesReported.hasCycleBucket9(), atomsProto$ChargeCyclesReported.cycleBucket9_);
                this.cycleBucket10_ = visitor.visitInt(hasCycleBucket10(), this.cycleBucket10_, atomsProto$ChargeCyclesReported.hasCycleBucket10(), atomsProto$ChargeCyclesReported.cycleBucket10_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ChargeCyclesReported.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                z = true;
                            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                this.bitField0_ |= 1;
                                this.cycleBucket1_ = codedInputStream.readInt32();
                            case 16:
                                this.bitField0_ |= 2;
                                this.cycleBucket2_ = codedInputStream.readInt32();
                            case 24:
                                this.bitField0_ |= 4;
                                this.cycleBucket3_ = codedInputStream.readInt32();
                            case 32:
                                this.bitField0_ |= 8;
                                this.cycleBucket4_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.cycleBucket5_ = codedInputStream.readInt32();
                            case 48:
                                this.bitField0_ |= 32;
                                this.cycleBucket6_ = codedInputStream.readInt32();
                            case 56:
                                this.bitField0_ |= 64;
                                this.cycleBucket7_ = codedInputStream.readInt32();
                            case 64:
                                this.bitField0_ |= 128;
                                this.cycleBucket8_ = codedInputStream.readInt32();
                            case 72:
                                this.bitField0_ |= 256;
                                this.cycleBucket9_ = codedInputStream.readInt32();
                            case 80:
                                this.bitField0_ |= 512;
                                this.cycleBucket10_ = codedInputStream.readInt32();
                            default:
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                    z = true;
                                }
                        }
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
                    synchronized (AtomsProto$ChargeCyclesReported.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.cycleBucket1_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.cycleBucket2_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.cycleBucket3_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.cycleBucket4_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt32Size(5, this.cycleBucket5_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt32Size(6, this.cycleBucket6_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt32Size(7, this.cycleBucket7_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt32Size(8, this.cycleBucket8_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt32Size(9, this.cycleBucket9_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt32Size(10, this.cycleBucket10_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCycleBucket1() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasCycleBucket10() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasCycleBucket2() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasCycleBucket3() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasCycleBucket4() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasCycleBucket5() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasCycleBucket6() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasCycleBucket7() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasCycleBucket8() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasCycleBucket9() {
        return (this.bitField0_ & 256) == 256;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.cycleBucket1_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.cycleBucket2_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.cycleBucket3_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.cycleBucket4_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.cycleBucket5_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.cycleBucket6_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.cycleBucket7_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.cycleBucket8_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.cycleBucket9_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.cycleBucket10_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
