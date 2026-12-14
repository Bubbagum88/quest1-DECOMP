package com.android.os;

import android.server.location.GnssNiEncodingType;
import android.server.location.GnssNiType;
import android.server.location.GnssUserResponseType;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$GnssNiEventReported extends GeneratedMessageLite<AtomsProto$GnssNiEventReported, Builder> implements AtomsProto$GnssNiEventReportedOrBuilder {
    private static final AtomsProto$GnssNiEventReported DEFAULT_INSTANCE = new AtomsProto$GnssNiEventReported();
    private static volatile Parser<AtomsProto$GnssNiEventReported> PARSER;
    private int bitField0_;
    private int eventType_ = 0;
    private int notificationId_ = 0;
    private int niType_ = 1;
    private boolean needNotify_ = false;
    private boolean needVerify_ = false;
    private boolean privacyOverride_ = false;
    private int timeout_ = 0;
    private int defaultResponse_ = 1;
    private String requestorId_ = "";
    private String text_ = "";
    private int requestorIdEncoding_ = 0;
    private int textEncoding_ = 0;
    private boolean isSuplEsEnabled_ = false;
    private boolean isLocationEnabled_ = false;
    private int userResponse_ = 1;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$GnssNiEventReported, Builder> implements AtomsProto$GnssNiEventReportedOrBuilder {
        private Builder() {
            super(AtomsProto$GnssNiEventReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum EventType implements Internal.EnumLite {
        UNKNOWN(0),
        NI_REQUEST(1),
        NI_RESPONSE(2);

        private static final Internal.EnumLiteMap<EventType> internalValueMap = new Internal.EnumLiteMap<EventType>() { // from class: com.android.os.AtomsProto.GnssNiEventReported.EventType.1
        };
        private final int value;

        EventType(int i) {
            this.value = i;
        }

        public static EventType forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return NI_REQUEST;
            }
            if (i != 2) {
                return null;
            }
            return NI_RESPONSE;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$GnssNiEventReported() {
    }

    public static Parser<AtomsProto$GnssNiEventReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$GnssNiEventReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$GnssNiEventReported atomsProto$GnssNiEventReported = (AtomsProto$GnssNiEventReported) obj2;
                this.eventType_ = visitor.visitInt(hasEventType(), this.eventType_, atomsProto$GnssNiEventReported.hasEventType(), atomsProto$GnssNiEventReported.eventType_);
                this.notificationId_ = visitor.visitInt(hasNotificationId(), this.notificationId_, atomsProto$GnssNiEventReported.hasNotificationId(), atomsProto$GnssNiEventReported.notificationId_);
                this.niType_ = visitor.visitInt(hasNiType(), this.niType_, atomsProto$GnssNiEventReported.hasNiType(), atomsProto$GnssNiEventReported.niType_);
                this.needNotify_ = visitor.visitBoolean(hasNeedNotify(), this.needNotify_, atomsProto$GnssNiEventReported.hasNeedNotify(), atomsProto$GnssNiEventReported.needNotify_);
                this.needVerify_ = visitor.visitBoolean(hasNeedVerify(), this.needVerify_, atomsProto$GnssNiEventReported.hasNeedVerify(), atomsProto$GnssNiEventReported.needVerify_);
                this.privacyOverride_ = visitor.visitBoolean(hasPrivacyOverride(), this.privacyOverride_, atomsProto$GnssNiEventReported.hasPrivacyOverride(), atomsProto$GnssNiEventReported.privacyOverride_);
                this.timeout_ = visitor.visitInt(hasTimeout(), this.timeout_, atomsProto$GnssNiEventReported.hasTimeout(), atomsProto$GnssNiEventReported.timeout_);
                this.defaultResponse_ = visitor.visitInt(hasDefaultResponse(), this.defaultResponse_, atomsProto$GnssNiEventReported.hasDefaultResponse(), atomsProto$GnssNiEventReported.defaultResponse_);
                this.requestorId_ = visitor.visitString(hasRequestorId(), this.requestorId_, atomsProto$GnssNiEventReported.hasRequestorId(), atomsProto$GnssNiEventReported.requestorId_);
                this.text_ = visitor.visitString(hasText(), this.text_, atomsProto$GnssNiEventReported.hasText(), atomsProto$GnssNiEventReported.text_);
                this.requestorIdEncoding_ = visitor.visitInt(hasRequestorIdEncoding(), this.requestorIdEncoding_, atomsProto$GnssNiEventReported.hasRequestorIdEncoding(), atomsProto$GnssNiEventReported.requestorIdEncoding_);
                this.textEncoding_ = visitor.visitInt(hasTextEncoding(), this.textEncoding_, atomsProto$GnssNiEventReported.hasTextEncoding(), atomsProto$GnssNiEventReported.textEncoding_);
                this.isSuplEsEnabled_ = visitor.visitBoolean(hasIsSuplEsEnabled(), this.isSuplEsEnabled_, atomsProto$GnssNiEventReported.hasIsSuplEsEnabled(), atomsProto$GnssNiEventReported.isSuplEsEnabled_);
                this.isLocationEnabled_ = visitor.visitBoolean(hasIsLocationEnabled(), this.isLocationEnabled_, atomsProto$GnssNiEventReported.hasIsLocationEnabled(), atomsProto$GnssNiEventReported.isLocationEnabled_);
                this.userResponse_ = visitor.visitInt(hasUserResponse(), this.userResponse_, atomsProto$GnssNiEventReported.hasUserResponse(), atomsProto$GnssNiEventReported.userResponse_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$GnssNiEventReported.bitField0_;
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
                            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                int readEnum = codedInputStream.readEnum();
                                if (EventType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ |= 1;
                                    this.eventType_ = readEnum;
                                }
                            case 16:
                                this.bitField0_ |= 2;
                                this.notificationId_ = codedInputStream.readInt32();
                            case 24:
                                int readEnum2 = codedInputStream.readEnum();
                                if (GnssNiType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(3, readEnum2);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.niType_ = readEnum2;
                                }
                            case 32:
                                this.bitField0_ |= 8;
                                this.needNotify_ = codedInputStream.readBool();
                            case 40:
                                this.bitField0_ |= 16;
                                this.needVerify_ = codedInputStream.readBool();
                            case 48:
                                this.bitField0_ |= 32;
                                this.privacyOverride_ = codedInputStream.readBool();
                            case 56:
                                this.bitField0_ |= 64;
                                this.timeout_ = codedInputStream.readInt32();
                            case 64:
                                int readEnum3 = codedInputStream.readEnum();
                                if (GnssUserResponseType.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(8, readEnum3);
                                } else {
                                    this.bitField0_ |= 128;
                                    this.defaultResponse_ = readEnum3;
                                }
                            case 74:
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 256;
                                this.requestorId_ = readString;
                            case 82:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 512;
                                this.text_ = readString2;
                            case 88:
                                int readEnum4 = codedInputStream.readEnum();
                                if (GnssNiEncodingType.forNumber(readEnum4) == null) {
                                    super.mergeVarintField(11, readEnum4);
                                } else {
                                    this.bitField0_ |= 1024;
                                    this.requestorIdEncoding_ = readEnum4;
                                }
                            case 96:
                                int readEnum5 = codedInputStream.readEnum();
                                if (GnssNiEncodingType.forNumber(readEnum5) == null) {
                                    super.mergeVarintField(12, readEnum5);
                                } else {
                                    this.bitField0_ |= 2048;
                                    this.textEncoding_ = readEnum5;
                                }
                            case 104:
                                this.bitField0_ |= 4096;
                                this.isSuplEsEnabled_ = codedInputStream.readBool();
                            case 112:
                                this.bitField0_ |= 8192;
                                this.isLocationEnabled_ = codedInputStream.readBool();
                            case 120:
                                int readEnum6 = codedInputStream.readEnum();
                                if (GnssUserResponseType.forNumber(readEnum6) == null) {
                                    super.mergeVarintField(15, readEnum6);
                                } else {
                                    this.bitField0_ |= 16384;
                                    this.userResponse_ = readEnum6;
                                }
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
                    synchronized (AtomsProto$GnssNiEventReported.class) {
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

    public String getRequestorId() {
        return this.requestorId_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.eventType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.notificationId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeEnumSize(3, this.niType_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeBoolSize(4, this.needNotify_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeBoolSize(5, this.needVerify_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeBoolSize(6, this.privacyOverride_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeInt32Size(7, this.timeout_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeEnumSize(8, this.defaultResponse_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeEnumSize += CodedOutputStream.computeStringSize(9, getRequestorId());
        }
        if ((this.bitField0_ & 512) == 512) {
            computeEnumSize += CodedOutputStream.computeStringSize(10, getText());
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeEnumSize += CodedOutputStream.computeEnumSize(11, this.requestorIdEncoding_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeEnumSize += CodedOutputStream.computeEnumSize(12, this.textEncoding_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeEnumSize += CodedOutputStream.computeBoolSize(13, this.isSuplEsEnabled_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeEnumSize += CodedOutputStream.computeBoolSize(14, this.isLocationEnabled_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeEnumSize += CodedOutputStream.computeEnumSize(15, this.userResponse_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getText() {
        return this.text_;
    }

    public boolean hasDefaultResponse() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasEventType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasIsLocationEnabled() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasIsSuplEsEnabled() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasNeedNotify() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasNeedVerify() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasNiType() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasNotificationId() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasPrivacyOverride() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasRequestorId() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasRequestorIdEncoding() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasText() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasTextEncoding() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasTimeout() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasUserResponse() {
        return (this.bitField0_ & 16384) == 16384;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.eventType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.notificationId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.niType_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.needNotify_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.needVerify_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(6, this.privacyOverride_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.timeout_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeEnum(8, this.defaultResponse_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeString(9, getRequestorId());
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeString(10, getText());
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeEnum(11, this.requestorIdEncoding_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeEnum(12, this.textEncoding_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeBool(13, this.isSuplEsEnabled_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeBool(14, this.isLocationEnabled_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeEnum(15, this.userResponse_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
