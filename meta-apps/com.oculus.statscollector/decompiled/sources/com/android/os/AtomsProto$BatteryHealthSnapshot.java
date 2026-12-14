package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BatteryHealthSnapshot extends GeneratedMessageLite<AtomsProto$BatteryHealthSnapshot, Builder> implements AtomsProto$BatteryHealthSnapshotOrBuilder {
    private static final AtomsProto$BatteryHealthSnapshot DEFAULT_INSTANCE = new AtomsProto$BatteryHealthSnapshot();
    private static volatile Parser<AtomsProto$BatteryHealthSnapshot> PARSER;
    private int bitField0_;
    private int type_ = 0;
    private int temperatureDeciCelsius_ = 0;
    private int voltageMicroVolt_ = 0;
    private int currentMicroAmps_ = 0;
    private int openCircuitMicroVolt_ = 0;
    private int resistanceMicroOhm_ = 0;
    private int levelPercent_ = 0;

    public enum BatterySnapshotType implements Internal.EnumLite {
        UNKNOWN(0),
        MIN_TEMP(1),
        MAX_TEMP(2),
        MIN_RESISTANCE(3),
        MAX_RESISTANCE(4),
        MIN_VOLTAGE(5),
        MAX_VOLTAGE(6),
        MIN_CURRENT(7),
        MAX_CURRENT(8),
        MIN_BATT_LEVEL(9),
        MAX_BATT_LEVEL(10),
        AVG_RESISTANCE(11);

        private static final Internal.EnumLiteMap<BatterySnapshotType> internalValueMap = new Internal.EnumLiteMap<BatterySnapshotType>() { // from class: com.android.os.AtomsProto.BatteryHealthSnapshot.BatterySnapshotType.1
        };
        private final int value;

        BatterySnapshotType(int i) {
            this.value = i;
        }

        public static BatterySnapshotType forNumber(int i) {
            switch (i) {
                case 0:
                    return UNKNOWN;
                case 1:
                    return MIN_TEMP;
                case 2:
                    return MAX_TEMP;
                case 3:
                    return MIN_RESISTANCE;
                case 4:
                    return MAX_RESISTANCE;
                case 5:
                    return MIN_VOLTAGE;
                case 6:
                    return MAX_VOLTAGE;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return MIN_CURRENT;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return MAX_CURRENT;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return MIN_BATT_LEVEL;
                case 10:
                    return MAX_BATT_LEVEL;
                case 11:
                    return AVG_RESISTANCE;
                default:
                    return null;
            }
        }
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BatteryHealthSnapshot, Builder> implements AtomsProto$BatteryHealthSnapshotOrBuilder {
        private Builder() {
            super(AtomsProto$BatteryHealthSnapshot.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BatteryHealthSnapshot() {
    }

    public static Parser<AtomsProto$BatteryHealthSnapshot> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BatteryHealthSnapshot();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BatteryHealthSnapshot atomsProto$BatteryHealthSnapshot = (AtomsProto$BatteryHealthSnapshot) obj2;
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$BatteryHealthSnapshot.hasType(), atomsProto$BatteryHealthSnapshot.type_);
                this.temperatureDeciCelsius_ = visitor.visitInt(hasTemperatureDeciCelsius(), this.temperatureDeciCelsius_, atomsProto$BatteryHealthSnapshot.hasTemperatureDeciCelsius(), atomsProto$BatteryHealthSnapshot.temperatureDeciCelsius_);
                this.voltageMicroVolt_ = visitor.visitInt(hasVoltageMicroVolt(), this.voltageMicroVolt_, atomsProto$BatteryHealthSnapshot.hasVoltageMicroVolt(), atomsProto$BatteryHealthSnapshot.voltageMicroVolt_);
                this.currentMicroAmps_ = visitor.visitInt(hasCurrentMicroAmps(), this.currentMicroAmps_, atomsProto$BatteryHealthSnapshot.hasCurrentMicroAmps(), atomsProto$BatteryHealthSnapshot.currentMicroAmps_);
                this.openCircuitMicroVolt_ = visitor.visitInt(hasOpenCircuitMicroVolt(), this.openCircuitMicroVolt_, atomsProto$BatteryHealthSnapshot.hasOpenCircuitMicroVolt(), atomsProto$BatteryHealthSnapshot.openCircuitMicroVolt_);
                this.resistanceMicroOhm_ = visitor.visitInt(hasResistanceMicroOhm(), this.resistanceMicroOhm_, atomsProto$BatteryHealthSnapshot.hasResistanceMicroOhm(), atomsProto$BatteryHealthSnapshot.resistanceMicroOhm_);
                this.levelPercent_ = visitor.visitInt(hasLevelPercent(), this.levelPercent_, atomsProto$BatteryHealthSnapshot.hasLevelPercent(), atomsProto$BatteryHealthSnapshot.levelPercent_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BatteryHealthSnapshot.bitField0_;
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
                                int readEnum = codedInputStream.readEnum();
                                if (BatterySnapshotType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.temperatureDeciCelsius_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.voltageMicroVolt_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.currentMicroAmps_ = codedInputStream.readInt32();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.openCircuitMicroVolt_ = codedInputStream.readInt32();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.resistanceMicroOhm_ = codedInputStream.readInt32();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.levelPercent_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$BatteryHealthSnapshot.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.type_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.temperatureDeciCelsius_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.voltageMicroVolt_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeInt32Size(4, this.currentMicroAmps_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeInt32Size(5, this.openCircuitMicroVolt_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeInt32Size(6, this.resistanceMicroOhm_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeInt32Size(7, this.levelPercent_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCurrentMicroAmps() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasLevelPercent() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasOpenCircuitMicroVolt() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasResistanceMicroOhm() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasTemperatureDeciCelsius() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasVoltageMicroVolt() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.type_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.temperatureDeciCelsius_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.voltageMicroVolt_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.currentMicroAmps_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.openCircuitMicroVolt_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.resistanceMicroOhm_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.levelPercent_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
