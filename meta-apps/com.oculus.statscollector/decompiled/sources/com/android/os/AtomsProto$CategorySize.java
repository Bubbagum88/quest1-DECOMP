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
public final class AtomsProto$CategorySize extends GeneratedMessageLite<AtomsProto$CategorySize, Builder> implements AtomsProto$CategorySizeOrBuilder {
    private static final AtomsProto$CategorySize DEFAULT_INSTANCE = new AtomsProto$CategorySize();
    private static volatile Parser<AtomsProto$CategorySize> PARSER;
    private int bitField0_;
    private int category_ = 0;
    private long sizeBytes_ = 0;
    private long cacheTimeMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$CategorySize, Builder> implements AtomsProto$CategorySizeOrBuilder {
        private Builder() {
            super(AtomsProto$CategorySize.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Category implements Internal.EnumLite {
        UNKNOWN(0),
        APP_SIZE(1),
        APP_DATA_SIZE(2),
        APP_CACHE_SIZE(3),
        PHOTOS(4),
        VIDEOS(5),
        AUDIO(6),
        DOWNLOADS(7),
        SYSTEM(8),
        OTHER(9);

        private static final Internal.EnumLiteMap<Category> internalValueMap = new Internal.EnumLiteMap<Category>() { // from class: com.android.os.AtomsProto.CategorySize.Category.1
        };
        private final int value;

        Category(int i) {
            this.value = i;
        }

        public static Category forNumber(int i) {
            switch (i) {
                case 0:
                    return UNKNOWN;
                case 1:
                    return APP_SIZE;
                case 2:
                    return APP_DATA_SIZE;
                case 3:
                    return APP_CACHE_SIZE;
                case 4:
                    return PHOTOS;
                case 5:
                    return VIDEOS;
                case 6:
                    return AUDIO;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return DOWNLOADS;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return SYSTEM;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return OTHER;
                default:
                    return null;
            }
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$CategorySize() {
    }

    public static Parser<AtomsProto$CategorySize> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$CategorySize();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$CategorySize atomsProto$CategorySize = (AtomsProto$CategorySize) obj2;
                this.category_ = visitor.visitInt(hasCategory(), this.category_, atomsProto$CategorySize.hasCategory(), atomsProto$CategorySize.category_);
                this.sizeBytes_ = visitor.visitLong(hasSizeBytes(), this.sizeBytes_, atomsProto$CategorySize.hasSizeBytes(), atomsProto$CategorySize.sizeBytes_);
                this.cacheTimeMillis_ = visitor.visitLong(hasCacheTimeMillis(), this.cacheTimeMillis_, atomsProto$CategorySize.hasCacheTimeMillis(), atomsProto$CategorySize.cacheTimeMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$CategorySize.bitField0_;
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
                                    if (Category.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.category_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.sizeBytes_ = codedInputStream.readInt64();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.cacheTimeMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$CategorySize.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.category_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt64Size(2, this.sizeBytes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt64Size(3, this.cacheTimeMillis_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCacheTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasCategory() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSizeBytes() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.category_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.sizeBytes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.cacheTimeMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
