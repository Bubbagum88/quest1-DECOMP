package com.android.os;

import android.os.CoolingTypeEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$CoolingDevice extends GeneratedMessageLite<AtomsProto$CoolingDevice, Builder> implements AtomsProto$CoolingDeviceOrBuilder {
    private static final AtomsProto$CoolingDevice DEFAULT_INSTANCE = new AtomsProto$CoolingDevice();
    private static volatile Parser<AtomsProto$CoolingDevice> PARSER;
    private int bitField0_;
    private int deviceLocation_ = 0;
    private String deviceName_ = "";
    private int state_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$CoolingDevice, Builder> implements AtomsProto$CoolingDeviceOrBuilder {
        private Builder() {
            super(AtomsProto$CoolingDevice.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$CoolingDevice() {
    }

    public static Parser<AtomsProto$CoolingDevice> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$CoolingDevice();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$CoolingDevice atomsProto$CoolingDevice = (AtomsProto$CoolingDevice) obj2;
                this.deviceLocation_ = visitor.visitInt(hasDeviceLocation(), this.deviceLocation_, atomsProto$CoolingDevice.hasDeviceLocation(), atomsProto$CoolingDevice.deviceLocation_);
                this.deviceName_ = visitor.visitString(hasDeviceName(), this.deviceName_, atomsProto$CoolingDevice.hasDeviceName(), atomsProto$CoolingDevice.deviceName_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$CoolingDevice.hasState(), atomsProto$CoolingDevice.state_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$CoolingDevice.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (CoolingTypeEnum.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.deviceLocation_ = readEnum;
                                    }
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.deviceName_ = readString;
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.state_ = codedInputStream.readInt32();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$CoolingDevice.class) {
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

    public String getDeviceName() {
        return this.deviceName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.deviceLocation_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getDeviceName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.state_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDeviceLocation() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasDeviceName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasState() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.deviceLocation_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getDeviceName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.state_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
