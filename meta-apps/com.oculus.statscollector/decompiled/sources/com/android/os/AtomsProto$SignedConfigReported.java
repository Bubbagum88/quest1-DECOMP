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
public final class AtomsProto$SignedConfigReported extends GeneratedMessageLite<AtomsProto$SignedConfigReported, Builder> implements AtomsProto$SignedConfigReportedOrBuilder {
    private static final AtomsProto$SignedConfigReported DEFAULT_INSTANCE = new AtomsProto$SignedConfigReported();
    private static volatile Parser<AtomsProto$SignedConfigReported> PARSER;
    private int bitField0_;
    private int type_ = 0;
    private int status_ = 0;
    private int version_ = 0;
    private String fromPackage_ = "";
    private int verifiedWith_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$SignedConfigReported, Builder> implements AtomsProto$SignedConfigReportedOrBuilder {
        private Builder() {
            super(AtomsProto$SignedConfigReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Key implements Internal.EnumLite {
        NO_KEY(0),
        DEBUG(1),
        PRODUCTION(2);

        private static final Internal.EnumLiteMap<Key> internalValueMap = new Internal.EnumLiteMap<Key>() { // from class: com.android.os.AtomsProto.SignedConfigReported.Key.1
        };
        private final int value;

        Key(int i) {
            this.value = i;
        }

        public static Key forNumber(int i) {
            if (i == 0) {
                return NO_KEY;
            }
            if (i == 1) {
                return DEBUG;
            }
            if (i != 2) {
                return null;
            }
            return PRODUCTION;
        }
    }

    public enum Status implements Internal.EnumLite {
        UNKNOWN_STATUS(0),
        APPLIED(1),
        BASE64_FAILURE_CONFIG(2),
        BASE64_FAILURE_SIGNATURE(3),
        SECURITY_EXCEPTION(4),
        INVALID_CONFIG(5),
        OLD_CONFIG(6),
        SIGNATURE_CHECK_FAILED(7),
        NOT_APPLICABLE(8),
        SIGNATURE_CHECK_FAILED_PROD_KEY_ABSENT(9);

        private static final Internal.EnumLiteMap<Status> internalValueMap = new Internal.EnumLiteMap<Status>() { // from class: com.android.os.AtomsProto.SignedConfigReported.Status.1
        };
        private final int value;

        Status(int i) {
            this.value = i;
        }

        public static Status forNumber(int i) {
            switch (i) {
                case 0:
                    return UNKNOWN_STATUS;
                case 1:
                    return APPLIED;
                case 2:
                    return BASE64_FAILURE_CONFIG;
                case 3:
                    return BASE64_FAILURE_SIGNATURE;
                case 4:
                    return SECURITY_EXCEPTION;
                case 5:
                    return INVALID_CONFIG;
                case 6:
                    return OLD_CONFIG;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return SIGNATURE_CHECK_FAILED;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return NOT_APPLICABLE;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return SIGNATURE_CHECK_FAILED_PROD_KEY_ABSENT;
                default:
                    return null;
            }
        }
    }

    public enum Type implements Internal.EnumLite {
        UNKNOWN_TYPE(0),
        GLOBAL_SETTINGS(1);

        private static final Internal.EnumLiteMap<Type> internalValueMap = new Internal.EnumLiteMap<Type>() { // from class: com.android.os.AtomsProto.SignedConfigReported.Type.1
        };
        private final int value;

        Type(int i) {
            this.value = i;
        }

        public static Type forNumber(int i) {
            if (i == 0) {
                return UNKNOWN_TYPE;
            }
            if (i != 1) {
                return null;
            }
            return GLOBAL_SETTINGS;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$SignedConfigReported() {
    }

    public static Parser<AtomsProto$SignedConfigReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$SignedConfigReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$SignedConfigReported atomsProto$SignedConfigReported = (AtomsProto$SignedConfigReported) obj2;
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$SignedConfigReported.hasType(), atomsProto$SignedConfigReported.type_);
                this.status_ = visitor.visitInt(hasStatus(), this.status_, atomsProto$SignedConfigReported.hasStatus(), atomsProto$SignedConfigReported.status_);
                this.version_ = visitor.visitInt(hasVersion(), this.version_, atomsProto$SignedConfigReported.hasVersion(), atomsProto$SignedConfigReported.version_);
                this.fromPackage_ = visitor.visitString(hasFromPackage(), this.fromPackage_, atomsProto$SignedConfigReported.hasFromPackage(), atomsProto$SignedConfigReported.fromPackage_);
                this.verifiedWith_ = visitor.visitInt(hasVerifiedWith(), this.verifiedWith_, atomsProto$SignedConfigReported.hasVerifiedWith(), atomsProto$SignedConfigReported.verifiedWith_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$SignedConfigReported.bitField0_;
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
                                if (Type.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (Status.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.status_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.version_ = codedInputStream.readInt32();
                            } else if (readTag == 34) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.fromPackage_ = readString;
                            } else if (readTag == 40) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (Key.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(5, readEnum3);
                                } else {
                                    this.bitField0_ |= 16;
                                    this.verifiedWith_ = readEnum3;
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
                    synchronized (AtomsProto$SignedConfigReported.class) {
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

    public String getFromPackage() {
        return this.fromPackage_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.type_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.status_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.version_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeStringSize(4, getFromPackage());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeEnumSize(5, this.verifiedWith_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasFromPackage() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasStatus() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasVerifiedWith() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasVersion() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.type_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.status_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.version_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getFromPackage());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.verifiedWith_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
