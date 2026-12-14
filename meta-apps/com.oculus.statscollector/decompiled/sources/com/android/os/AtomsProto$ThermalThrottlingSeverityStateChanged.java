package com.android.os;

import android.os.TemperatureTypeEnum;
import android.os.ThrottlingSeverityEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ThermalThrottlingSeverityStateChanged extends GeneratedMessageLite<AtomsProto$ThermalThrottlingSeverityStateChanged, Builder> implements AtomsProto$ThermalThrottlingSeverityStateChangedOrBuilder {
    private static final AtomsProto$ThermalThrottlingSeverityStateChanged DEFAULT_INSTANCE = new AtomsProto$ThermalThrottlingSeverityStateChanged();
    private static volatile Parser<AtomsProto$ThermalThrottlingSeverityStateChanged> PARSER;
    private int bitField0_;
    private int sensorType_ = -1;
    private String sensorName_ = "";
    private int temperatureDeciCelsius_ = 0;
    private int severity_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ThermalThrottlingSeverityStateChanged, Builder> implements AtomsProto$ThermalThrottlingSeverityStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$ThermalThrottlingSeverityStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ThermalThrottlingSeverityStateChanged() {
    }

    public static AtomsProto$ThermalThrottlingSeverityStateChanged getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$ThermalThrottlingSeverityStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ThermalThrottlingSeverityStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ThermalThrottlingSeverityStateChanged atomsProto$ThermalThrottlingSeverityStateChanged = (AtomsProto$ThermalThrottlingSeverityStateChanged) obj2;
                this.sensorType_ = visitor.visitInt(hasSensorType(), this.sensorType_, atomsProto$ThermalThrottlingSeverityStateChanged.hasSensorType(), atomsProto$ThermalThrottlingSeverityStateChanged.sensorType_);
                this.sensorName_ = visitor.visitString(hasSensorName(), this.sensorName_, atomsProto$ThermalThrottlingSeverityStateChanged.hasSensorName(), atomsProto$ThermalThrottlingSeverityStateChanged.sensorName_);
                this.temperatureDeciCelsius_ = visitor.visitInt(hasTemperatureDeciCelsius(), this.temperatureDeciCelsius_, atomsProto$ThermalThrottlingSeverityStateChanged.hasTemperatureDeciCelsius(), atomsProto$ThermalThrottlingSeverityStateChanged.temperatureDeciCelsius_);
                this.severity_ = visitor.visitInt(hasSeverity(), this.severity_, atomsProto$ThermalThrottlingSeverityStateChanged.hasSeverity(), atomsProto$ThermalThrottlingSeverityStateChanged.severity_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ThermalThrottlingSeverityStateChanged.bitField0_;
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
                                if (TemperatureTypeEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.sensorType_ = readEnum;
                                }
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.sensorName_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.temperatureDeciCelsius_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (ThrottlingSeverityEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(4, readEnum2);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.severity_ = readEnum2;
                                }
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
                    synchronized (AtomsProto$ThermalThrottlingSeverityStateChanged.class) {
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

    public String getSensorName() {
        return this.sensorName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.sensorType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getSensorName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.temperatureDeciCelsius_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeEnumSize(4, this.severity_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public ThrottlingSeverityEnum getSeverity() {
        ThrottlingSeverityEnum forNumber = ThrottlingSeverityEnum.forNumber(this.severity_);
        return forNumber == null ? ThrottlingSeverityEnum.NONE : forNumber;
    }

    public int getTemperatureDeciCelsius() {
        return this.temperatureDeciCelsius_;
    }

    public boolean hasSensorName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSensorType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSeverity() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTemperatureDeciCelsius() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.sensorType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getSensorName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.temperatureDeciCelsius_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.severity_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
