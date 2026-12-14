package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AppSize extends GeneratedMessageLite<AtomsProto$AppSize, Builder> implements AtomsProto$AppSizeOrBuilder {
    private static final AtomsProto$AppSize DEFAULT_INSTANCE = new AtomsProto$AppSize();
    private static volatile Parser<AtomsProto$AppSize> PARSER;
    private int bitField0_;
    private String packageName_ = "";
    private long appSizeBytes_ = 0;
    private long appDataSizeBytes_ = 0;
    private long appCacheSizeBytes_ = 0;
    private long cacheTimeMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppSize, Builder> implements AtomsProto$AppSizeOrBuilder {
        private Builder() {
            super(AtomsProto$AppSize.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppSize() {
    }

    public static Parser<AtomsProto$AppSize> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppSize();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppSize atomsProto$AppSize = (AtomsProto$AppSize) obj2;
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$AppSize.hasPackageName(), atomsProto$AppSize.packageName_);
                this.appSizeBytes_ = visitor.visitLong(hasAppSizeBytes(), this.appSizeBytes_, atomsProto$AppSize.hasAppSizeBytes(), atomsProto$AppSize.appSizeBytes_);
                this.appDataSizeBytes_ = visitor.visitLong(hasAppDataSizeBytes(), this.appDataSizeBytes_, atomsProto$AppSize.hasAppDataSizeBytes(), atomsProto$AppSize.appDataSizeBytes_);
                this.appCacheSizeBytes_ = visitor.visitLong(hasAppCacheSizeBytes(), this.appCacheSizeBytes_, atomsProto$AppSize.hasAppCacheSizeBytes(), atomsProto$AppSize.appCacheSizeBytes_);
                this.cacheTimeMillis_ = visitor.visitLong(hasCacheTimeMillis(), this.cacheTimeMillis_, atomsProto$AppSize.hasCacheTimeMillis(), atomsProto$AppSize.cacheTimeMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppSize.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.packageName_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.appSizeBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.appDataSizeBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.appCacheSizeBytes_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.cacheTimeMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$AppSize.class) {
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
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getPackageName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt64Size(2, this.appSizeBytes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt64Size(3, this.appDataSizeBytes_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt64Size(4, this.appCacheSizeBytes_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt64Size(5, this.cacheTimeMillis_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAppCacheSizeBytes() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasAppDataSizeBytes() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasAppSizeBytes() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasCacheTimeMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getPackageName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.appSizeBytes_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.appDataSizeBytes_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.appCacheSizeBytes_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.cacheTimeMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
