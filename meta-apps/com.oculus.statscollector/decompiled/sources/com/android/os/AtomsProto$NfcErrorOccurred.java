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
public final class AtomsProto$NfcErrorOccurred extends GeneratedMessageLite<AtomsProto$NfcErrorOccurred, Builder> implements AtomsProto$NfcErrorOccurredOrBuilder {
    private static final AtomsProto$NfcErrorOccurred DEFAULT_INSTANCE = new AtomsProto$NfcErrorOccurred();
    private static volatile Parser<AtomsProto$NfcErrorOccurred> PARSER;
    private int bitField0_;
    private int type_ = 0;
    private int nciCmd_ = 0;
    private int errorNtfStatusCode_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$NfcErrorOccurred, Builder> implements AtomsProto$NfcErrorOccurredOrBuilder {
        private Builder() {
            super(AtomsProto$NfcErrorOccurred.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Type implements Internal.EnumLite {
        UNKNOWN(0),
        CMD_TIMEOUT(1),
        ERROR_NOTIFICATION(2),
        AID_OVERFLOW(3);

        private static final Internal.EnumLiteMap<Type> internalValueMap = new Internal.EnumLiteMap<Type>() { // from class: com.android.os.AtomsProto.NfcErrorOccurred.Type.1
        };
        private final int value;

        Type(int i) {
            this.value = i;
        }

        public static Type forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return CMD_TIMEOUT;
            }
            if (i == 2) {
                return ERROR_NOTIFICATION;
            }
            if (i != 3) {
                return null;
            }
            return AID_OVERFLOW;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$NfcErrorOccurred() {
    }

    public static Parser<AtomsProto$NfcErrorOccurred> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$NfcErrorOccurred();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$NfcErrorOccurred atomsProto$NfcErrorOccurred = (AtomsProto$NfcErrorOccurred) obj2;
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$NfcErrorOccurred.hasType(), atomsProto$NfcErrorOccurred.type_);
                this.nciCmd_ = visitor.visitInt(hasNciCmd(), this.nciCmd_, atomsProto$NfcErrorOccurred.hasNciCmd(), atomsProto$NfcErrorOccurred.nciCmd_);
                this.errorNtfStatusCode_ = visitor.visitInt(hasErrorNtfStatusCode(), this.errorNtfStatusCode_, atomsProto$NfcErrorOccurred.hasErrorNtfStatusCode(), atomsProto$NfcErrorOccurred.errorNtfStatusCode_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$NfcErrorOccurred.bitField0_;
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
                                    if (Type.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.type_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.nciCmd_ = codedInputStream.readUInt32();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.errorNtfStatusCode_ = codedInputStream.readUInt32();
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
                    synchronized (AtomsProto$NfcErrorOccurred.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.type_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeUInt32Size(2, this.nciCmd_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeUInt32Size(3, this.errorNtfStatusCode_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasErrorNtfStatusCode() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasNciCmd() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasType() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.type_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeUInt32(2, this.nciCmd_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeUInt32(3, this.errorNtfStatusCode_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
