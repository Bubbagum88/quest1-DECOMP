package com.android.os;

import android.bluetooth.DirectionEnum;
import android.bluetooth.LinkTypeEnum;
import android.bluetooth.hci.BleMetaEventEnum;
import android.bluetooth.hci.CommandEnum;
import android.bluetooth.hci.EventEnum;
import android.bluetooth.hci.StatusEnum;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BluetoothLinkLayerConnectionEvent extends GeneratedMessageLite<AtomsProto$BluetoothLinkLayerConnectionEvent, Builder> implements AtomsProto$BluetoothLinkLayerConnectionEventOrBuilder {
    private static final AtomsProto$BluetoothLinkLayerConnectionEvent DEFAULT_INSTANCE = new AtomsProto$BluetoothLinkLayerConnectionEvent();
    private static volatile Parser<AtomsProto$BluetoothLinkLayerConnectionEvent> PARSER;
    private int bitField0_;
    private ByteString obfuscatedId_ = ByteString.EMPTY;
    private int connectionHandle_ = 0;
    private int direction_ = 0;
    private int type_ = 4095;
    private int hciCmd_ = 1048575;
    private int hciEvent_ = 4095;
    private int hciBleEvent_ = 4095;
    private int cmdStatus_ = 4095;
    private int reasonCode_ = 4095;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BluetoothLinkLayerConnectionEvent, Builder> implements AtomsProto$BluetoothLinkLayerConnectionEventOrBuilder {
        private Builder() {
            super(AtomsProto$BluetoothLinkLayerConnectionEvent.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BluetoothLinkLayerConnectionEvent() {
    }

    public static Parser<AtomsProto$BluetoothLinkLayerConnectionEvent> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BluetoothLinkLayerConnectionEvent();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BluetoothLinkLayerConnectionEvent atomsProto$BluetoothLinkLayerConnectionEvent = (AtomsProto$BluetoothLinkLayerConnectionEvent) obj2;
                this.obfuscatedId_ = visitor.visitByteString(hasObfuscatedId(), this.obfuscatedId_, atomsProto$BluetoothLinkLayerConnectionEvent.hasObfuscatedId(), atomsProto$BluetoothLinkLayerConnectionEvent.obfuscatedId_);
                this.connectionHandle_ = visitor.visitInt(hasConnectionHandle(), this.connectionHandle_, atomsProto$BluetoothLinkLayerConnectionEvent.hasConnectionHandle(), atomsProto$BluetoothLinkLayerConnectionEvent.connectionHandle_);
                this.direction_ = visitor.visitInt(hasDirection(), this.direction_, atomsProto$BluetoothLinkLayerConnectionEvent.hasDirection(), atomsProto$BluetoothLinkLayerConnectionEvent.direction_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$BluetoothLinkLayerConnectionEvent.hasType(), atomsProto$BluetoothLinkLayerConnectionEvent.type_);
                this.hciCmd_ = visitor.visitInt(hasHciCmd(), this.hciCmd_, atomsProto$BluetoothLinkLayerConnectionEvent.hasHciCmd(), atomsProto$BluetoothLinkLayerConnectionEvent.hciCmd_);
                this.hciEvent_ = visitor.visitInt(hasHciEvent(), this.hciEvent_, atomsProto$BluetoothLinkLayerConnectionEvent.hasHciEvent(), atomsProto$BluetoothLinkLayerConnectionEvent.hciEvent_);
                this.hciBleEvent_ = visitor.visitInt(hasHciBleEvent(), this.hciBleEvent_, atomsProto$BluetoothLinkLayerConnectionEvent.hasHciBleEvent(), atomsProto$BluetoothLinkLayerConnectionEvent.hciBleEvent_);
                this.cmdStatus_ = visitor.visitInt(hasCmdStatus(), this.cmdStatus_, atomsProto$BluetoothLinkLayerConnectionEvent.hasCmdStatus(), atomsProto$BluetoothLinkLayerConnectionEvent.cmdStatus_);
                this.reasonCode_ = visitor.visitInt(hasReasonCode(), this.reasonCode_, atomsProto$BluetoothLinkLayerConnectionEvent.hasReasonCode(), atomsProto$BluetoothLinkLayerConnectionEvent.reasonCode_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BluetoothLinkLayerConnectionEvent.bitField0_;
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
                                if (readTag == 10) {
                                    this.bitField0_ |= 1;
                                    this.obfuscatedId_ = codedInputStream.readBytes();
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.connectionHandle_ = codedInputStream.readInt32();
                                } else if (readTag == 24) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (DirectionEnum.forNumber(readEnum) == null) {
                                        super.mergeVarintField(3, readEnum);
                                    } else {
                                        this.bitField0_ |= 4;
                                        this.direction_ = readEnum;
                                    }
                                } else if (readTag == 32) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (LinkTypeEnum.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(4, readEnum2);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.type_ = readEnum2;
                                    }
                                } else if (readTag == 40) {
                                    int readEnum3 = codedInputStream.readEnum();
                                    if (CommandEnum.forNumber(readEnum3) == null) {
                                        super.mergeVarintField(5, readEnum3);
                                    } else {
                                        this.bitField0_ |= 16;
                                        this.hciCmd_ = readEnum3;
                                    }
                                } else if (readTag == 48) {
                                    int readEnum4 = codedInputStream.readEnum();
                                    if (EventEnum.forNumber(readEnum4) == null) {
                                        super.mergeVarintField(6, readEnum4);
                                    } else {
                                        this.bitField0_ |= 32;
                                        this.hciEvent_ = readEnum4;
                                    }
                                } else if (readTag == 56) {
                                    int readEnum5 = codedInputStream.readEnum();
                                    if (BleMetaEventEnum.forNumber(readEnum5) == null) {
                                        super.mergeVarintField(7, readEnum5);
                                    } else {
                                        this.bitField0_ |= 64;
                                        this.hciBleEvent_ = readEnum5;
                                    }
                                } else if (readTag == 64) {
                                    int readEnum6 = codedInputStream.readEnum();
                                    if (StatusEnum.forNumber(readEnum6) == null) {
                                        super.mergeVarintField(8, readEnum6);
                                    } else {
                                        this.bitField0_ |= 128;
                                        this.cmdStatus_ = readEnum6;
                                    }
                                } else if (readTag == 72) {
                                    int readEnum7 = codedInputStream.readEnum();
                                    if (StatusEnum.forNumber(readEnum7) == null) {
                                        super.mergeVarintField(9, readEnum7);
                                    } else {
                                        this.bitField0_ |= 256;
                                        this.reasonCode_ = readEnum7;
                                    }
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$BluetoothLinkLayerConnectionEvent.class) {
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
        int computeBytesSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBytesSize(1, this.obfuscatedId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeBytesSize += CodedOutputStream.computeInt32Size(2, this.connectionHandle_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBytesSize += CodedOutputStream.computeEnumSize(3, this.direction_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBytesSize += CodedOutputStream.computeEnumSize(4, this.type_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeBytesSize += CodedOutputStream.computeEnumSize(5, this.hciCmd_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeBytesSize += CodedOutputStream.computeEnumSize(6, this.hciEvent_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeBytesSize += CodedOutputStream.computeEnumSize(7, this.hciBleEvent_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeBytesSize += CodedOutputStream.computeEnumSize(8, this.cmdStatus_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeBytesSize += CodedOutputStream.computeEnumSize(9, this.reasonCode_);
        }
        int serializedSize = computeBytesSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCmdStatus() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasConnectionHandle() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasDirection() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasHciBleEvent() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasHciCmd() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasHciEvent() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasObfuscatedId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasReasonCode() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasType() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBytes(1, this.obfuscatedId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.connectionHandle_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.direction_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.type_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.hciCmd_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.hciEvent_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeEnum(7, this.hciBleEvent_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeEnum(8, this.cmdStatus_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeEnum(9, this.reasonCode_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
