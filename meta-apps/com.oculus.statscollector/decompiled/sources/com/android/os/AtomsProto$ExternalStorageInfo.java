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
public final class AtomsProto$ExternalStorageInfo extends GeneratedMessageLite<AtomsProto$ExternalStorageInfo, Builder> implements AtomsProto$ExternalStorageInfoOrBuilder {
    private static final AtomsProto$ExternalStorageInfo DEFAULT_INSTANCE = new AtomsProto$ExternalStorageInfo();
    private static volatile Parser<AtomsProto$ExternalStorageInfo> PARSER;
    private int bitField0_;
    private int storageType_ = 0;
    private int volumeType_ = 0;
    private long sizeBytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ExternalStorageInfo, Builder> implements AtomsProto$ExternalStorageInfoOrBuilder {
        private Builder() {
            super(AtomsProto$ExternalStorageInfo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum VolumeType implements Internal.EnumLite {
        UNKNOWN(0),
        PUBLIC(1),
        PRIVATE(2),
        OTHER(3);

        private static final Internal.EnumLiteMap<VolumeType> internalValueMap = new Internal.EnumLiteMap<VolumeType>() { // from class: com.android.os.AtomsProto.ExternalStorageInfo.VolumeType.1
        };
        private final int value;

        VolumeType(int i) {
            this.value = i;
        }

        public static VolumeType forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return PUBLIC;
            }
            if (i == 2) {
                return PRIVATE;
            }
            if (i != 3) {
                return null;
            }
            return OTHER;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ExternalStorageInfo() {
    }

    public static Parser<AtomsProto$ExternalStorageInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ExternalStorageInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ExternalStorageInfo atomsProto$ExternalStorageInfo = (AtomsProto$ExternalStorageInfo) obj2;
                this.storageType_ = visitor.visitInt(hasStorageType(), this.storageType_, atomsProto$ExternalStorageInfo.hasStorageType(), atomsProto$ExternalStorageInfo.storageType_);
                this.volumeType_ = visitor.visitInt(hasVolumeType(), this.volumeType_, atomsProto$ExternalStorageInfo.hasVolumeType(), atomsProto$ExternalStorageInfo.volumeType_);
                this.sizeBytes_ = visitor.visitLong(hasSizeBytes(), this.sizeBytes_, atomsProto$ExternalStorageInfo.hasSizeBytes(), atomsProto$ExternalStorageInfo.sizeBytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ExternalStorageInfo.bitField0_;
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
                                    this.storageType_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (VolumeType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.volumeType_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.sizeBytes_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$ExternalStorageInfo.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.storageType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.volumeType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt64Size(3, this.sizeBytes_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasSizeBytes() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasStorageType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasVolumeType() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.storageType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.volumeType_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.sizeBytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
