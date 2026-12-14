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
public final class AtomsProto$DirectoryUsage extends GeneratedMessageLite<AtomsProto$DirectoryUsage, Builder> implements AtomsProto$DirectoryUsageOrBuilder {
    private static final AtomsProto$DirectoryUsage DEFAULT_INSTANCE = new AtomsProto$DirectoryUsage();
    private static volatile Parser<AtomsProto$DirectoryUsage> PARSER;
    private int bitField0_;
    private int directory_ = 0;
    private long freeBytes_ = 0;
    private long totalBytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DirectoryUsage, Builder> implements AtomsProto$DirectoryUsageOrBuilder {
        private Builder() {
            super(AtomsProto$DirectoryUsage.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Directory implements Internal.EnumLite {
        UNKNOWN(0),
        DATA(1),
        CACHE(2),
        SYSTEM(3);

        private static final Internal.EnumLiteMap<Directory> internalValueMap = new Internal.EnumLiteMap<Directory>() { // from class: com.android.os.AtomsProto.DirectoryUsage.Directory.1
        };
        private final int value;

        Directory(int i) {
            this.value = i;
        }

        public static Directory forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return DATA;
            }
            if (i == 2) {
                return CACHE;
            }
            if (i != 3) {
                return null;
            }
            return SYSTEM;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DirectoryUsage() {
    }

    public static Parser<AtomsProto$DirectoryUsage> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DirectoryUsage();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DirectoryUsage atomsProto$DirectoryUsage = (AtomsProto$DirectoryUsage) obj2;
                this.directory_ = visitor.visitInt(hasDirectory(), this.directory_, atomsProto$DirectoryUsage.hasDirectory(), atomsProto$DirectoryUsage.directory_);
                this.freeBytes_ = visitor.visitLong(hasFreeBytes(), this.freeBytes_, atomsProto$DirectoryUsage.hasFreeBytes(), atomsProto$DirectoryUsage.freeBytes_);
                this.totalBytes_ = visitor.visitLong(hasTotalBytes(), this.totalBytes_, atomsProto$DirectoryUsage.hasTotalBytes(), atomsProto$DirectoryUsage.totalBytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DirectoryUsage.bitField0_;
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
                                    if (Directory.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.directory_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.freeBytes_ = codedInputStream.readInt64();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.totalBytes_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$DirectoryUsage.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.directory_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt64Size(2, this.freeBytes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt64Size(3, this.totalBytes_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDirectory() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasFreeBytes() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTotalBytes() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.directory_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.freeBytes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.totalBytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
