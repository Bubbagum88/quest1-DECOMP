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
public final class AtomsProto$RoleRequestResultReported extends GeneratedMessageLite<AtomsProto$RoleRequestResultReported, Builder> implements AtomsProto$RoleRequestResultReportedOrBuilder {
    private static final AtomsProto$RoleRequestResultReported DEFAULT_INSTANCE = new AtomsProto$RoleRequestResultReported();
    private static volatile Parser<AtomsProto$RoleRequestResultReported> PARSER;
    private int bitField0_;
    private int requestingUid_ = 0;
    private String requestingPackageName_ = "";
    private String roleName_ = "";
    private int qualifyingCount_ = 0;
    private int currentUid_ = 0;
    private String currentPackageName_ = "";
    private int grantedAnotherUid_ = 0;
    private String grantedAnotherPackageName_ = "";
    private int result_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$RoleRequestResultReported, Builder> implements AtomsProto$RoleRequestResultReportedOrBuilder {
        private Builder() {
            super(AtomsProto$RoleRequestResultReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Result implements Internal.EnumLite {
        UNDEFINED(0),
        IGNORED(1),
        IGNORED_ALREADY_GRANTED(2),
        IGNORED_NOT_QUALIFIED(3),
        IGNORED_USER_ALWAYS_DENIED(4),
        USER_GRANTED(5),
        USER_DENIED(6),
        USER_DENIED_GRANTED_ANOTHER(7),
        USER_DENIED_WITH_ALWAYS(8);

        private static final Internal.EnumLiteMap<Result> internalValueMap = new Internal.EnumLiteMap<Result>() { // from class: com.android.os.AtomsProto.RoleRequestResultReported.Result.1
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
                    return IGNORED_ALREADY_GRANTED;
                case 3:
                    return IGNORED_NOT_QUALIFIED;
                case 4:
                    return IGNORED_USER_ALWAYS_DENIED;
                case 5:
                    return USER_GRANTED;
                case 6:
                    return USER_DENIED;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return USER_DENIED_GRANTED_ANOTHER;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return USER_DENIED_WITH_ALWAYS;
                default:
                    return null;
            }
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$RoleRequestResultReported() {
    }

    public static Parser<AtomsProto$RoleRequestResultReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$RoleRequestResultReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$RoleRequestResultReported atomsProto$RoleRequestResultReported = (AtomsProto$RoleRequestResultReported) obj2;
                this.requestingUid_ = visitor.visitInt(hasRequestingUid(), this.requestingUid_, atomsProto$RoleRequestResultReported.hasRequestingUid(), atomsProto$RoleRequestResultReported.requestingUid_);
                this.requestingPackageName_ = visitor.visitString(hasRequestingPackageName(), this.requestingPackageName_, atomsProto$RoleRequestResultReported.hasRequestingPackageName(), atomsProto$RoleRequestResultReported.requestingPackageName_);
                this.roleName_ = visitor.visitString(hasRoleName(), this.roleName_, atomsProto$RoleRequestResultReported.hasRoleName(), atomsProto$RoleRequestResultReported.roleName_);
                this.qualifyingCount_ = visitor.visitInt(hasQualifyingCount(), this.qualifyingCount_, atomsProto$RoleRequestResultReported.hasQualifyingCount(), atomsProto$RoleRequestResultReported.qualifyingCount_);
                this.currentUid_ = visitor.visitInt(hasCurrentUid(), this.currentUid_, atomsProto$RoleRequestResultReported.hasCurrentUid(), atomsProto$RoleRequestResultReported.currentUid_);
                this.currentPackageName_ = visitor.visitString(hasCurrentPackageName(), this.currentPackageName_, atomsProto$RoleRequestResultReported.hasCurrentPackageName(), atomsProto$RoleRequestResultReported.currentPackageName_);
                this.grantedAnotherUid_ = visitor.visitInt(hasGrantedAnotherUid(), this.grantedAnotherUid_, atomsProto$RoleRequestResultReported.hasGrantedAnotherUid(), atomsProto$RoleRequestResultReported.grantedAnotherUid_);
                this.grantedAnotherPackageName_ = visitor.visitString(hasGrantedAnotherPackageName(), this.grantedAnotherPackageName_, atomsProto$RoleRequestResultReported.hasGrantedAnotherPackageName(), atomsProto$RoleRequestResultReported.grantedAnotherPackageName_);
                this.result_ = visitor.visitInt(hasResult(), this.result_, atomsProto$RoleRequestResultReported.hasResult(), atomsProto$RoleRequestResultReported.result_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$RoleRequestResultReported.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.requestingUid_ = codedInputStream.readInt32();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.requestingPackageName_ = readString;
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.roleName_ = readString2;
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.qualifyingCount_ = codedInputStream.readInt32();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.currentUid_ = codedInputStream.readInt32();
                            } else if (readTag == 50) {
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 32;
                                this.currentPackageName_ = readString3;
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.grantedAnotherUid_ = codedInputStream.readInt32();
                            } else if (readTag == 66) {
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 128;
                                this.grantedAnotherPackageName_ = readString4;
                            } else if (readTag == 72) {
                                int readEnum = codedInputStream.readEnum();
                                if (Result.forNumber(readEnum) == null) {
                                    super.mergeVarintField(9, readEnum);
                                } else {
                                    this.bitField0_ |= 256;
                                    this.result_ = readEnum;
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
                    synchronized (AtomsProto$RoleRequestResultReported.class) {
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

    public String getCurrentPackageName() {
        return this.currentPackageName_;
    }

    public String getGrantedAnotherPackageName() {
        return this.grantedAnotherPackageName_;
    }

    public String getRequestingPackageName() {
        return this.requestingPackageName_;
    }

    public String getRoleName() {
        return this.roleName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.requestingUid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getRequestingPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getRoleName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.qualifyingCount_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt32Size(5, this.currentUid_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeStringSize(6, getCurrentPackageName());
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt32Size(7, this.grantedAnotherUid_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeStringSize(8, getGrantedAnotherPackageName());
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeEnumSize(9, this.result_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCurrentPackageName() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasCurrentUid() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasGrantedAnotherPackageName() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasGrantedAnotherUid() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasQualifyingCount() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasRequestingPackageName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasRequestingUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasResult() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasRoleName() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.requestingUid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getRequestingPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getRoleName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.qualifyingCount_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.currentUid_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeString(6, getCurrentPackageName());
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.grantedAnotherUid_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeString(8, getGrantedAnotherPackageName());
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeEnum(9, this.result_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
