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
public final class AtomsProto$Temperature extends GeneratedMessageLite<AtomsProto$Temperature, Builder> implements AtomsProto$TemperatureOrBuilder {
    private static final AtomsProto$Temperature DEFAULT_INSTANCE = new AtomsProto$Temperature();
    private static volatile Parser<AtomsProto$Temperature> PARSER;
    private int bitField0_;
    private int sensorLocation_ = -1;
    private String sensorName_ = "";
    private int temperatureDeciCelsius_ = 0;
    private int severity_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$Temperature, Builder> implements AtomsProto$TemperatureOrBuilder {
        private Builder() {
            super(AtomsProto$Temperature.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$Temperature() {
    }

    public static Parser<AtomsProto$Temperature> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$Temperature();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$Temperature atomsProto$Temperature = (AtomsProto$Temperature) obj2;
                this.sensorLocation_ = visitor.visitInt(hasSensorLocation(), this.sensorLocation_, atomsProto$Temperature.hasSensorLocation(), atomsProto$Temperature.sensorLocation_);
                this.sensorName_ = visitor.visitString(hasSensorName(), this.sensorName_, atomsProto$Temperature.hasSensorName(), atomsProto$Temperature.sensorName_);
                this.temperatureDeciCelsius_ = visitor.visitInt(hasTemperatureDeciCelsius(), this.temperatureDeciCelsius_, atomsProto$Temperature.hasTemperatureDeciCelsius(), atomsProto$Temperature.temperatureDeciCelsius_);
                this.severity_ = visitor.visitInt(hasSeverity(), this.severity_, atomsProto$Temperature.hasSeverity(), atomsProto$Temperature.severity_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$Temperature.bitField0_;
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
                                    this.sensorLocation_ = readEnum;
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
                    synchronized (AtomsProto$Temperature.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.sensorLocation_) : 0;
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

    public boolean hasSensorLocation() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSensorName() {
        return (this.bitField0_ & 2) == 2;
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
            codedOutputStream.writeEnum(1, this.sensorLocation_);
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
