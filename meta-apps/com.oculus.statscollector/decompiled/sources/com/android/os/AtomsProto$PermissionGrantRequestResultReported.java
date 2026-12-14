package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$PermissionGrantRequestResultReported extends GeneratedMessageLite<AtomsProto$PermissionGrantRequestResultReported, Builder> implements AtomsProto$PermissionGrantRequestResultReportedOrBuilder {
    private static final AtomsProto$PermissionGrantRequestResultReported DEFAULT_INSTANCE = new AtomsProto$PermissionGrantRequestResultReported();
    private static volatile Parser<AtomsProto$PermissionGrantRequestResultReported> PARSER;
    private int bitField0_;
    private long requestId_ = 0;
    private int requestingUid_ = 0;
    private String requestingPackageName_ = "";
    private String permissionName_ = "";
    private boolean isImplicit_ = false;
    private int result_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PermissionGrantRequestResultReported, Builder> implements AtomsProto$PermissionGrantRequestResultReportedOrBuilder {
        private Builder() {
            super(AtomsProto$PermissionGrantRequestResultReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Result implements Internal.EnumLite {
        UNDEFINED(0),
        IGNORED(1),
        IGNORED_USER_FIXED(2),
        IGNORED_POLICY_FIXED(3),
        USER_GRANTED(4),
        AUTO_GRANTED(5),
        USER_DENIED(6),
        USER_DENIED_WITH_PREJUDICE(7),
        AUTO_DENIED(8),
        IGNORED_RESTRICTED_PERMISSION(9);

        private static final Internal.EnumLiteMap<Result> internalValueMap = new Internal.EnumLiteMap<Result>() { // from class: com.android.os.AtomsProto.PermissionGrantRequestResultReported.Result.1
        };
        private final int value;

        Result(int i) {
            this.value = i;
        }

        public static Result forNumber(int i) {
            switch (i) {
                case 0:
                    return UNDEFINED;
                case 1:
                    return IGNORED;
                case 2:
                    return IGNORED_USER_FIXED;
                case 3:
                    return IGNORED_POLICY_FIXED;
                case 4:
                    return USER_GRANTED;
                case 5:
                    return AUTO_GRANTED;
                case 6:
                    return USER_DENIED;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return USER_DENIED_WITH_PREJUDICE;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return AUTO_DENIED;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return IGNORED_RESTRICTED_PERMISSION;
                default:
                    return null;
            }
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PermissionGrantRequestResultReported() {
    }

    public static Parser<AtomsProto$PermissionGrantRequestResultReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PermissionGrantRequestResultReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PermissionGrantRequestResultReported atomsProto$PermissionGrantRequestResultReported = (AtomsProto$PermissionGrantRequestResultReported) obj2;
                this.requestId_ = visitor.visitLong(hasRequestId(), this.requestId_, atomsProto$PermissionGrantRequestResultReported.hasRequestId(), atomsProto$PermissionGrantRequestResultReported.requestId_);
                this.requestingUid_ = visitor.visitInt(hasRequestingUid(), this.requestingUid_, atomsProto$PermissionGrantRequestResultReported.hasRequestingUid(), atomsProto$PermissionGrantRequestResultReported.requestingUid_);
                this.requestingPackageName_ = visitor.visitString(hasRequestingPackageName(), this.requestingPackageName_, atomsProto$PermissionGrantRequestResultReported.hasRequestingPackageName(), atomsProto$PermissionGrantRequestResultReported.requestingPackageName_);
                this.permissionName_ = visitor.visitString(hasPermissionName(), this.permissionName_, atomsProto$PermissionGrantRequestResultReported.hasPermissionName(), atomsProto$PermissionGrantRequestResultReported.permissionName_);
                this.isImplicit_ = visitor.visitBoolean(hasIsImplicit(), this.isImplicit_, atomsProto$PermissionGrantRequestResultReported.hasIsImplicit(), atomsProto$PermissionGrantRequestResultReported.isImplicit_);
                this.result_ = visitor.visitInt(hasResult(), this.result_, atomsProto$PermissionGrantRequestResultReported.hasResult(), atomsProto$PermissionGrantRequestResultReported.result_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PermissionGrantRequestResultReported.bitField0_;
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
                                    this.bitField0_ |= 1;
                                    this.requestId_ = codedInputStream.readInt64();
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.requestingUid_ = codedInputStream.readInt32();
                                } else if (readTag == 26) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.requestingPackageName_ = readString;
                                } else if (readTag == 34) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 8;
                                    this.permissionName_ = readString2;
                                } else if (readTag == 40) {
                                    this.bitField0_ |= 16;
                                    this.isImplicit_ = codedInputStream.readBool();
                                } else if (readTag == 48) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (Result.forNumber(readEnum) == null) {
                                        super.mergeVarintField(6, readEnum);
                                    } else {
                                        this.bitField0_ |= 32;
                                        this.result_ = readEnum;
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
                    synchronized (AtomsProto$PermissionGrantRequestResultReported.class) {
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

    public String getPermissionName() {
        return this.permissionName_;
    }

    public String getRequestingPackageName() {
        return this.requestingPackageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.requestId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt32Size(2, this.requestingUid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeStringSize(3, getRequestingPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeStringSize(4, getPermissionName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeBoolSize(5, this.isImplicit_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeEnumSize(6, this.result_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasIsImplicit() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPermissionName() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasRequestId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasRequestingPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasRequestingUid() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasResult() {
        return (this.bitField0_ & 32) == 32;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.requestId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.requestingUid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getRequestingPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getPermissionName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.isImplicit_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.result_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
