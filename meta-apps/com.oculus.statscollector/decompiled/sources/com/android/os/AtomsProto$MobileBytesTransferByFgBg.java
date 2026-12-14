package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$MobileBytesTransferByFgBg extends GeneratedMessageLite<AtomsProto$MobileBytesTransferByFgBg, Builder> implements AtomsProto$MobileBytesTransferByFgBgOrBuilder {
    private static final AtomsProto$MobileBytesTransferByFgBg DEFAULT_INSTANCE = new AtomsProto$MobileBytesTransferByFgBg();
    private static volatile Parser<AtomsProto$MobileBytesTransferByFgBg> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private boolean isForeground_ = false;
    private long rxBytes_ = 0;
    private long rxPackets_ = 0;
    private long txBytes_ = 0;
    private long txPackets_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$MobileBytesTransferByFgBg, Builder> implements AtomsProto$MobileBytesTransferByFgBgOrBuilder {
        private Builder() {
            super(AtomsProto$MobileBytesTransferByFgBg.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$MobileBytesTransferByFgBg() {
    }

    public static Parser<AtomsProto$MobileBytesTransferByFgBg> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$MobileBytesTransferByFgBg();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$MobileBytesTransferByFgBg atomsProto$MobileBytesTransferByFgBg = (AtomsProto$MobileBytesTransferByFgBg) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$MobileBytesTransferByFgBg.hasUid(), atomsProto$MobileBytesTransferByFgBg.uid_);
                this.isForeground_ = visitor.visitBoolean(hasIsForeground(), this.isForeground_, atomsProto$MobileBytesTransferByFgBg.hasIsForeground(), atomsProto$MobileBytesTransferByFgBg.isForeground_);
                this.rxBytes_ = visitor.visitLong(hasRxBytes(), this.rxBytes_, atomsProto$MobileBytesTransferByFgBg.hasRxBytes(), atomsProto$MobileBytesTransferByFgBg.rxBytes_);
                this.rxPackets_ = visitor.visitLong(hasRxPackets(), this.rxPackets_, atomsProto$MobileBytesTransferByFgBg.hasRxPackets(), atomsProto$MobileBytesTransferByFgBg.rxPackets_);
                this.txBytes_ = visitor.visitLong(hasTxBytes(), this.txBytes_, atomsProto$MobileBytesTransferByFgBg.hasTxBytes(), atomsProto$MobileBytesTransferByFgBg.txBytes_);
                this.txPackets_ = visitor.visitLong(hasTxPackets(), this.txPackets_, atomsProto$MobileBytesTransferByFgBg.hasTxPackets(), atomsProto$MobileBytesTransferByFgBg.txPackets_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$MobileBytesTransferByFgBg.bitField0_;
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
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.isForeground_ = codedInputStream.readBool();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.rxBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.rxPackets_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.txBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.txPackets_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$MobileBytesTransferByFgBg.class) {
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
            computeInt32Size += CodedOutputStream.computeBoolSize(2, this.isForeground_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt64Size(3, this.rxBytes_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.rxPackets_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.txBytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.txPackets_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasIsForeground() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasRxBytes() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasRxPackets() {
        return (this.bitField0_ & 8) == 8;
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
            codedOutputStream.writeBool(2, this.isForeground_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.rxBytes_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.rxPackets_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.txBytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.txPackets_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
