package com.android.os;

import android.bluetooth.DeviceInfoSrcEnum;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothDeviceInfoReported extends GeneratedMessageLite<AtomsProto$BluetoothDeviceInfoReported, Builder> implements AtomsProto$BluetoothDeviceInfoReportedOrBuilder {
    private static final AtomsProto$BluetoothDeviceInfoReported DEFAULT_INSTANCE = new AtomsProto$BluetoothDeviceInfoReported();
    private static volatile Parser<AtomsProto$BluetoothDeviceInfoReported> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int sourceType_ = 0;
    private String sourceName_ = "";
    private String manufacturer_ = "";
    private String model_ = "";
    private String hardwareVersion_ = "";
    private String softwareVersion_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothDeviceInfoReported, Builder> implements AtomsProto$BluetoothDeviceInfoReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothDeviceInfoReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothDeviceInfoReported() {
    }

    public static Parser<AtomsProto$BluetoothDeviceInfoReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothDeviceInfoReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothDeviceInfoReported atomsProto$BluetoothDeviceInfoReported = (AtomsProto$BluetoothDeviceInfoReported) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothDeviceInfoReported.hasObfuscatedId(), atomsProto$BluetoothDeviceInfoReported.obfuscatedId_);
                this.sourceType_ = visitor.visitInt(hasSourceType(), this.sourceType_, atomsProto$BluetoothDeviceInfoReported.hasSourceType(), atomsProto$BluetoothDeviceInfoReported.sourceType_);
                this.sourceName_ = visitor.visitString(hasSourceName(), this.sourceName_, atomsProto$BluetoothDeviceInfoReported.hasSourceName(), atomsProto$BluetoothDeviceInfoReported.sourceName_);
                this.manufacturer_ = visitor.visitString(hasManufacturer(), this.manufacturer_, atomsProto$BluetoothDeviceInfoReported.hasManufacturer(), atomsProto$BluetoothDeviceInfoReported.manufacturer_);
                this.model_ = visitor.visitString(hasModel(), this.model_, atomsProto$BluetoothDeviceInfoReported.hasModel(), atomsProto$BluetoothDeviceInfoReported.model_);
                this.hardwareVersion_ = visitor.visitString(hasHardwareVersion(), this.hardwareVersion_, atomsProto$BluetoothDeviceInfoReported.hasHardwareVersion(), atomsProto$BluetoothDeviceInfoReported.hardwareVersion_);
                this.softwareVersion_ = visitor.visitString(hasSoftwareVersion(), this.softwareVersion_, atomsProto$BluetoothDeviceInfoReported.hasSoftwareVersion(), atomsProto$BluetoothDeviceInfoReported.softwareVersion_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothDeviceInfoReported.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.obfuscatedId_ = codedInputStream.readBytes();
                            } else if (readTag == 16) {
                                int readEnum = codedInputStream.readEnum();
                                if (DeviceInfoSrcEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(2, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.sourceType_ = readEnum;
                                }
                            } else if (readTag == 26) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.sourceName_ = readString;
                            } else if (readTag == 34) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.manufacturer_ = readString2;
                            } else if (readTag == 42) {
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.model_ = readString3;
                            } else if (readTag == 50) {
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 32;
                                this.hardwareVersion_ = readString4;
                            } else if (readTag == 58) {
                                String readString5 = codedInputStream.readString();
                                this.bitField0_ |= 64;
                                this.softwareVersion_ = readString5;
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
                    synchronized (AtomsProto$BluetoothDeviceInfoReported.class) {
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

    public String getHardwareVersion() {
        return this.hardwareVersion_;
    }

    public String getManufacturer() {
        return this.manufacturer_;
    }

    public String getModel() {
        return this.model_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeBytesSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBytesSize(1, this.obfuscatedId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeBytesSize += CodedOutputStream.computeEnumSize(2, this.sourceType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeStringSize(3, getSourceName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeStringSize(4, getManufacturer());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeBytesSize += CodedOutputStream.computeStringSize(5, getModel());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeBytesSize += CodedOutputStream.computeStringSize(6, getHardwareVersion());
        }
        if ((this.bitField0_ & 64) == 64) {
            computeBytesSize += CodedOutputStream.computeStringSize(7, getSoftwareVersion());
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSoftwareVersion() {
        return this.softwareVersion_;
    }

    public String getSourceName() {
        return this.sourceName_;
    }

    public boolean hasHardwareVersion() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasManufacturer() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasModel() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSoftwareVersion() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasSourceName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasSourceType() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.sourceType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getSourceName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getManufacturer());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getModel());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeString(6, getHardwareVersion());
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeString(7, getSoftwareVersion());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
