package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$OnDevicePowerMeasurement extends GeneratedMessageLite<AtomsProto$OnDevicePowerMeasurement, Builder> implements AtomsProto$OnDevicePowerMeasurementOrBuilder {
    private static final AtomsProto$OnDevicePowerMeasurement DEFAULT_INSTANCE = new AtomsProto$OnDevicePowerMeasurement();
    private static volatile Parser<AtomsProto$OnDevicePowerMeasurement> PARSER;
    private int bitField0_;
    private String subsystemName_ = "";
    private String railName_ = "";
    private long measurementTimestampMillis_ = 0;
    private long energyMicrowattSecs_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$OnDevicePowerMeasurement, Builder> implements AtomsProto$OnDevicePowerMeasurementOrBuilder {
        private Builder() {
            super(AtomsProto$OnDevicePowerMeasurement.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$OnDevicePowerMeasurement() {
    }

    public static Parser<AtomsProto$OnDevicePowerMeasurement> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$OnDevicePowerMeasurement();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$OnDevicePowerMeasurement atomsProto$OnDevicePowerMeasurement = (AtomsProto$OnDevicePowerMeasurement) obj2;
                this.subsystemName_ = visitor.visitString(hasSubsystemName(), this.subsystemName_, atomsProto$OnDevicePowerMeasurement.hasSubsystemName(), atomsProto$OnDevicePowerMeasurement.subsystemName_);
                this.railName_ = visitor.visitString(hasRailName(), this.railName_, atomsProto$OnDevicePowerMeasurement.hasRailName(), atomsProto$OnDevicePowerMeasurement.railName_);
                this.measurementTimestampMillis_ = visitor.visitLong(hasMeasurementTimestampMillis(), this.measurementTimestampMillis_, atomsProto$OnDevicePowerMeasurement.hasMeasurementTimestampMillis(), atomsProto$OnDevicePowerMeasurement.measurementTimestampMillis_);
                this.energyMicrowattSecs_ = visitor.visitLong(hasEnergyMicrowattSecs(), this.energyMicrowattSecs_, atomsProto$OnDevicePowerMeasurement.hasEnergyMicrowattSecs(), atomsProto$OnDevicePowerMeasurement.energyMicrowattSecs_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$OnDevicePowerMeasurement.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.subsystemName_ = readString;
                            } else if (readTag == 18) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.railName_ = readString2;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.measurementTimestampMillis_ = codedInputStream.readUInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.energyMicrowattSecs_ = codedInputStream.readUInt64();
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
                    synchronized (AtomsProto$OnDevicePowerMeasurement.class) {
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

    public String getRailName() {
        return this.railName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getSubsystemName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getRailName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeUInt64Size(3, this.measurementTimestampMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeUInt64Size(4, this.energyMicrowattSecs_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSubsystemName() {
        return this.subsystemName_;
    }

    public boolean hasEnergyMicrowattSecs() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasMeasurementTimestampMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasRailName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSubsystemName() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getSubsystemName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getRailName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeUInt64(3, this.measurementTimestampMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeUInt64(4, this.energyMicrowattSecs_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
