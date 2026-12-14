package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.MessageLiteOrBuilder;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class AtomsProto$PowerProfileProto extends GeneratedMessageLite<AtomsProto$PowerProfileProto, Builder> implements AtomsProto$PowerProfileProtoOrBuilder {
    private static final AtomsProto$PowerProfileProto DEFAULT_INSTANCE = new AtomsProto$PowerProfileProto();
    private static volatile Parser<AtomsProto$PowerProfileProto> PARSER;
    private int bitField0_;
    private int bitField1_;
    private double cpuSuspend_ = 0.0d;
    private double cpuIdle_ = 0.0d;
    private double cpuActive_ = 0.0d;
    private Internal.ProtobufList<CpuCluster> cpuCluster_ = GeneratedMessageLite.emptyProtobufList();
    private double wifiScan_ = 0.0d;
    private double wifiOn_ = 0.0d;
    private double wifiActive_ = 0.0d;
    private double wifiControllerIdle_ = 0.0d;
    private double wifiControllerRx_ = 0.0d;
    private double wifiControllerTx_ = 0.0d;
    private Internal.DoubleList wifiControllerTxLevels_ = GeneratedMessageLite.emptyDoubleList();
    private double wifiControllerOperatingVoltage_ = 0.0d;
    private double bluetoothControllerIdle_ = 0.0d;
    private double bluetoothControllerRx_ = 0.0d;
    private double bluetoothControllerTx_ = 0.0d;
    private double bluetoothControllerOperatingVoltage_ = 0.0d;
    private double modemControllerSleep_ = 0.0d;
    private double modemControllerIdle_ = 0.0d;
    private double modemControllerRx_ = 0.0d;
    private Internal.DoubleList modemControllerTx_ = GeneratedMessageLite.emptyDoubleList();
    private double modemControllerOperatingVoltage_ = 0.0d;
    private double gpsOn_ = 0.0d;
    private Internal.DoubleList gpsSignalQualityBased_ = GeneratedMessageLite.emptyDoubleList();
    private double gpsOperatingVoltage_ = 0.0d;
    private double bluetoothOn_ = 0.0d;
    private double bluetoothActive_ = 0.0d;
    private double bluetoothAtCmd_ = 0.0d;
    private double ambientDisplay_ = 0.0d;
    private double screenOn_ = 0.0d;
    private double radioOn_ = 0.0d;
    private double radioScanning_ = 0.0d;
    private double radioActive_ = 0.0d;
    private double screenFull_ = 0.0d;
    private double audio_ = 0.0d;
    private double video_ = 0.0d;
    private double flashlight_ = 0.0d;
    private double memory_ = 0.0d;
    private double camera_ = 0.0d;
    private double wifiBatchedScan_ = 0.0d;
    private double batteryCapacity_ = 0.0d;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PowerProfileProto, Builder> implements AtomsProto$PowerProfileProtoOrBuilder {
        private Builder() {
            super(AtomsProto$PowerProfileProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public static final class CpuCluster extends GeneratedMessageLite<CpuCluster, Builder> implements CpuClusterOrBuilder {
        private static final CpuCluster DEFAULT_INSTANCE = new CpuCluster();
        private static volatile Parser<CpuCluster> PARSER;
        private int bitField0_;
        private int id_ = 0;
        private double clusterPower_ = 0.0d;
        private int cores_ = 0;
        private Internal.LongList speed_ = GeneratedMessageLite.emptyLongList();
        private Internal.DoubleList corePower_ = GeneratedMessageLite.emptyDoubleList();

        public static final class Builder extends GeneratedMessageLite.Builder<CpuCluster, Builder> implements CpuClusterOrBuilder {
            private Builder() {
                super(CpuCluster.DEFAULT_INSTANCE);
            }

            /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
                this();
            }
        }

        static {
            DEFAULT_INSTANCE.makeImmutable();
        }

        private CpuCluster() {
        }

        public static Parser<CpuCluster> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }

        /* JADX WARN: Type inference failed for: r10v10, types: [com.google.protobuf.Internal$DoubleList] */
        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            AtomsProto$1 atomsProto$1 = null;
            switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new CpuCluster();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    this.speed_.makeImmutable();
                    this.corePower_.makeImmutable();
                    return null;
                case 4:
                    return new Builder(atomsProto$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    CpuCluster cpuCluster = (CpuCluster) obj2;
                    this.id_ = visitor.visitInt(hasId(), this.id_, cpuCluster.hasId(), cpuCluster.id_);
                    this.clusterPower_ = visitor.visitDouble(hasClusterPower(), this.clusterPower_, cpuCluster.hasClusterPower(), cpuCluster.clusterPower_);
                    this.cores_ = visitor.visitInt(hasCores(), this.cores_, cpuCluster.hasCores(), cpuCluster.cores_);
                    this.speed_ = visitor.visitLongList(this.speed_, cpuCluster.speed_);
                    this.corePower_ = visitor.visitDoubleList(this.corePower_, cpuCluster.corePower_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= cpuCluster.bitField0_;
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
                                    this.id_ = codedInputStream.readInt32();
                                } else if (readTag == 17) {
                                    this.bitField0_ |= 2;
                                    this.clusterPower_ = codedInputStream.readDouble();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.cores_ = codedInputStream.readInt32();
                                } else if (readTag == 32) {
                                    if (!this.speed_.isModifiable()) {
                                        this.speed_ = GeneratedMessageLite.mutableCopy(this.speed_);
                                    }
                                    this.speed_.addLong(codedInputStream.readInt64());
                                } else if (readTag == 34) {
                                    int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                    if (!this.speed_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                        this.speed_ = GeneratedMessageLite.mutableCopy(this.speed_);
                                    }
                                    while (codedInputStream.getBytesUntilLimit() > 0) {
                                        this.speed_.addLong(codedInputStream.readInt64());
                                    }
                                    codedInputStream.popLimit(pushLimit);
                                } else if (readTag == 41) {
                                    if (!this.corePower_.isModifiable()) {
                                        this.corePower_ = GeneratedMessageLite.mutableCopy(this.corePower_);
                                    }
                                    this.corePower_.addDouble(codedInputStream.readDouble());
                                } else if (readTag == 42) {
                                    int readRawVarint32 = codedInputStream.readRawVarint32();
                                    int pushLimit2 = codedInputStream.pushLimit(readRawVarint32);
                                    if (!this.corePower_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                        this.corePower_ = this.corePower_.mutableCopyWithCapacity2(this.corePower_.size() + (readRawVarint32 / 8));
                                    }
                                    while (codedInputStream.getBytesUntilLimit() > 0) {
                                        this.corePower_.addDouble(codedInputStream.readDouble());
                                    }
                                    codedInputStream.popLimit(pushLimit2);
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
                        synchronized (CpuCluster.class) {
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

        public List<Double> getCorePowerList() {
            return this.corePower_;
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeInt32Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt32Size(1, this.id_) + 0 : 0;
            if ((this.bitField0_ & 2) == 2) {
                computeInt32Size += CodedOutputStream.computeDoubleSize(2, this.clusterPower_);
            }
            if ((this.bitField0_ & 4) == 4) {
                computeInt32Size += CodedOutputStream.computeInt32Size(3, this.cores_);
            }
            int i2 = 0;
            for (int i3 = 0; i3 < this.speed_.size(); i3++) {
                i2 += CodedOutputStream.computeInt64SizeNoTag(this.speed_.getLong(i3));
            }
            int size = computeInt32Size + i2 + (getSpeedList().size() * 1) + (getCorePowerList().size() * 8) + (getCorePowerList().size() * 1) + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = size;
            return size;
        }

        public List<Long> getSpeedList() {
            return this.speed_;
        }

        public boolean hasClusterPower() {
            return (this.bitField0_ & 2) == 2;
        }

        public boolean hasCores() {
            return (this.bitField0_ & 4) == 4;
        }

        public boolean hasId() {
            return (this.bitField0_ & 1) == 1;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeInt32(1, this.id_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeDouble(2, this.clusterPower_);
            }
            if ((this.bitField0_ & 4) == 4) {
                codedOutputStream.writeInt32(3, this.cores_);
            }
            for (int i = 0; i < this.speed_.size(); i++) {
                codedOutputStream.writeInt64(4, this.speed_.getLong(i));
            }
            for (int i2 = 0; i2 < this.corePower_.size(); i2++) {
                codedOutputStream.writeDouble(5, this.corePower_.getDouble(i2));
            }
            this.unknownFields.writeTo(codedOutputStream);
        }
    }

    public interface CpuClusterOrBuilder extends MessageLiteOrBuilder {
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PowerProfileProto() {
    }

    public static AtomsProto$PowerProfileProto getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$PowerProfileProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    /* JADX WARN: Type inference failed for: r0v116, types: [com.google.protobuf.Internal$DoubleList] */
    /* JADX WARN: Type inference failed for: r0v150, types: [com.google.protobuf.Internal$DoubleList] */
    /* JADX WARN: Type inference failed for: r0v167, types: [com.google.protobuf.Internal$DoubleList] */
    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        Internal.DoubleList doubleList;
        double readDouble;
        int pushLimit;
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PowerProfileProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.cpuCluster_.makeImmutable();
                this.wifiControllerTxLevels_.makeImmutable();
                this.modemControllerTx_.makeImmutable();
                this.gpsSignalQualityBased_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PowerProfileProto atomsProto$PowerProfileProto = (AtomsProto$PowerProfileProto) obj2;
                this.cpuSuspend_ = visitor.visitDouble(hasCpuSuspend(), this.cpuSuspend_, atomsProto$PowerProfileProto.hasCpuSuspend(), atomsProto$PowerProfileProto.cpuSuspend_);
                this.cpuIdle_ = visitor.visitDouble(hasCpuIdle(), this.cpuIdle_, atomsProto$PowerProfileProto.hasCpuIdle(), atomsProto$PowerProfileProto.cpuIdle_);
                this.cpuActive_ = visitor.visitDouble(hasCpuActive(), this.cpuActive_, atomsProto$PowerProfileProto.hasCpuActive(), atomsProto$PowerProfileProto.cpuActive_);
                this.cpuCluster_ = visitor.visitList(this.cpuCluster_, atomsProto$PowerProfileProto.cpuCluster_);
                this.wifiScan_ = visitor.visitDouble(hasWifiScan(), this.wifiScan_, atomsProto$PowerProfileProto.hasWifiScan(), atomsProto$PowerProfileProto.wifiScan_);
                this.wifiOn_ = visitor.visitDouble(hasWifiOn(), this.wifiOn_, atomsProto$PowerProfileProto.hasWifiOn(), atomsProto$PowerProfileProto.wifiOn_);
                this.wifiActive_ = visitor.visitDouble(hasWifiActive(), this.wifiActive_, atomsProto$PowerProfileProto.hasWifiActive(), atomsProto$PowerProfileProto.wifiActive_);
                this.wifiControllerIdle_ = visitor.visitDouble(hasWifiControllerIdle(), this.wifiControllerIdle_, atomsProto$PowerProfileProto.hasWifiControllerIdle(), atomsProto$PowerProfileProto.wifiControllerIdle_);
                this.wifiControllerRx_ = visitor.visitDouble(hasWifiControllerRx(), this.wifiControllerRx_, atomsProto$PowerProfileProto.hasWifiControllerRx(), atomsProto$PowerProfileProto.wifiControllerRx_);
                this.wifiControllerTx_ = visitor.visitDouble(hasWifiControllerTx(), this.wifiControllerTx_, atomsProto$PowerProfileProto.hasWifiControllerTx(), atomsProto$PowerProfileProto.wifiControllerTx_);
                this.wifiControllerTxLevels_ = visitor.visitDoubleList(this.wifiControllerTxLevels_, atomsProto$PowerProfileProto.wifiControllerTxLevels_);
                this.wifiControllerOperatingVoltage_ = visitor.visitDouble(hasWifiControllerOperatingVoltage(), this.wifiControllerOperatingVoltage_, atomsProto$PowerProfileProto.hasWifiControllerOperatingVoltage(), atomsProto$PowerProfileProto.wifiControllerOperatingVoltage_);
                this.bluetoothControllerIdle_ = visitor.visitDouble(hasBluetoothControllerIdle(), this.bluetoothControllerIdle_, atomsProto$PowerProfileProto.hasBluetoothControllerIdle(), atomsProto$PowerProfileProto.bluetoothControllerIdle_);
                this.bluetoothControllerRx_ = visitor.visitDouble(hasBluetoothControllerRx(), this.bluetoothControllerRx_, atomsProto$PowerProfileProto.hasBluetoothControllerRx(), atomsProto$PowerProfileProto.bluetoothControllerRx_);
                this.bluetoothControllerTx_ = visitor.visitDouble(hasBluetoothControllerTx(), this.bluetoothControllerTx_, atomsProto$PowerProfileProto.hasBluetoothControllerTx(), atomsProto$PowerProfileProto.bluetoothControllerTx_);
                this.bluetoothControllerOperatingVoltage_ = visitor.visitDouble(hasBluetoothControllerOperatingVoltage(), this.bluetoothControllerOperatingVoltage_, atomsProto$PowerProfileProto.hasBluetoothControllerOperatingVoltage(), atomsProto$PowerProfileProto.bluetoothControllerOperatingVoltage_);
                this.modemControllerSleep_ = visitor.visitDouble(hasModemControllerSleep(), this.modemControllerSleep_, atomsProto$PowerProfileProto.hasModemControllerSleep(), atomsProto$PowerProfileProto.modemControllerSleep_);
                this.modemControllerIdle_ = visitor.visitDouble(hasModemControllerIdle(), this.modemControllerIdle_, atomsProto$PowerProfileProto.hasModemControllerIdle(), atomsProto$PowerProfileProto.modemControllerIdle_);
                this.modemControllerRx_ = visitor.visitDouble(hasModemControllerRx(), this.modemControllerRx_, atomsProto$PowerProfileProto.hasModemControllerRx(), atomsProto$PowerProfileProto.modemControllerRx_);
                this.modemControllerTx_ = visitor.visitDoubleList(this.modemControllerTx_, atomsProto$PowerProfileProto.modemControllerTx_);
                this.modemControllerOperatingVoltage_ = visitor.visitDouble(hasModemControllerOperatingVoltage(), this.modemControllerOperatingVoltage_, atomsProto$PowerProfileProto.hasModemControllerOperatingVoltage(), atomsProto$PowerProfileProto.modemControllerOperatingVoltage_);
                this.gpsOn_ = visitor.visitDouble(hasGpsOn(), this.gpsOn_, atomsProto$PowerProfileProto.hasGpsOn(), atomsProto$PowerProfileProto.gpsOn_);
                this.gpsSignalQualityBased_ = visitor.visitDoubleList(this.gpsSignalQualityBased_, atomsProto$PowerProfileProto.gpsSignalQualityBased_);
                this.gpsOperatingVoltage_ = visitor.visitDouble(hasGpsOperatingVoltage(), this.gpsOperatingVoltage_, atomsProto$PowerProfileProto.hasGpsOperatingVoltage(), atomsProto$PowerProfileProto.gpsOperatingVoltage_);
                this.bluetoothOn_ = visitor.visitDouble(hasBluetoothOn(), this.bluetoothOn_, atomsProto$PowerProfileProto.hasBluetoothOn(), atomsProto$PowerProfileProto.bluetoothOn_);
                this.bluetoothActive_ = visitor.visitDouble(hasBluetoothActive(), this.bluetoothActive_, atomsProto$PowerProfileProto.hasBluetoothActive(), atomsProto$PowerProfileProto.bluetoothActive_);
                this.bluetoothAtCmd_ = visitor.visitDouble(hasBluetoothAtCmd(), this.bluetoothAtCmd_, atomsProto$PowerProfileProto.hasBluetoothAtCmd(), atomsProto$PowerProfileProto.bluetoothAtCmd_);
                this.ambientDisplay_ = visitor.visitDouble(hasAmbientDisplay(), this.ambientDisplay_, atomsProto$PowerProfileProto.hasAmbientDisplay(), atomsProto$PowerProfileProto.ambientDisplay_);
                this.screenOn_ = visitor.visitDouble(hasScreenOn(), this.screenOn_, atomsProto$PowerProfileProto.hasScreenOn(), atomsProto$PowerProfileProto.screenOn_);
                this.radioOn_ = visitor.visitDouble(hasRadioOn(), this.radioOn_, atomsProto$PowerProfileProto.hasRadioOn(), atomsProto$PowerProfileProto.radioOn_);
                this.radioScanning_ = visitor.visitDouble(hasRadioScanning(), this.radioScanning_, atomsProto$PowerProfileProto.hasRadioScanning(), atomsProto$PowerProfileProto.radioScanning_);
                this.radioActive_ = visitor.visitDouble(hasRadioActive(), this.radioActive_, atomsProto$PowerProfileProto.hasRadioActive(), atomsProto$PowerProfileProto.radioActive_);
                this.screenFull_ = visitor.visitDouble(hasScreenFull(), this.screenFull_, atomsProto$PowerProfileProto.hasScreenFull(), atomsProto$PowerProfileProto.screenFull_);
                this.audio_ = visitor.visitDouble(hasAudio(), this.audio_, atomsProto$PowerProfileProto.hasAudio(), atomsProto$PowerProfileProto.audio_);
                this.video_ = visitor.visitDouble(hasVideo(), this.video_, atomsProto$PowerProfileProto.hasVideo(), atomsProto$PowerProfileProto.video_);
                this.flashlight_ = visitor.visitDouble(hasFlashlight(), this.flashlight_, atomsProto$PowerProfileProto.hasFlashlight(), atomsProto$PowerProfileProto.flashlight_);
                this.memory_ = visitor.visitDouble(hasMemory(), this.memory_, atomsProto$PowerProfileProto.hasMemory(), atomsProto$PowerProfileProto.memory_);
                this.camera_ = visitor.visitDouble(hasCamera(), this.camera_, atomsProto$PowerProfileProto.hasCamera(), atomsProto$PowerProfileProto.camera_);
                this.wifiBatchedScan_ = visitor.visitDouble(hasWifiBatchedScan(), this.wifiBatchedScan_, atomsProto$PowerProfileProto.hasWifiBatchedScan(), atomsProto$PowerProfileProto.wifiBatchedScan_);
                this.batteryCapacity_ = visitor.visitDouble(hasBatteryCapacity(), this.batteryCapacity_, atomsProto$PowerProfileProto.hasBatteryCapacity(), atomsProto$PowerProfileProto.batteryCapacity_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PowerProfileProto.bitField0_;
                    this.bitField1_ |= atomsProto$PowerProfileProto.bitField1_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                z = true;
                            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                                this.bitField0_ |= 1;
                                this.cpuSuspend_ = codedInputStream.readDouble();
                            case 17:
                                this.bitField0_ |= 2;
                                this.cpuIdle_ = codedInputStream.readDouble();
                            case 25:
                                this.bitField0_ |= 4;
                                this.cpuActive_ = codedInputStream.readDouble();
                            case 33:
                                this.bitField0_ |= 8;
                                this.wifiScan_ = codedInputStream.readDouble();
                            case 41:
                                this.bitField0_ |= 16;
                                this.wifiOn_ = codedInputStream.readDouble();
                            case 49:
                                this.bitField0_ |= 32;
                                this.wifiActive_ = codedInputStream.readDouble();
                            case 57:
                                this.bitField0_ |= 64;
                                this.wifiControllerIdle_ = codedInputStream.readDouble();
                            case 65:
                                this.bitField0_ |= 128;
                                this.wifiControllerRx_ = codedInputStream.readDouble();
                            case 73:
                                this.bitField0_ |= 256;
                                this.wifiControllerTx_ = codedInputStream.readDouble();
                            case 81:
                                if (!this.wifiControllerTxLevels_.isModifiable()) {
                                    this.wifiControllerTxLevels_ = GeneratedMessageLite.mutableCopy(this.wifiControllerTxLevels_);
                                }
                                doubleList = this.wifiControllerTxLevels_;
                                readDouble = codedInputStream.readDouble();
                                doubleList.addDouble(readDouble);
                            case 82:
                                int readRawVarint32 = codedInputStream.readRawVarint32();
                                pushLimit = codedInputStream.pushLimit(readRawVarint32);
                                if (!this.wifiControllerTxLevels_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                    this.wifiControllerTxLevels_ = this.wifiControllerTxLevels_.mutableCopyWithCapacity2(this.wifiControllerTxLevels_.size() + (readRawVarint32 / 8));
                                }
                                while (codedInputStream.getBytesUntilLimit() > 0) {
                                    this.wifiControllerTxLevels_.addDouble(codedInputStream.readDouble());
                                }
                                codedInputStream.popLimit(pushLimit);
                                break;
                            case 89:
                                this.bitField0_ |= 512;
                                this.wifiControllerOperatingVoltage_ = codedInputStream.readDouble();
                            case 97:
                                this.bitField0_ |= 1024;
                                this.bluetoothControllerIdle_ = codedInputStream.readDouble();
                            case 105:
                                this.bitField0_ |= 2048;
                                this.bluetoothControllerRx_ = codedInputStream.readDouble();
                            case 113:
                                this.bitField0_ |= 4096;
                                this.bluetoothControllerTx_ = codedInputStream.readDouble();
                            case 121:
                                this.bitField0_ |= 8192;
                                this.bluetoothControllerOperatingVoltage_ = codedInputStream.readDouble();
                            case 129:
                                this.bitField0_ |= 16384;
                                this.modemControllerSleep_ = codedInputStream.readDouble();
                            case 137:
                                this.bitField0_ |= 32768;
                                this.modemControllerIdle_ = codedInputStream.readDouble();
                            case 145:
                                this.bitField0_ |= 65536;
                                this.modemControllerRx_ = codedInputStream.readDouble();
                            case 153:
                                if (!this.modemControllerTx_.isModifiable()) {
                                    this.modemControllerTx_ = GeneratedMessageLite.mutableCopy(this.modemControllerTx_);
                                }
                                doubleList = this.modemControllerTx_;
                                readDouble = codedInputStream.readDouble();
                                doubleList.addDouble(readDouble);
                            case 154:
                                int readRawVarint322 = codedInputStream.readRawVarint32();
                                pushLimit = codedInputStream.pushLimit(readRawVarint322);
                                if (!this.modemControllerTx_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                    this.modemControllerTx_ = this.modemControllerTx_.mutableCopyWithCapacity2(this.modemControllerTx_.size() + (readRawVarint322 / 8));
                                }
                                while (codedInputStream.getBytesUntilLimit() > 0) {
                                    this.modemControllerTx_.addDouble(codedInputStream.readDouble());
                                }
                                codedInputStream.popLimit(pushLimit);
                                break;
                            case 161:
                                this.bitField0_ |= 131072;
                                this.modemControllerOperatingVoltage_ = codedInputStream.readDouble();
                            case 169:
                                this.bitField0_ |= 262144;
                                this.gpsOn_ = codedInputStream.readDouble();
                            case 177:
                                if (!this.gpsSignalQualityBased_.isModifiable()) {
                                    this.gpsSignalQualityBased_ = GeneratedMessageLite.mutableCopy(this.gpsSignalQualityBased_);
                                }
                                doubleList = this.gpsSignalQualityBased_;
                                readDouble = codedInputStream.readDouble();
                                doubleList.addDouble(readDouble);
                            case 178:
                                int readRawVarint323 = codedInputStream.readRawVarint32();
                                pushLimit = codedInputStream.pushLimit(readRawVarint323);
                                if (!this.gpsSignalQualityBased_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                    this.gpsSignalQualityBased_ = this.gpsSignalQualityBased_.mutableCopyWithCapacity2(this.gpsSignalQualityBased_.size() + (readRawVarint323 / 8));
                                }
                                while (codedInputStream.getBytesUntilLimit() > 0) {
                                    this.gpsSignalQualityBased_.addDouble(codedInputStream.readDouble());
                                }
                                codedInputStream.popLimit(pushLimit);
                                break;
                            case 185:
                                this.bitField0_ |= 524288;
                                this.gpsOperatingVoltage_ = codedInputStream.readDouble();
                            case 193:
                                this.bitField0_ |= 1048576;
                                this.bluetoothOn_ = codedInputStream.readDouble();
                            case 201:
                                this.bitField0_ |= 2097152;
                                this.bluetoothActive_ = codedInputStream.readDouble();
                            case 209:
                                this.bitField0_ |= 4194304;
                                this.bluetoothAtCmd_ = codedInputStream.readDouble();
                            case 217:
                                this.bitField0_ |= 8388608;
                                this.ambientDisplay_ = codedInputStream.readDouble();
                            case 225:
                                this.bitField0_ |= 16777216;
                                this.screenOn_ = codedInputStream.readDouble();
                            case 233:
                                this.bitField0_ |= 33554432;
                                this.radioOn_ = codedInputStream.readDouble();
                            case 241:
                                this.bitField0_ |= 67108864;
                                this.radioScanning_ = codedInputStream.readDouble();
                            case 249:
                                this.bitField0_ |= 134217728;
                                this.radioActive_ = codedInputStream.readDouble();
                            case 257:
                                this.bitField0_ |= 268435456;
                                this.screenFull_ = codedInputStream.readDouble();
                            case 265:
                                this.bitField0_ |= 536870912;
                                this.audio_ = codedInputStream.readDouble();
                            case 273:
                                this.bitField0_ |= 1073741824;
                                this.video_ = codedInputStream.readDouble();
                            case 281:
                                this.bitField0_ |= Integer.MIN_VALUE;
                                this.flashlight_ = codedInputStream.readDouble();
                            case 289:
                                this.bitField1_ |= 1;
                                this.memory_ = codedInputStream.readDouble();
                            case 297:
                                this.bitField1_ |= 2;
                                this.camera_ = codedInputStream.readDouble();
                            case 305:
                                this.bitField1_ |= 4;
                                this.wifiBatchedScan_ = codedInputStream.readDouble();
                            case 313:
                                this.bitField1_ |= 8;
                                this.batteryCapacity_ = codedInputStream.readDouble();
                            case 322:
                                if (!this.cpuCluster_.isModifiable()) {
                                    this.cpuCluster_ = GeneratedMessageLite.mutableCopy(this.cpuCluster_);
                                }
                                this.cpuCluster_.add((CpuCluster) codedInputStream.readMessage(CpuCluster.parser(), extensionRegistryLite));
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
                    synchronized (AtomsProto$PowerProfileProto.class) {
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

    public List<Double> getGpsSignalQualityBasedList() {
        return this.gpsSignalQualityBased_;
    }

    public List<Double> getModemControllerTxList() {
        return this.modemControllerTx_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeDoubleSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeDoubleSize(1, this.cpuSuspend_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeDoubleSize += CodedOutputStream.computeDoubleSize(2, this.cpuIdle_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeDoubleSize += CodedOutputStream.computeDoubleSize(3, this.cpuActive_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeDoubleSize += CodedOutputStream.computeDoubleSize(4, this.wifiScan_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeDoubleSize += CodedOutputStream.computeDoubleSize(5, this.wifiOn_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeDoubleSize += CodedOutputStream.computeDoubleSize(6, this.wifiActive_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeDoubleSize += CodedOutputStream.computeDoubleSize(7, this.wifiControllerIdle_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeDoubleSize += CodedOutputStream.computeDoubleSize(8, this.wifiControllerRx_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeDoubleSize += CodedOutputStream.computeDoubleSize(9, this.wifiControllerTx_);
        }
        int size = computeDoubleSize + (getWifiControllerTxLevelsList().size() * 8) + (getWifiControllerTxLevelsList().size() * 1);
        if ((this.bitField0_ & 512) == 512) {
            size += CodedOutputStream.computeDoubleSize(11, this.wifiControllerOperatingVoltage_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            size += CodedOutputStream.computeDoubleSize(12, this.bluetoothControllerIdle_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            size += CodedOutputStream.computeDoubleSize(13, this.bluetoothControllerRx_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            size += CodedOutputStream.computeDoubleSize(14, this.bluetoothControllerTx_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            size += CodedOutputStream.computeDoubleSize(15, this.bluetoothControllerOperatingVoltage_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            size += CodedOutputStream.computeDoubleSize(16, this.modemControllerSleep_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            size += CodedOutputStream.computeDoubleSize(17, this.modemControllerIdle_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            size += CodedOutputStream.computeDoubleSize(18, this.modemControllerRx_);
        }
        int size2 = size + (getModemControllerTxList().size() * 8) + (getModemControllerTxList().size() * 2);
        if ((this.bitField0_ & 131072) == 131072) {
            size2 += CodedOutputStream.computeDoubleSize(20, this.modemControllerOperatingVoltage_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            size2 += CodedOutputStream.computeDoubleSize(21, this.gpsOn_);
        }
        int size3 = size2 + (getGpsSignalQualityBasedList().size() * 8) + (getGpsSignalQualityBasedList().size() * 2);
        if ((this.bitField0_ & 524288) == 524288) {
            size3 += CodedOutputStream.computeDoubleSize(23, this.gpsOperatingVoltage_);
        }
        if ((this.bitField0_ & 1048576) == 1048576) {
            size3 += CodedOutputStream.computeDoubleSize(24, this.bluetoothOn_);
        }
        if ((this.bitField0_ & 2097152) == 2097152) {
            size3 += CodedOutputStream.computeDoubleSize(25, this.bluetoothActive_);
        }
        if ((this.bitField0_ & 4194304) == 4194304) {
            size3 += CodedOutputStream.computeDoubleSize(26, this.bluetoothAtCmd_);
        }
        if ((this.bitField0_ & 8388608) == 8388608) {
            size3 += CodedOutputStream.computeDoubleSize(27, this.ambientDisplay_);
        }
        if ((this.bitField0_ & 16777216) == 16777216) {
            size3 += CodedOutputStream.computeDoubleSize(28, this.screenOn_);
        }
        if ((this.bitField0_ & 33554432) == 33554432) {
            size3 += CodedOutputStream.computeDoubleSize(29, this.radioOn_);
        }
        if ((this.bitField0_ & 67108864) == 67108864) {
            size3 += CodedOutputStream.computeDoubleSize(30, this.radioScanning_);
        }
        if ((this.bitField0_ & 134217728) == 134217728) {
            size3 += CodedOutputStream.computeDoubleSize(31, this.radioActive_);
        }
        if ((this.bitField0_ & 268435456) == 268435456) {
            size3 += CodedOutputStream.computeDoubleSize(32, this.screenFull_);
        }
        if ((this.bitField0_ & 536870912) == 536870912) {
            size3 += CodedOutputStream.computeDoubleSize(33, this.audio_);
        }
        if ((this.bitField0_ & 1073741824) == 1073741824) {
            size3 += CodedOutputStream.computeDoubleSize(34, this.video_);
        }
        if ((this.bitField0_ & Integer.MIN_VALUE) == Integer.MIN_VALUE) {
            size3 += CodedOutputStream.computeDoubleSize(35, this.flashlight_);
        }
        if ((this.bitField1_ & 1) == 1) {
            size3 += CodedOutputStream.computeDoubleSize(36, this.memory_);
        }
        if ((this.bitField1_ & 2) == 2) {
            size3 += CodedOutputStream.computeDoubleSize(37, this.camera_);
        }
        if ((this.bitField1_ & 4) == 4) {
            size3 += CodedOutputStream.computeDoubleSize(38, this.wifiBatchedScan_);
        }
        if ((this.bitField1_ & 8) == 8) {
            size3 += CodedOutputStream.computeDoubleSize(39, this.batteryCapacity_);
        }
        for (int i2 = 0; i2 < this.cpuCluster_.size(); i2++) {
            size3 += CodedOutputStream.computeMessageSize(40, this.cpuCluster_.get(i2));
        }
        int serializedSize = size3 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public List<Double> getWifiControllerTxLevelsList() {
        return this.wifiControllerTxLevels_;
    }

    public boolean hasAmbientDisplay() {
        return (this.bitField0_ & 8388608) == 8388608;
    }

    public boolean hasAudio() {
        return (this.bitField0_ & 536870912) == 536870912;
    }

    public boolean hasBatteryCapacity() {
        return (this.bitField1_ & 8) == 8;
    }

    public boolean hasBluetoothActive() {
        return (this.bitField0_ & 2097152) == 2097152;
    }

    public boolean hasBluetoothAtCmd() {
        return (this.bitField0_ & 4194304) == 4194304;
    }

    public boolean hasBluetoothControllerIdle() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasBluetoothControllerOperatingVoltage() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasBluetoothControllerRx() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasBluetoothControllerTx() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasBluetoothOn() {
        return (this.bitField0_ & 1048576) == 1048576;
    }

    public boolean hasCamera() {
        return (this.bitField1_ & 2) == 2;
    }

    public boolean hasCpuActive() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasCpuIdle() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasCpuSuspend() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasFlashlight() {
        return (this.bitField0_ & Integer.MIN_VALUE) == Integer.MIN_VALUE;
    }

    public boolean hasGpsOn() {
        return (this.bitField0_ & 262144) == 262144;
    }

    public boolean hasGpsOperatingVoltage() {
        return (this.bitField0_ & 524288) == 524288;
    }

    public boolean hasMemory() {
        return (this.bitField1_ & 1) == 1;
    }

    public boolean hasModemControllerIdle() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public boolean hasModemControllerOperatingVoltage() {
        return (this.bitField0_ & 131072) == 131072;
    }

    public boolean hasModemControllerRx() {
        return (this.bitField0_ & 65536) == 65536;
    }

    public boolean hasModemControllerSleep() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasRadioActive() {
        return (this.bitField0_ & 134217728) == 134217728;
    }

    public boolean hasRadioOn() {
        return (this.bitField0_ & 33554432) == 33554432;
    }

    public boolean hasRadioScanning() {
        return (this.bitField0_ & 67108864) == 67108864;
    }

    public boolean hasScreenFull() {
        return (this.bitField0_ & 268435456) == 268435456;
    }

    public boolean hasScreenOn() {
        return (this.bitField0_ & 16777216) == 16777216;
    }

    public boolean hasVideo() {
        return (this.bitField0_ & 1073741824) == 1073741824;
    }

    public boolean hasWifiActive() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasWifiBatchedScan() {
        return (this.bitField1_ & 4) == 4;
    }

    public boolean hasWifiControllerIdle() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasWifiControllerOperatingVoltage() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasWifiControllerRx() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasWifiControllerTx() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasWifiOn() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasWifiScan() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeDouble(1, this.cpuSuspend_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeDouble(2, this.cpuIdle_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeDouble(3, this.cpuActive_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeDouble(4, this.wifiScan_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeDouble(5, this.wifiOn_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeDouble(6, this.wifiActive_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeDouble(7, this.wifiControllerIdle_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeDouble(8, this.wifiControllerRx_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeDouble(9, this.wifiControllerTx_);
        }
        for (int i = 0; i < this.wifiControllerTxLevels_.size(); i++) {
            codedOutputStream.writeDouble(10, this.wifiControllerTxLevels_.getDouble(i));
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeDouble(11, this.wifiControllerOperatingVoltage_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeDouble(12, this.bluetoothControllerIdle_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeDouble(13, this.bluetoothControllerRx_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeDouble(14, this.bluetoothControllerTx_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeDouble(15, this.bluetoothControllerOperatingVoltage_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeDouble(16, this.modemControllerSleep_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeDouble(17, this.modemControllerIdle_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeDouble(18, this.modemControllerRx_);
        }
        for (int i2 = 0; i2 < this.modemControllerTx_.size(); i2++) {
            codedOutputStream.writeDouble(19, this.modemControllerTx_.getDouble(i2));
        }
        if ((this.bitField0_ & 131072) == 131072) {
            codedOutputStream.writeDouble(20, this.modemControllerOperatingVoltage_);
        }
        if ((this.bitField0_ & 262144) == 262144) {
            codedOutputStream.writeDouble(21, this.gpsOn_);
        }
        for (int i3 = 0; i3 < this.gpsSignalQualityBased_.size(); i3++) {
            codedOutputStream.writeDouble(22, this.gpsSignalQualityBased_.getDouble(i3));
        }
        if ((this.bitField0_ & 524288) == 524288) {
            codedOutputStream.writeDouble(23, this.gpsOperatingVoltage_);
        }
        if ((this.bitField0_ & 1048576) == 1048576) {
            codedOutputStream.writeDouble(24, this.bluetoothOn_);
        }
        if ((this.bitField0_ & 2097152) == 2097152) {
            codedOutputStream.writeDouble(25, this.bluetoothActive_);
        }
        if ((this.bitField0_ & 4194304) == 4194304) {
            codedOutputStream.writeDouble(26, this.bluetoothAtCmd_);
        }
        if ((this.bitField0_ & 8388608) == 8388608) {
            codedOutputStream.writeDouble(27, this.ambientDisplay_);
        }
        if ((this.bitField0_ & 16777216) == 16777216) {
            codedOutputStream.writeDouble(28, this.screenOn_);
        }
        if ((this.bitField0_ & 33554432) == 33554432) {
            codedOutputStream.writeDouble(29, this.radioOn_);
        }
        if ((this.bitField0_ & 67108864) == 67108864) {
            codedOutputStream.writeDouble(30, this.radioScanning_);
        }
        if ((this.bitField0_ & 134217728) == 134217728) {
            codedOutputStream.writeDouble(31, this.radioActive_);
        }
        if ((this.bitField0_ & 268435456) == 268435456) {
            codedOutputStream.writeDouble(32, this.screenFull_);
        }
        if ((this.bitField0_ & 536870912) == 536870912) {
            codedOutputStream.writeDouble(33, this.audio_);
        }
        if ((this.bitField0_ & 1073741824) == 1073741824) {
            codedOutputStream.writeDouble(34, this.video_);
        }
        if ((this.bitField0_ & Integer.MIN_VALUE) == Integer.MIN_VALUE) {
            codedOutputStream.writeDouble(35, this.flashlight_);
        }
        if ((this.bitField1_ & 1) == 1) {
            codedOutputStream.writeDouble(36, this.memory_);
        }
        if ((this.bitField1_ & 2) == 2) {
            codedOutputStream.writeDouble(37, this.camera_);
        }
        if ((this.bitField1_ & 4) == 4) {
            codedOutputStream.writeDouble(38, this.wifiBatchedScan_);
        }
        if ((this.bitField1_ & 8) == 8) {
            codedOutputStream.writeDouble(39, this.batteryCapacity_);
        }
        for (int i4 = 0; i4 < this.cpuCluster_.size(); i4++) {
            codedOutputStream.writeMessage(40, this.cpuCluster_.get(i4));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
