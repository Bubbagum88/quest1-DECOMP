package com.android.os;

import android.stats.storage.StorageEnums$ExternalStorageType;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AppMovedStorageReported extends GeneratedMessageLite<AtomsProto$AppMovedStorageReported, Builder> implements AtomsProto$AppMovedStorageReportedOrBuilder {
    private static final AtomsProto$AppMovedStorageReported DEFAULT_INSTANCE = new AtomsProto$AppMovedStorageReported();
    private static volatile Parser<AtomsProto$AppMovedStorageReported> PARSER;
    private int bitField0_;
    private int externalStorageType_ = 0;
    private int moveType_ = 0;
    private String packageName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppMovedStorageReported, Builder> implements AtomsProto$AppMovedStorageReportedOrBuilder {
        private Builder() {
            super(AtomsProto$AppMovedStorageReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum MoveType implements Internal.EnumLite {
        UNKNOWN(0),
        TO_EXTERNAL(1),
        TO_INTERNAL(2);

        private static final Internal.EnumLiteMap<MoveType> internalValueMap = new Internal.EnumLiteMap<MoveType>() { // from class: com.android.os.AtomsProto.AppMovedStorageReported.MoveType.1
        };
        private final int value;

        MoveType(int i) {
            this.value = i;
        }

        public static MoveType forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return TO_EXTERNAL;
            }
            if (i != 2) {
                return null;
            }
            return TO_INTERNAL;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppMovedStorageReported() {
    }

    public static Parser<AtomsProto$AppMovedStorageReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppMovedStorageReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppMovedStorageReported atomsProto$AppMovedStorageReported = (AtomsProto$AppMovedStorageReported) obj2;
                this.externalStorageType_ = visitor.visitInt(hasExternalStorageType(), this.externalStorageType_, atomsProto$AppMovedStorageReported.hasExternalStorageType(), atomsProto$AppMovedStorageReported.externalStorageType_);
                this.moveType_ = visitor.visitInt(hasMoveType(), this.moveType_, atomsProto$AppMovedStorageReported.hasMoveType(), atomsProto$AppMovedStorageReported.moveType_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$AppMovedStorageReported.hasPackageName(), atomsProto$AppMovedStorageReported.packageName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppMovedStorageReported.bitField0_;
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
                                if (StorageEnums$ExternalStorageType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.externalStorageType_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (MoveType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.moveType_ = readEnum2;
                                }
                            } else if (readTag == 26) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.packageName_ = readString;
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
                    synchronized (AtomsProto$AppMovedStorageReported.class) {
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

    public String getPackageName() {
        return this.packageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.externalStorageType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.moveType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeStringSize(3, getPackageName());
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasExternalStorageType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasMoveType() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.externalStorageType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.moveType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getPackageName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
