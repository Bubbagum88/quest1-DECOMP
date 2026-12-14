package com.android.os;

import android.server.location.NfwProtocolStack;
import android.server.location.NfwRequestor;
import android.server.location.NfwResponseType;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$GnssNfwNotificationReported extends GeneratedMessageLite<AtomsProto$GnssNfwNotificationReported, Builder> implements AtomsProto$GnssNfwNotificationReportedOrBuilder {
    private static final AtomsProto$GnssNfwNotificationReported DEFAULT_INSTANCE = new AtomsProto$GnssNfwNotificationReported();
    private static volatile Parser<AtomsProto$GnssNfwNotificationReported> PARSER;
    private int bitField0_;
    private String proxyAppPackageName_ = "";
    private int protocolStack_ = 0;
    private String otherProtocolStackName_ = "";
    private int requestor_ = 0;
    private String requestorId_ = "";
    private int responseType_ = 0;
    private boolean inEmergencyMode_ = false;
    private boolean isCachedLocation_ = false;
    private boolean isPermissionMismatched_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$GnssNfwNotificationReported, Builder> implements AtomsProto$GnssNfwNotificationReportedOrBuilder {
        private Builder() {
            super(AtomsProto$GnssNfwNotificationReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$GnssNfwNotificationReported() {
    }

    public static Parser<AtomsProto$GnssNfwNotificationReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$GnssNfwNotificationReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$GnssNfwNotificationReported atomsProto$GnssNfwNotificationReported = (AtomsProto$GnssNfwNotificationReported) obj2;
                this.proxyAppPackageName_ = visitor.visitString(hasProxyAppPackageName(), this.proxyAppPackageName_, atomsProto$GnssNfwNotificationReported.hasProxyAppPackageName(), atomsProto$GnssNfwNotificationReported.proxyAppPackageName_);
                this.protocolStack_ = visitor.visitInt(hasProtocolStack(), this.protocolStack_, atomsProto$GnssNfwNotificationReported.hasProtocolStack(), atomsProto$GnssNfwNotificationReported.protocolStack_);
                this.otherProtocolStackName_ = visitor.visitString(hasOtherProtocolStackName(), this.otherProtocolStackName_, atomsProto$GnssNfwNotificationReported.hasOtherProtocolStackName(), atomsProto$GnssNfwNotificationReported.otherProtocolStackName_);
                this.requestor_ = visitor.visitInt(hasRequestor(), this.requestor_, atomsProto$GnssNfwNotificationReported.hasRequestor(), atomsProto$GnssNfwNotificationReported.requestor_);
                this.requestorId_ = visitor.visitString(hasRequestorId(), this.requestorId_, atomsProto$GnssNfwNotificationReported.hasRequestorId(), atomsProto$GnssNfwNotificationReported.requestorId_);
                this.responseType_ = visitor.visitInt(hasResponseType(), this.responseType_, atomsProto$GnssNfwNotificationReported.hasResponseType(), atomsProto$GnssNfwNotificationReported.responseType_);
                this.inEmergencyMode_ = visitor.visitBoolean(hasInEmergencyMode(), this.inEmergencyMode_, atomsProto$GnssNfwNotificationReported.hasInEmergencyMode(), atomsProto$GnssNfwNotificationReported.inEmergencyMode_);
                this.isCachedLocation_ = visitor.visitBoolean(hasIsCachedLocation(), this.isCachedLocation_, atomsProto$GnssNfwNotificationReported.hasIsCachedLocation(), atomsProto$GnssNfwNotificationReported.isCachedLocation_);
                this.isPermissionMismatched_ = visitor.visitBoolean(hasIsPermissionMismatched(), this.isPermissionMismatched_, atomsProto$GnssNfwNotificationReported.hasIsPermissionMismatched(), atomsProto$GnssNfwNotificationReported.isPermissionMismatched_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$GnssNfwNotificationReported.bitField0_;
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
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.proxyAppPackageName_ = readString;
                                } else if (readTag == 16) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (NfwProtocolStack.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.protocolStack_ = readEnum;
                                    }
                                } else if (readTag == 26) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.otherProtocolStackName_ = readString2;
                                } else if (readTag == 32) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (NfwRequestor.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(4, readEnum2);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.requestor_ = readEnum2;
                                    }
                                } else if (readTag == 42) {
                                    String readString3 = codedInputStream.readString();
                                    this.bitField0_ |= 16;
                                    this.requestorId_ = readString3;
                                } else if (readTag == 48) {
                                    int readEnum3 = codedInputStream.readEnum();
                                    if (NfwResponseType.forNumber(readEnum3) == null) {
                                        super.mergeVarintField(6, readEnum3);
                                    } else {
                                        this.bitField0_ |= 32;
                                        this.responseType_ = readEnum3;
                                    }
                                } else if (readTag == 56) {
                                    this.bitField0_ |= 64;
                                    this.inEmergencyMode_ = codedInputStream.readBool();
                                } else if (readTag == 64) {
                                    this.bitField0_ |= 128;
                                    this.isCachedLocation_ = codedInputStream.readBool();
                                } else if (readTag == 72) {
                                    this.bitField0_ |= 256;
                                    this.isPermissionMismatched_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$GnssNfwNotificationReported.class) {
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

    public String getOtherProtocolStackName() {
        return this.otherProtocolStackName_;
    }

    public String getProxyAppPackageName() {
        return this.proxyAppPackageName_;
    }

    public String getRequestorId() {
        return this.requestorId_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getProxyAppPackageName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeEnumSize(2, this.protocolStack_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getOtherProtocolStackName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeEnumSize(4, this.requestor_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeStringSize(5, getRequestorId());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeEnumSize(6, this.responseType_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeBoolSize(7, this.inEmergencyMode_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeBoolSize(8, this.isCachedLocation_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeBoolSize(9, this.isPermissionMismatched_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasInEmergencyMode() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasIsCachedLocation() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasIsPermissionMismatched() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasOtherProtocolStackName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasProtocolStack() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasProxyAppPackageName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasRequestor() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasRequestorId() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasResponseType() {
        return (this.bitField0_ & 32) == 32;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getProxyAppPackageName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.protocolStack_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getOtherProtocolStackName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.requestor_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getRequestorId());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.responseType_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeBool(7, this.inEmergencyMode_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeBool(8, this.isCachedLocation_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeBool(9, this.isPermissionMismatched_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
