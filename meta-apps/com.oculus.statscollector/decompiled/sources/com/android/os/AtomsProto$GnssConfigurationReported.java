package com.android.os;

import android.server.location.GlonassPosProtocol;
import android.server.location.GpsLock;
import android.server.location.LppProfile;
import android.server.location.SuplMode;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$GnssConfigurationReported extends GeneratedMessageLite<AtomsProto$GnssConfigurationReported, Builder> implements AtomsProto$GnssConfigurationReportedOrBuilder {
    private static final AtomsProto$GnssConfigurationReported DEFAULT_INSTANCE = new AtomsProto$GnssConfigurationReported();
    private static volatile Parser<AtomsProto$GnssConfigurationReported> PARSER;
    private int bitField0_;
    private String suplHost_ = "";
    private int suplPort_ = 0;
    private String c2KHost_ = "";
    private int c2KPort_ = 0;
    private int suplVer_ = 0;
    private int suplMode_ = 1;
    private boolean suplEs_ = false;
    private int lppProfile_ = 1;
    private int aGlonassPosProtocolSelect_ = 1;
    private boolean useEmergencyPdnForEmergencySupl_ = false;
    private int gpsLock_ = 1;
    private int esExtensionSec_ = 0;
    private String enabledProxyAppPackageNameList_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$GnssConfigurationReported, Builder> implements AtomsProto$GnssConfigurationReportedOrBuilder {
        private Builder() {
            super(AtomsProto$GnssConfigurationReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$GnssConfigurationReported() {
    }

    public static Parser<AtomsProto$GnssConfigurationReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$GnssConfigurationReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$GnssConfigurationReported atomsProto$GnssConfigurationReported = (AtomsProto$GnssConfigurationReported) obj2;
                this.suplHost_ = visitor.visitString(hasSuplHost(), this.suplHost_, atomsProto$GnssConfigurationReported.hasSuplHost(), atomsProto$GnssConfigurationReported.suplHost_);
                this.suplPort_ = visitor.visitInt(hasSuplPort(), this.suplPort_, atomsProto$GnssConfigurationReported.hasSuplPort(), atomsProto$GnssConfigurationReported.suplPort_);
                this.c2KHost_ = visitor.visitString(hasC2KHost(), this.c2KHost_, atomsProto$GnssConfigurationReported.hasC2KHost(), atomsProto$GnssConfigurationReported.c2KHost_);
                this.c2KPort_ = visitor.visitInt(hasC2KPort(), this.c2KPort_, atomsProto$GnssConfigurationReported.hasC2KPort(), atomsProto$GnssConfigurationReported.c2KPort_);
                this.suplVer_ = visitor.visitInt(hasSuplVer(), this.suplVer_, atomsProto$GnssConfigurationReported.hasSuplVer(), atomsProto$GnssConfigurationReported.suplVer_);
                this.suplMode_ = visitor.visitInt(hasSuplMode(), this.suplMode_, atomsProto$GnssConfigurationReported.hasSuplMode(), atomsProto$GnssConfigurationReported.suplMode_);
                this.suplEs_ = visitor.visitBoolean(hasSuplEs(), this.suplEs_, atomsProto$GnssConfigurationReported.hasSuplEs(), atomsProto$GnssConfigurationReported.suplEs_);
                this.lppProfile_ = visitor.visitInt(hasLppProfile(), this.lppProfile_, atomsProto$GnssConfigurationReported.hasLppProfile(), atomsProto$GnssConfigurationReported.lppProfile_);
                this.aGlonassPosProtocolSelect_ = visitor.visitInt(hasAGlonassPosProtocolSelect(), this.aGlonassPosProtocolSelect_, atomsProto$GnssConfigurationReported.hasAGlonassPosProtocolSelect(), atomsProto$GnssConfigurationReported.aGlonassPosProtocolSelect_);
                this.useEmergencyPdnForEmergencySupl_ = visitor.visitBoolean(hasUseEmergencyPdnForEmergencySupl(), this.useEmergencyPdnForEmergencySupl_, atomsProto$GnssConfigurationReported.hasUseEmergencyPdnForEmergencySupl(), atomsProto$GnssConfigurationReported.useEmergencyPdnForEmergencySupl_);
                this.gpsLock_ = visitor.visitInt(hasGpsLock(), this.gpsLock_, atomsProto$GnssConfigurationReported.hasGpsLock(), atomsProto$GnssConfigurationReported.gpsLock_);
                this.esExtensionSec_ = visitor.visitInt(hasEsExtensionSec(), this.esExtensionSec_, atomsProto$GnssConfigurationReported.hasEsExtensionSec(), atomsProto$GnssConfigurationReported.esExtensionSec_);
                this.enabledProxyAppPackageNameList_ = visitor.visitString(hasEnabledProxyAppPackageNameList(), this.enabledProxyAppPackageNameList_, atomsProto$GnssConfigurationReported.hasEnabledProxyAppPackageNameList(), atomsProto$GnssConfigurationReported.enabledProxyAppPackageNameList_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$GnssConfigurationReported.bitField0_;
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
                            case 10:
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 1;
                                this.suplHost_ = readString;
                            case 16:
                                this.bitField0_ |= 2;
                                this.suplPort_ = codedInputStream.readInt32();
                            case 26:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.c2KHost_ = readString2;
                            case 32:
                                this.bitField0_ |= 8;
                                this.c2KPort_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.suplVer_ = codedInputStream.readInt32();
                            case 48:
                                int readEnum = codedInputStream.readEnum();
                                if (SuplMode.forNumber(readEnum) == null) {
                                    super.mergeVarintField(6, readEnum);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.suplMode_ = readEnum;
                                }
                            case 56:
                                this.bitField0_ |= 64;
                                this.suplEs_ = codedInputStream.readBool();
                            case 64:
                                int readEnum2 = codedInputStream.readEnum();
                                if (LppProfile.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(8, readEnum2);
                                } else {
                                    this.bitField0_ |= 128;
                                    this.lppProfile_ = readEnum2;
                                }
                            case 72:
                                int readEnum3 = codedInputStream.readEnum();
                                if (GlonassPosProtocol.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(9, readEnum3);
                                } else {
                                    this.bitField0_ |= 256;
                                    this.aGlonassPosProtocolSelect_ = readEnum3;
                                }
                            case 80:
                                this.bitField0_ |= 512;
                                this.useEmergencyPdnForEmergencySupl_ = codedInputStream.readBool();
                            case 88:
                                int readEnum4 = codedInputStream.readEnum();
                                if (GpsLock.forNumber(readEnum4) == null) {
                                    super.mergeVarintField(11, readEnum4);
                                } else {
                                    this.bitField0_ |= 1024;
                                    this.gpsLock_ = readEnum4;
                                }
                            case 96:
                                this.bitField0_ |= 2048;
                                this.esExtensionSec_ = codedInputStream.readInt32();
                            case 106:
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 4096;
                                this.enabledProxyAppPackageNameList_ = readString3;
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
                    synchronized (AtomsProto$GnssConfigurationReported.class) {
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

    public String getC2KHost() {
        return this.c2KHost_;
    }

    public String getEnabledProxyAppPackageNameList() {
        return this.enabledProxyAppPackageNameList_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getSuplHost()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt32Size(2, this.suplPort_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getC2KHost());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt32Size(4, this.c2KPort_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt32Size(5, this.suplVer_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeEnumSize(6, this.suplMode_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeBoolSize(7, this.suplEs_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeEnumSize(8, this.lppProfile_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeEnumSize(9, this.aGlonassPosProtocolSelect_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeBoolSize(10, this.useEmergencyPdnForEmergencySupl_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeEnumSize(11, this.gpsLock_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeStringSize += CodedOutputStream.computeInt32Size(12, this.esExtensionSec_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeStringSize += CodedOutputStream.computeStringSize(13, getEnabledProxyAppPackageNameList());
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSuplHost() {
        return this.suplHost_;
    }

    public boolean hasAGlonassPosProtocolSelect() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasC2KHost() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasC2KPort() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasEnabledProxyAppPackageNameList() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasEsExtensionSec() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasGpsLock() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasLppProfile() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasSuplEs() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasSuplHost() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSuplMode() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasSuplPort() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSuplVer() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasUseEmergencyPdnForEmergencySupl() {
        return (this.bitField0_ & 512) == 512;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getSuplHost());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.suplPort_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getC2KHost());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.c2KPort_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.suplVer_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.suplMode_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeBool(7, this.suplEs_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeEnum(8, this.lppProfile_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeEnum(9, this.aGlonassPosProtocolSelect_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeBool(10, this.useEmergencyPdnForEmergencySupl_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeEnum(11, this.gpsLock_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(12, this.esExtensionSec_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeString(13, getEnabledProxyAppPackageNameList());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
