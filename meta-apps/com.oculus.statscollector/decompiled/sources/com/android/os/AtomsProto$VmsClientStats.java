package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$VmsClientStats extends GeneratedMessageLite<AtomsProto$VmsClientStats, Builder> implements AtomsProto$VmsClientStatsOrBuilder {
    private static final AtomsProto$VmsClientStats DEFAULT_INSTANCE = new AtomsProto$VmsClientStats();
    private static volatile Parser<AtomsProto$VmsClientStats> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private int layerType_ = 0;
    private int layerChannel_ = 0;
    private int layerVersion_ = 0;
    private long txBytes_ = 0;
    private long txPackets_ = 0;
    private long rxBytes_ = 0;
    private long rxPackets_ = 0;
    private long droppedBytes_ = 0;
    private long droppedPackets_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$VmsClientStats, Builder> implements AtomsProto$VmsClientStatsOrBuilder {
        private Builder() {
            super(AtomsProto$VmsClientStats.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$VmsClientStats() {
    }

    public static Parser<AtomsProto$VmsClientStats> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$VmsClientStats();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$VmsClientStats atomsProto$VmsClientStats = (AtomsProto$VmsClientStats) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$VmsClientStats.hasUid(), atomsProto$VmsClientStats.uid_);
                this.layerType_ = visitor.visitInt(hasLayerType(), this.layerType_, atomsProto$VmsClientStats.hasLayerType(), atomsProto$VmsClientStats.layerType_);
                this.layerChannel_ = visitor.visitInt(hasLayerChannel(), this.layerChannel_, atomsProto$VmsClientStats.hasLayerChannel(), atomsProto$VmsClientStats.layerChannel_);
                this.layerVersion_ = visitor.visitInt(hasLayerVersion(), this.layerVersion_, atomsProto$VmsClientStats.hasLayerVersion(), atomsProto$VmsClientStats.layerVersion_);
                this.txBytes_ = visitor.visitLong(hasTxBytes(), this.txBytes_, atomsProto$VmsClientStats.hasTxBytes(), atomsProto$VmsClientStats.txBytes_);
                this.txPackets_ = visitor.visitLong(hasTxPackets(), this.txPackets_, atomsProto$VmsClientStats.hasTxPackets(), atomsProto$VmsClientStats.txPackets_);
                this.rxBytes_ = visitor.visitLong(hasRxBytes(), this.rxBytes_, atomsProto$VmsClientStats.hasRxBytes(), atomsProto$VmsClientStats.rxBytes_);
                this.rxPackets_ = visitor.visitLong(hasRxPackets(), this.rxPackets_, atomsProto$VmsClientStats.hasRxPackets(), atomsProto$VmsClientStats.rxPackets_);
                this.droppedBytes_ = visitor.visitLong(hasDroppedBytes(), this.droppedBytes_, atomsProto$VmsClientStats.hasDroppedBytes(), atomsProto$VmsClientStats.droppedBytes_);
                this.droppedPackets_ = visitor.visitLong(hasDroppedPackets(), this.droppedPackets_, atomsProto$VmsClientStats.hasDroppedPackets(), atomsProto$VmsClientStats.droppedPackets_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$VmsClientStats.bitField0_;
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
                                this.uid_ = codedInputStream.readInt32();
                            case 16:
                                this.bitField0_ |= 2;
                                this.layerType_ = codedInputStream.readInt32();
                            case 24:
                                this.bitField0_ |= 4;
                                this.layerChannel_ = codedInputStream.readInt32();
                            case 32:
                                this.bitField0_ |= 8;
                                this.layerVersion_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.txBytes_ = codedInputStream.readInt64();
                            case 48:
                                this.bitField0_ |= 32;
                                this.txPackets_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.rxBytes_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.rxPackets_ = codedInputStream.readInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.droppedBytes_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.droppedPackets_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$VmsClientStats.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.layerType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.layerChannel_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.layerVersion_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.txBytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.txPackets_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.rxBytes_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.rxPackets_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.droppedBytes_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt64Size(10, this.droppedPackets_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDroppedBytes() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasDroppedPackets() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasLayerChannel() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasLayerType() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasLayerVersion() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasRxBytes() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasRxPackets() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasTxBytes() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasTxPackets() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.layerType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.layerChannel_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.layerVersion_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.txBytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.txPackets_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.rxBytes_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.rxPackets_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(9, this.droppedBytes_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt64(10, this.droppedPackets_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
