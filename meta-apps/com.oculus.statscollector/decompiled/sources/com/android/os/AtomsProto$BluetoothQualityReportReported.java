package com.android.os;

import android.bluetooth.hci.BqrIdEnum;
import android.bluetooth.hci.BqrPacketTypeEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothQualityReportReported extends GeneratedMessageLite<AtomsProto$BluetoothQualityReportReported, Builder> implements AtomsProto$BluetoothQualityReportReportedOrBuilder {
    private static final AtomsProto$BluetoothQualityReportReported DEFAULT_INSTANCE = new AtomsProto$BluetoothQualityReportReported();
    private static volatile Parser<AtomsProto$BluetoothQualityReportReported> PARSER;
    private int bitField0_;
    private int qualityReportId_ = 0;
    private int packetTypes_ = 0;
    private int connectionHandle_ = 0;
    private int connectionRole_ = 0;
    private int txPowerLevel_ = 0;
    private int rssi_ = 0;
    private int snr_ = 0;
    private int unusedAfhChannelCount_ = 0;
    private int afhSelectUnidealChannelCount_ = 0;
    private int lsto_ = 0;
    private long connectionPiconetClock_ = 0;
    private long retransmissionCount_ = 0;
    private long noRxCount_ = 0;
    private long nakCount_ = 0;
    private long lastTxAckTimestamp_ = 0;
    private long flowOffCount_ = 0;
    private long lastFlowOnTimestamp_ = 0;
    private long bufferOverflowBytes_ = 0;
    private long bufferUnderflowBytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothQualityReportReported, Builder> implements AtomsProto$BluetoothQualityReportReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothQualityReportReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothQualityReportReported() {
    }

    public static Parser<AtomsProto$BluetoothQualityReportReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothQualityReportReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothQualityReportReported atomsProto$BluetoothQualityReportReported = (AtomsProto$BluetoothQualityReportReported) obj2;
                this.qualityReportId_ = visitor.visitInt(hasQualityReportId(), this.qualityReportId_, atomsProto$BluetoothQualityReportReported.hasQualityReportId(), atomsProto$BluetoothQualityReportReported.qualityReportId_);
                this.packetTypes_ = visitor.visitInt(hasPacketTypes(), this.packetTypes_, atomsProto$BluetoothQualityReportReported.hasPacketTypes(), atomsProto$BluetoothQualityReportReported.packetTypes_);
                this.connectionHandle_ = visitor.visitInt(hasConnectionHandle(), this.connectionHandle_, atomsProto$BluetoothQualityReportReported.hasConnectionHandle(), atomsProto$BluetoothQualityReportReported.connectionHandle_);
                this.connectionRole_ = visitor.visitInt(hasConnectionRole(), this.connectionRole_, atomsProto$BluetoothQualityReportReported.hasConnectionRole(), atomsProto$BluetoothQualityReportReported.connectionRole_);
                this.txPowerLevel_ = visitor.visitInt(hasTxPowerLevel(), this.txPowerLevel_, atomsProto$BluetoothQualityReportReported.hasTxPowerLevel(), atomsProto$BluetoothQualityReportReported.txPowerLevel_);
                this.rssi_ = visitor.visitInt(hasRssi(), this.rssi_, atomsProto$BluetoothQualityReportReported.hasRssi(), atomsProto$BluetoothQualityReportReported.rssi_);
                this.snr_ = visitor.visitInt(hasSnr(), this.snr_, atomsProto$BluetoothQualityReportReported.hasSnr(), atomsProto$BluetoothQualityReportReported.snr_);
                this.unusedAfhChannelCount_ = visitor.visitInt(hasUnusedAfhChannelCount(), this.unusedAfhChannelCount_, atomsProto$BluetoothQualityReportReported.hasUnusedAfhChannelCount(), atomsProto$BluetoothQualityReportReported.unusedAfhChannelCount_);
                this.afhSelectUnidealChannelCount_ = visitor.visitInt(hasAfhSelectUnidealChannelCount(), this.afhSelectUnidealChannelCount_, atomsProto$BluetoothQualityReportReported.hasAfhSelectUnidealChannelCount(), atomsProto$BluetoothQualityReportReported.afhSelectUnidealChannelCount_);
                this.lsto_ = visitor.visitInt(hasLsto(), this.lsto_, atomsProto$BluetoothQualityReportReported.hasLsto(), atomsProto$BluetoothQualityReportReported.lsto_);
                this.connectionPiconetClock_ = visitor.visitLong(hasConnectionPiconetClock(), this.connectionPiconetClock_, atomsProto$BluetoothQualityReportReported.hasConnectionPiconetClock(), atomsProto$BluetoothQualityReportReported.connectionPiconetClock_);
                this.retransmissionCount_ = visitor.visitLong(hasRetransmissionCount(), this.retransmissionCount_, atomsProto$BluetoothQualityReportReported.hasRetransmissionCount(), atomsProto$BluetoothQualityReportReported.retransmissionCount_);
                this.noRxCount_ = visitor.visitLong(hasNoRxCount(), this.noRxCount_, atomsProto$BluetoothQualityReportReported.hasNoRxCount(), atomsProto$BluetoothQualityReportReported.noRxCount_);
                this.nakCount_ = visitor.visitLong(hasNakCount(), this.nakCount_, atomsProto$BluetoothQualityReportReported.hasNakCount(), atomsProto$BluetoothQualityReportReported.nakCount_);
                this.lastTxAckTimestamp_ = visitor.visitLong(hasLastTxAckTimestamp(), this.lastTxAckTimestamp_, atomsProto$BluetoothQualityReportReported.hasLastTxAckTimestamp(), atomsProto$BluetoothQualityReportReported.lastTxAckTimestamp_);
                this.flowOffCount_ = visitor.visitLong(hasFlowOffCount(), this.flowOffCount_, atomsProto$BluetoothQualityReportReported.hasFlowOffCount(), atomsProto$BluetoothQualityReportReported.flowOffCount_);
                this.lastFlowOnTimestamp_ = visitor.visitLong(hasLastFlowOnTimestamp(), this.lastFlowOnTimestamp_, atomsProto$BluetoothQualityReportReported.hasLastFlowOnTimestamp(), atomsProto$BluetoothQualityReportReported.lastFlowOnTimestamp_);
                this.bufferOverflowBytes_ = visitor.visitLong(hasBufferOverflowBytes(), this.bufferOverflowBytes_, atomsProto$BluetoothQualityReportReported.hasBufferOverflowBytes(), atomsProto$BluetoothQualityReportReported.bufferOverflowBytes_);
                this.bufferUnderflowBytes_ = visitor.visitLong(hasBufferUnderflowBytes(), this.bufferUnderflowBytes_, atomsProto$BluetoothQualityReportReported.hasBufferUnderflowBytes(), atomsProto$BluetoothQualityReportReported.bufferUnderflowBytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothQualityReportReported.bitField0_;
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
                                int readEnum = codedInputStream.readEnum();
                                if (BqrIdEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.qualityReportId_ = readEnum;
                                }
                            case 16:
                                int readEnum2 = codedInputStream.readEnum();
                                if (BqrPacketTypeEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.packetTypes_ = readEnum2;
                                }
                            case 24:
                                this.bitField0_ |= 4;
                                this.connectionHandle_ = codedInputStream.readInt32();
                            case 32:
                                this.bitField0_ |= 8;
                                this.connectionRole_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.txPowerLevel_ = codedInputStream.readInt32();
                            case 48:
                                this.bitField0_ |= 32;
                                this.rssi_ = codedInputStream.readInt32();
                            case 56:
                                this.bitField0_ |= 64;
                                this.snr_ = codedInputStream.readInt32();
                            case 64:
                                this.bitField0_ |= 128;
                                this.unusedAfhChannelCount_ = codedInputStream.readInt32();
                            case 72:
                                this.bitField0_ |= 256;
                                this.afhSelectUnidealChannelCount_ = codedInputStream.readInt32();
                            case 80:
                                this.bitField0_ |= 512;
                                this.lsto_ = codedInputStream.readInt32();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.connectionPiconetClock_ = codedInputStream.readInt64();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.retransmissionCount_ = codedInputStream.readInt64();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.noRxCount_ = codedInputStream.readInt64();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.nakCount_ = codedInputStream.readInt64();
                            case 120:
                                this.bitField0_ |= 16384;
                                this.lastTxAckTimestamp_ = codedInputStream.readInt64();
                            case 128:
                                this.bitField0_ |= 32768;
                                this.flowOffCount_ = codedInputStream.readInt64();
                            case 136:
                                this.bitField0_ |= 65536;
                                this.lastFlowOnTimestamp_ = codedInputStream.readInt64();
                            case 144:
                                this.bitField0_ |= 131072;
                                this.bufferOverflowBytes_ = codedInputStream.readInt64();
                            case 152:
                                this.bitField0_ |= 262144;
                                this.bufferUnderflowBytes_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$BluetoothQualityReportReported.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.qualityReportId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.packetTypes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.connectionHandle_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeInt32Size(4, this.connectionRole_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeInt32Size(5, this.txPowerLevel_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeInt32Size(6, this.rssi_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeInt32Size(7, this.snr_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeInt32Size(8, this.unusedAfhChannelCount_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeEnumSize += CodedOutputStream.computeInt32Size(9, this.afhSelectUnidealChannelCount_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeEnumSize += CodedOutputStream.computeInt32Size(10, this.lsto_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeEnumSize += CodedOutputStream.computeInt64Size(11, this.connectionPiconetClock_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeEnumSize += CodedOutputStream.computeInt64Size(12, this.retransmissionCount_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeEnumSize += CodedOutputStream.computeInt64Size(13, this.noRxCount_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeEnumSize += CodedOutputStream.computeInt64Size(14, this.nakCount_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeEnumSize += CodedOutputStream.computeInt64Size(15, this.lastTxAckTimestamp_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeEnumSize += CodedOutputStream.computeInt64Size(16, this.flowOffCount_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            computeEnumSize += CodedOutputStream.computeInt64Size(17, this.lastFlowOnTimestamp_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            computeEnumSize += CodedOutputStream.computeInt64Size(18, this.bufferOverflowBytes_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            computeEnumSize += CodedOutputStream.computeInt64Size(19, this.bufferUnderflowBytes_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAfhSelectUnidealChannelCount() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasBufferOverflowBytes() {
        return (this.bitField0_ & 131072) == 131072;
    }

    public boolean hasBufferUnderflowBytes() {
        return (this.bitField0_ & 262144) == 262144;
    }

    public boolean hasConnectionHandle() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasConnectionPiconetClock() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasConnectionRole() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasFlowOffCount() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public boolean hasLastFlowOnTimestamp() {
        return (this.bitField0_ & 65536) == 65536;
    }

    public boolean hasLastTxAckTimestamp() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasLsto() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasNakCount() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasNoRxCount() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasPacketTypes() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasQualityReportId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasRetransmissionCount() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasRssi() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasSnr() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasTxPowerLevel() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasUnusedAfhChannelCount() {
        return (this.bitField0_ & 128) == 128;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.qualityReportId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.packetTypes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.connectionHandle_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.connectionRole_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.txPowerLevel_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.rssi_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.snr_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.unusedAfhChannelCount_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.afhSelectUnidealChannelCount_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.lsto_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt64(11, this.connectionPiconetClock_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt64(12, this.retransmissionCount_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt64(13, this.noRxCount_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt64(14, this.nakCount_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt64(15, this.lastTxAckTimestamp_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeInt64(16, this.flowOffCount_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeInt64(17, this.lastFlowOnTimestamp_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            codedOutputStream.writeInt64(18, this.bufferOverflowBytes_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            codedOutputStream.writeInt64(19, this.bufferUnderflowBytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
