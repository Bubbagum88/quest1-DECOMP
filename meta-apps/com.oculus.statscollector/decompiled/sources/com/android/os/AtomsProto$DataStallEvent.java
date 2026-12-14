package com.android.os;

import android.net.NetworkCapabilitiesProto$Transport;
import com.android.server.connectivity.CellularData;
import com.android.server.connectivity.DnsEvent;
import com.android.server.connectivity.ProbeResult;
import com.android.server.connectivity.WifiData;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DataStallEvent extends GeneratedMessageLite<AtomsProto$DataStallEvent, Builder> implements AtomsProto$DataStallEventOrBuilder {
    private static final AtomsProto$DataStallEvent DEFAULT_INSTANCE = new AtomsProto$DataStallEvent();
    private static volatile Parser<AtomsProto$DataStallEvent> PARSER;
    private int bitField0_;
    private CellularData cellInfo_;
    private DnsEvent dnsEvent_;
    private WifiData wifiInfo_;
    private int evaluationType_ = 0;
    private int validationResult_ = 0;
    private int networkType_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DataStallEvent, Builder> implements AtomsProto$DataStallEventOrBuilder {
        private Builder() {
            super(AtomsProto$DataStallEvent.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DataStallEvent() {
    }

    public static Parser<AtomsProto$DataStallEvent> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DataStallEvent();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DataStallEvent atomsProto$DataStallEvent = (AtomsProto$DataStallEvent) obj2;
                this.evaluationType_ = visitor.visitInt(hasEvaluationType(), this.evaluationType_, atomsProto$DataStallEvent.hasEvaluationType(), atomsProto$DataStallEvent.evaluationType_);
                this.validationResult_ = visitor.visitInt(hasValidationResult(), this.validationResult_, atomsProto$DataStallEvent.hasValidationResult(), atomsProto$DataStallEvent.validationResult_);
                this.networkType_ = visitor.visitInt(hasNetworkType(), this.networkType_, atomsProto$DataStallEvent.hasNetworkType(), atomsProto$DataStallEvent.networkType_);
                this.wifiInfo_ = (WifiData) visitor.visitMessage(this.wifiInfo_, atomsProto$DataStallEvent.wifiInfo_);
                this.cellInfo_ = (CellularData) visitor.visitMessage(this.cellInfo_, atomsProto$DataStallEvent.cellInfo_);
                this.dnsEvent_ = (DnsEvent) visitor.visitMessage(this.dnsEvent_, atomsProto$DataStallEvent.dnsEvent_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DataStallEvent.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.evaluationType_ = codedInputStream.readInt32();
                                } else if (readTag == 16) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (ProbeResult.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.validationResult_ = readEnum;
                                    }
                                } else if (readTag == 24) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (NetworkCapabilitiesProto$Transport.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(3, readEnum2);
                                    } else {
                                        this.bitField0_ |= 4;
                                        this.networkType_ = readEnum2;
                                    }
                                } else if (readTag == 34) {
                                    WifiData.Builder builder = (this.bitField0_ & 8) == 8 ? this.wifiInfo_.toBuilder() : null;
                                    this.wifiInfo_ = (WifiData) codedInputStream.readMessage(WifiData.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((WifiData.Builder) this.wifiInfo_);
                                        this.wifiInfo_ = builder.buildPartial();
                                    }
                                    this.bitField0_ |= 8;
                                } else if (readTag == 42) {
                                    CellularData.Builder builder2 = (this.bitField0_ & 16) == 16 ? this.cellInfo_.toBuilder() : null;
                                    this.cellInfo_ = (CellularData) codedInputStream.readMessage(CellularData.parser(), extensionRegistryLite);
                                    if (builder2 != null) {
                                        builder2.mergeFrom((CellularData.Builder) this.cellInfo_);
                                        this.cellInfo_ = builder2.buildPartial();
                                    }
                                    this.bitField0_ |= 16;
                                } else if (readTag == 50) {
                                    DnsEvent.Builder builder3 = (this.bitField0_ & 32) == 32 ? this.dnsEvent_.toBuilder() : null;
                                    this.dnsEvent_ = (DnsEvent) codedInputStream.readMessage(DnsEvent.parser(), extensionRegistryLite);
                                    if (builder3 != null) {
                                        builder3.mergeFrom((DnsEvent.Builder) this.dnsEvent_);
                                        this.dnsEvent_ = builder3.buildPartial();
                                    }
                                    this.bitField0_ |= 32;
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
                    synchronized (AtomsProto$DataStallEvent.class) {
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

    public CellularData getCellInfo() {
        CellularData cellularData = this.cellInfo_;
        return cellularData == null ? CellularData.getDefaultInstance() : cellularData;
    }

    public DnsEvent getDnsEvent() {
        DnsEvent dnsEvent = this.dnsEvent_;
        return dnsEvent == null ? DnsEvent.getDefaultInstance() : dnsEvent;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.evaluationType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeEnumSize(2, this.validationResult_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeEnumSize(3, this.networkType_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeMessageSize(4, getWifiInfo());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeMessageSize(5, getCellInfo());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeMessageSize(6, getDnsEvent());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public WifiData getWifiInfo() {
        WifiData wifiData = this.wifiInfo_;
        return wifiData == null ? WifiData.getDefaultInstance() : wifiData;
    }

    public boolean hasEvaluationType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasNetworkType() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasValidationResult() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.evaluationType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.validationResult_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.networkType_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeMessage(4, getWifiInfo());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeMessage(5, getCellInfo());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeMessage(6, getDnsEvent());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
